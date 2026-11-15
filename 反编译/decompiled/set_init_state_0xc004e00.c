/* set_init_state @ 0xc004e00 */

undefined4 set_init_state(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int unaff_r4;
  int unaff_r6;
  undefined1 *puVar2;
  int unaff_r8;
  
  LD();
  if (*(char *)(unaff_r8 + unaff_r4) != '\0') {
    func_0x0c00477c();
  }
  func_0x0c004358();
  func_0x0c00427e();
  puVar2 = param_3 + unaff_r6;
  for (; param_3 != puVar2; param_3 = param_3 + 1) {
    uVar1 = func_0x0c004210();
    *param_3 = uVar1;
  }
  if (*(char *)(unaff_r8 + unaff_r4) != '\0') {
    func_0x0c00477c();
  }
  return 0;
}

