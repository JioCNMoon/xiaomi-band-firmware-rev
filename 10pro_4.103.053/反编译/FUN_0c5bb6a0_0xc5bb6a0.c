// FUN_0c5bb6a0 @ 0xc5bb6a0  (thumb)

void FUN_0c5bb6a0(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  uVar7 = (uint)*(byte *)(param_2 + 9);
  FUN_0ca4ef40(6,0,0x2cc38ec0,0x2cc37ff0,*(undefined1 *)(param_2 + 8),uVar7,uVar6,uVar5);
  if (((*(short *)(param_2 + 8) == 0x102) && (iVar8 = *(int *)(param_2 + 0xc), iVar8 != 0)) &&
     (uVar4 = *(uint *)(param_2 + 0x10), uVar4 - 1 < 100)) {
    uStack_24 = 0x1030002;
    uStack_20 = 0;
    uStack_1c = 0;
    iStack_2c = iVar8;
    uStack_28 = uVar4;
    FUN_0c287554(*(undefined4 *)(param_1 + 0xbc),&iStack_2c,uRam2ce0a7bc);
    uVar3 = *(int *)(param_1 + 0xa8) + 1;
    uVar2 = *(int *)(param_1 + 0xa4) + uVar4;
    *(uint *)(param_1 + 0xa4) = uVar2;
    *(uint *)(param_1 + 0xa8) = uVar3;
    uVar1 = (undefined1)uVar4;
    *(undefined1 *)(param_1 + 0x5e) = uVar1;
    *(char *)(param_1 + 0x5f) = (char)(uVar2 / uVar3);
    if ((uint)*(byte *)(param_1 + 0x68) < (uVar4 & 0xff)) {
      *(undefined1 *)(param_1 + 0x68) = uVar1;
      *(int *)(param_1 + 0x60) = iVar8;
      FUN_0ca4ef40(6,0,0x2cc38f08,0x2cc37ff0,uVar4,uVar7,uVar6,uVar5);
    }
    if ((uVar4 & 0xff) < (uint)*(byte *)(param_1 + 0x69)) {
      *(undefined1 *)(param_1 + 0x69) = uVar1;
      *(int *)(param_1 + 100) = iVar8;
      FUN_0ca4ef40(6,0,0x2cc38f18,0x2cc37ff0,uVar4,uVar7,uVar6,uVar5);
    }
  }
  return;
}


