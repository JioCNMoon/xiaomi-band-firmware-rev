// FUN_0c4cc434 @ 0xc4cc434  (thumb)

undefined4 FUN_0c4cc434(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = FUN_0c4ca1c8(0x2c7b1f6c);
  if (uVar5 < 4) {
    sVar1 = *(short *)(param_1 + 0xe);
  }
  else {
    draw_alipay_select_list(0x2c7b1f7c);
    sVar1 = *(short *)(param_1 + 0xe);
  }
  iVar4 = *(int *)(iRam200aef44 + 4);
  iVar3 = iRam200aef44;
  while( true ) {
    iVar2 = iVar4;
    if (iVar3 == 0x200aef40) {
      return 0xffffffff;
    }
    if (*(short *)(*(int *)(iVar3 + 0xc) + 6) == sVar1) break;
    iVar4 = *(int *)(iVar2 + 4);
    iVar3 = iVar2;
  }
  if ((ushort)(param_2 - 3U) < 0x14) {
    return 0xffffffff;
  }
  *(ushort *)(*(int *)(iVar3 + 0xc) + 0x48) = param_2 - 3U;
  return 0;
}


