// FUN_0c92ab54 @ 0xc92ab54  (thumb)

undefined4 FUN_0c92ab54(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  FUN_0ca4ef40(0x1404,0,0x2ccdf090,0x2ce0b838,0x2ccdf080,*(undefined4 *)(iVar2 + 8),
               *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
  *param_2 = (char)*(undefined4 *)(*(int *)(param_1 + 0x34) + 8);
  *(short *)(param_2 + 2) = (short)*(undefined4 *)(*(int *)(param_1 + 0x34) + 0xc);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x10);
  param_2[6] = 1;
  *(short *)(param_2 + 4) = (short)uVar1;
  return 0;
}


