// FUN_0c233338 @ 0xc233338  (thumb)

void FUN_0c233338(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int unaff_r4;
  
  uVar1 = *(undefined2 *)(param_3 + 0x6b8);
  *(int *)(param_1 + 0x14) = unaff_r4 + 1;
  *(char *)(*(int *)(param_1 + 8) + unaff_r4) = (char)((ushort)uVar1 >> 8);
  *(short *)(param_3 + 0x6b8) = (short)param_2;
  *(undefined4 *)(param_3 + 0x6bc) = param_2;
  return;
}


