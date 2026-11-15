/* COLOR_TRANSFORMATION @ 0xc9e7c14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 COLOR_TRANSFORMATION(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  
  func_0x0c60a92c(param_1,_DAT_0c9e7c2c);
  iVar2 = func_0x0c60c1b4();
  if (*(char *)(iVar2 + 5) == '\0') {
    *(undefined1 *)(iVar2 + 4) = 0;
    return 1;
  }
  func_0x0c60b8b8();
  uRam00000004 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e7c28);
  (*pcVar1)();
}

