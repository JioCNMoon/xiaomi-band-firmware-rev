// draw_unable_pay @ 0xc0fab84  (thumb)

void draw_unable_pay(int param_1)

{
  int iVar1;
  
  FUN_0c0fab44();
  iVar1 = FUN_0c0f9d40(param_1,0x24,0);
  *(int *)(*(int *)(param_1 + 0x14) + 0xc) = iVar1;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  return;
}


