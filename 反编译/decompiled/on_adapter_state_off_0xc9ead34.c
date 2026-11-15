/* on_adapter_state_off @ 0xc9ead34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 on_adapter_state_off(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  
  func_0x0c609e74();
  iVar1 = func_0x0c6096cc();
  if (iVar1 == 0) {
    func_0x0c609110();
  }
  else {
    func_0x0c609110();
    iVar1 = *unaff_r5;
    if (iVar1 != 0) goto code_r0x0c9ead5c;
  }
  func_0x0c60b92c();
  iVar1 = 0;
code_r0x0c9ead5c:
  uVar2 = func_0x0c60997c();
  func_0x0ca00114(iVar1,uVar2);
  return 0;
}

