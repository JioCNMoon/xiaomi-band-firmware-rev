/* adv_offline_check_battery @ 0xc9e8eb8 */

void adv_offline_check_battery(void)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = func_0x0c6093fc();
  if (iVar2 < 1) {
code_r0x0c9e8ed8:
    func_0x0c609110();
    return;
  }
  piVar3 = (int *)func_0x0c609c2c();
  if (piVar3 == (int *)0x0) {
    func_0x0c60b92c();
  }
  else if (*piVar3 != 0) {
    if ((char)piVar3[1] == '\0') {
      func_0x0c9e7928();
      func_0x0c609110();
      return;
    }
    goto code_r0x0c9e8ed8;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e8f02);
  (*pcVar1)();
}

