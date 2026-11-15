/* HW_PREMULTIPLY @ 0xc9e7be4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 HW_PREMULTIPLY(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 unaff_r5;
  undefined2 in_r12;
  
  *(undefined2 *)(param_1 + 1) = in_r12;
  *param_1 = unaff_r5;
  func_0x0c60a13c();
  func_0x0c60aa70();
  func_0x0c609fb0();
  func_0x0c60938c();
  func_0x0c60a92c();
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

