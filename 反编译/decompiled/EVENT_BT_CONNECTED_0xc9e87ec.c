/* EVENT_BT_CONNECTED @ 0xc9e87ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 EVENT_BT_CONNECTED(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)func_0x0c60c1b4(param_1,param_2,_DAT_0c9e8830);
  if (*piVar2 == 0) {
    func_0x0c60b8b8(param_1,uRam0c9e8838);
  }
  puVar3 = (undefined4 *)func_0x0c60c1b4(param_1,2,uRam0c9e8834);
  if (*(char *)((int)puVar3 + 5) == '\0') {
    func_0x0ca011cc(*piVar2,*puVar3);
    return 0;
  }
  func_0x0c60b8b8(param_1,uRam0c9e883c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e882c);
  (*pcVar1)();
}

