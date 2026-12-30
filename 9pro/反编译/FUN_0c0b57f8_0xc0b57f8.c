// FUN_0c0b57f8 @ 0xc0b57f8  (thumb)

void FUN_0c0b57f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x58);
  iVar5 = iVar2 + param_2 * 0x10;
  *(short *)(iVar4 + 0xc) = (short)(*(int *)(iVar5 + 8) + 0x20 >> 6);
  *(short *)(iVar4 + 0xe) = (short)(*(int *)(iVar5 + 0xc) + 0x20 >> 6);
  uVar3 = *(uint *)(param_1 + 8) & 1;
  if (uVar3 == 0) {
    *(undefined4 *)(iVar4 + 0x10) = 0x10000;
    *(undefined4 *)(iVar4 + 0x14) = 0x10000;
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(int *)(iVar4 + 0x20) = (int)*(short *)(iVar2 + param_2 * 0x10) << 6;
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar5 + 8);
  }
  else {
    uVar1 = FUN_0c0b5594(*(undefined4 *)(iVar5 + 8),*(undefined2 *)(param_1 + 0x44),iVar2,uVar3,
                         param_4);
    *(undefined4 *)(iVar4 + 0x10) = uVar1;
    uVar1 = FUN_0c0b5594(*(undefined4 *)(iVar5 + 0xc),*(undefined2 *)(param_1 + 0x44));
    *(undefined4 *)(iVar4 + 0x14) = uVar1;
    FUN_0c0b50e8(param_1,iVar4 + 0xc);
  }
  return;
}


