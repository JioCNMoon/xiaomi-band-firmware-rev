// get_next_solar_festival @ 0xc0fc020  (thumb)

void get_next_solar_festival(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0x36) = param_3;
  func_0x0c0ff77c();
  func_0x0c0fd634();
  get_next_next_solar_festival();
  wxpay_send2bt();
  iVar2 = *(int *)(unaff_r4 + 0x30);
  uVar1 = FUN_0c0f81c6(iVar2);
  *(undefined1 *)(iVar2 + 0x34) = uVar1;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


