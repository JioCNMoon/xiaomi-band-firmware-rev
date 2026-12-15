// FUN_0c5bbb30 @ 0xc5bbb30  (thumb)

int FUN_0c5bbb30(int param_1,int *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (*param_2 != 0 || param_2[1] != 0) {
    cVar1 = *(char *)((int)param_2 + 9);
    bVar2 = *(byte *)(param_2 + 2);
    uVar8 = (uint)bVar2;
    if (param_3 == 0) {
      uStack_24 = 3;
      iStack_20 = param_3;
      iStack_1c = param_3;
      uStack_2c = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
      if ((uVar8 == 0) || (cVar1 != '\0')) {
        uStack_24._0_2_ = CONCAT11(cVar1,(undefined1)uStack_24);
        uStack_28 = uVar8;
        FUN_0c287554(*(undefined4 *)(param_1 + 0xbc),&uStack_2c,uRam2ce0a7bc);
      }
      else {
        *(byte *)(param_1 + 0x19c) = bVar2;
      }
    }
    else if ((param_3 == 1) && (cVar1 == '\0')) {
      uVar7 = *(int *)(param_1 + 0xa0) + 1;
      uVar6 = *(int *)(param_1 + 0x9c) + uVar8;
      uVar4 = uVar6 / uVar7;
      bVar3 = *(byte *)(param_1 + 0x2c);
      *(uint *)(param_1 + 0x9c) = uVar6;
      *(uint *)(param_1 + 0xa0) = uVar7;
      *(byte *)(param_1 + 0x2c) = bVar2;
      if (uVar8 == bVar3) {
        iVar5 = (uint)*(byte *)(param_1 + 0x53) - (uVar4 & 0xff);
        if (iVar5 != 0) {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = 1;
      }
      *(char *)(param_1 + 0x53) = (char)uVar4;
      if (*(byte *)(param_1 + 0x54) < uVar8) {
        *(byte *)(param_1 + 0x54) = bVar2;
        FUN_0ca4ef40(6,0,0x2cc38e54,0x2cc37ff0,uVar8);
        iVar5 = 1;
      }
      if (*(byte *)(param_1 + 0x55) <= uVar8) {
        return iVar5;
      }
      *(byte *)(param_1 + 0x55) = bVar2;
      FUN_0ca4ef40(6,0,0x2cc38e64,0x2cc37ff0,uVar8);
      return 1;
    }
  }
  return 0;
}


