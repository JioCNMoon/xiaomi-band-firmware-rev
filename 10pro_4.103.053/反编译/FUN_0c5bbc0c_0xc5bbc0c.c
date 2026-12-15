// FUN_0c5bbc0c @ 0xc5bbc0c  (thumb)

int FUN_0c5bbc0c(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined4 uStack_29;
  undefined4 uStack_25;
  undefined1 uStack_21;
  
  if (*param_2 == 0 && param_2[1] == 0) {
    return 0;
  }
  uVar3 = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
  bVar1 = *(byte *)(param_2 + 2);
  uVar7 = (uint)bVar1;
  if (param_3 == 1) {
    uStack_2b = *(undefined1 *)((int)param_2 + 10);
    uStack_2a = *(undefined1 *)((int)param_2 + 9);
    uStack_21 = 0;
    uStack_29 = 0;
    uStack_25 = 0;
    uStack_2c = 2;
    uStack_34 = uVar3;
    uStack_30 = uVar7;
    FUN_0c287554(*(undefined4 *)(param_1 + 0xbc),&uStack_34,uRam2ce0a7bc);
    return 0;
  }
  if (2 < param_3) {
    return 0;
  }
  if (99 < uVar7 - 1) {
    return 0;
  }
  uVar5 = *(int *)(param_1 + 0xa4) + uVar7;
  uVar6 = *(int *)(param_1 + 0xa8) + 1;
  if ((param_3 == 0) &&
     (bVar2 = *(byte *)(param_1 + 0x20), *(byte *)(param_1 + 0x20) = bVar1, bVar2 != uVar7)) {
    *(uint *)(param_1 + 0xa4) = uVar5;
    *(uint *)(param_1 + 0xa8) = uVar6;
    *(byte *)(param_1 + 0x5e) = bVar1;
  }
  else {
    *(uint *)(param_1 + 0xa4) = uVar5;
    *(uint *)(param_1 + 0xa8) = uVar6;
    bVar2 = *(byte *)(param_1 + 0x5e);
    *(byte *)(param_1 + 0x5e) = bVar1;
    if (bVar2 == uVar7) {
      iVar4 = (uint)*(byte *)(param_1 + 0x5f) - (uVar5 / uVar6 & 0xff);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      goto LAB_0c5bbc6e;
    }
  }
  iVar4 = 1;
LAB_0c5bbc6e:
  *(char *)(param_1 + 0x5f) = (char)(uVar5 / uVar6);
  if (*(byte *)(param_1 + 0x68) < uVar7) {
    *(byte *)(param_1 + 0x68) = bVar1;
    *(undefined4 *)(param_1 + 0x60) = uVar3;
    FUN_0ca4ef40(6,0,0x2cc38f08,0x2cc37ff0,uVar7);
    iVar4 = 1;
  }
  if (uVar7 < *(byte *)(param_1 + 0x69)) {
    *(byte *)(param_1 + 0x69) = bVar1;
    *(undefined4 *)(param_1 + 100) = uVar3;
    FUN_0ca4ef40(6,0,0x2cc38f18,0x2cc37ff0,uVar7);
    return 1;
  }
  return iVar4;
}


