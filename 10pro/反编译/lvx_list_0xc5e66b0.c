// lvx_list @ 0xc5e66b0  (FUN_0c3a2658)

void lvx_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  func_0x0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd431ec,param_4);
  func_0x0c9d9860(0x53000a);
  iVar1 = func_0x0c4c8310(param_1);
  pcVar2 = *(code **)(iVar1 * 0x24 + 0x200de2d0);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  func_0x0c408c70(*(undefined4 *)(iVar1 * 0x24 + 0x200de2b0),0);
  return;
}


