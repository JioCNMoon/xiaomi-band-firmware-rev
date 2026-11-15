/* tm_min @ 0xc9e82d4 */

undefined4 tm_min(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)func_0x0c60c1b4();
  if (*(char *)((int)puVar2 + 5) == '\0') {
    func_0x0ca00a44(*puVar2);
    return 0;
  }
  func_0x0c60b8b8(param_1,uRam0c9e82fc);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e82f4);
  (*pcVar1)();
}

