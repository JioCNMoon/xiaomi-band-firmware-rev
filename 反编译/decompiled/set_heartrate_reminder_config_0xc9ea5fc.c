/* set_heartrate_reminder_config @ 0xc9ea5fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 set_heartrate_reminder_config(void)

{
  int iVar1;
  int *unaff_r5;
  
  func_0x0c60a13c();
  func_0x0c609e74();
  iVar1 = func_0x0c6096cc();
  if (iVar1 == 0) {
    func_0x0c609110();
  }
  else {
    func_0x0c609110();
    iVar1 = *unaff_r5;
    if (iVar1 != 0) goto code_r0x0c9ea62c;
  }
  func_0x0c60b92c();
  iVar1 = 0;
code_r0x0c9ea62c:
  func_0x0ca00f3c(iVar1);
  func_0x0c609e74();
  return 1;
}

