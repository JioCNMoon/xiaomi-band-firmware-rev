/* generate_other_slots_config @ 0xc980a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 generate_other_slots_config(undefined4 param_1)

{
  int *piVar1;
  int unaff_r5;
  int unaff_r11;
  
  func_0x0c130d74(param_1,_DAT_0c980ac0,_DAT_0c980ab4);
  piVar1 = *(int **)(unaff_r5 + 0x98);
  if (piVar1 != (int *)0x0) {
    if ((*(char *)(unaff_r5 + 0xb8) == '\x02') && (*piVar1 != 0)) {
      func_0x0c13904c();
      *piVar1 = unaff_r11;
    }
    func_0x0c13904c(*(undefined4 *)(unaff_r5 + 0x98));
  }
  if (*(int *)(unaff_r5 + 0x9c) != 0) {
    func_0x0c13904c();
  }
  func_0x0c13904c();
  return 2;
}

