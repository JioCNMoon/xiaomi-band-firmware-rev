/* start_temp_reminder @ 0xc9eae44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 start_temp_reminder(void)

{
  undefined2 uVar1;
  int iVar2;
  int *unaff_r5;
  
  func_0x0c609e74();
  iVar2 = func_0x0c6096cc();
  if (iVar2 == 0) {
    func_0x0c609110();
  }
  else {
    func_0x0c609110();
    iVar2 = *unaff_r5;
    if (iVar2 != 0) goto code_r0x0c9eae6c;
  }
  func_0x0c60b92c();
  iVar2 = 0;
code_r0x0c9eae6c:
  uVar1 = func_0x0c60997c();
  func_0x0ca0012c(iVar2,uVar1);
  return 0;
}

