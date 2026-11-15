/* FAIL_REASON_UNKNOWN @ 0xc9e84c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FAIL_REASON_UNKNOWN(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)func_0x0c60c1b4(param_1,1,_DAT_0c9e8510,param_4,param_4);
  if (*(char *)((int)puVar2 + 5) == '\0') {
    func_0x0c609fb0(param_1,*puVar2);
    func_0x0c609ddc(param_1);
    func_0x0c60a92c(param_1,uRam0c9e8514);
    *(undefined1 *)((int)puVar2 + 5) = 1;
    func_0x0ca0101c(*puVar2);
    *puVar2 = 0;
    return 0;
  }
  func_0x0c60b8b8(param_1,uRam0c9e8518);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e850e);
  (*pcVar1)();
}

