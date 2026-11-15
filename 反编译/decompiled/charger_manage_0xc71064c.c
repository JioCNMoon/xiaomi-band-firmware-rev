/* charger_manage @ 0xc71064c */

void charger_manage(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  
  func_0x0c4c89d4(param_1 + 0x3c,param_2,0xd4);
  func_0x0c4c8e04(unaff_r4 + 0x44,unaff_r4 + 8,6);
  func_0x0c710f78(param_1 + 0x3c,0xffffffff);
  *(undefined4 *)(unaff_r4 + 0xac) = *puRam0c710694;
  *(uint *)(unaff_r4 + 0x4c) = *(ushort *)(unaff_r4 + 0x10) & 0x100;
  uVar1 = func_0x0c642854();
  *(int *)(unaff_r4 + 0x108) = unaff_r4;
  *(undefined4 *)(unaff_r4 + 0x50) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x10c) = 1;
  return;
}

