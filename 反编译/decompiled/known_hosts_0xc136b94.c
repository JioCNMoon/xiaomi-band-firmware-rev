/* known_hosts @ 0xc136b94 */

void known_hosts(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  bool bVar1;
  int unaff_r7;
  
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_4);
  }
  if ((*(char *)(param_1 + 0x10) != '\0') && (*(int *)(param_1 + 0xc) == 0)) {
    func_0x0c12a33c(param_1 + 0x48,unaff_r7 + 4);
    if (*(int *)(unaff_r7 + 4) < 1) {
      func_0x0c147124(param_1 + 0x48);
    }
  }
  return;
}

