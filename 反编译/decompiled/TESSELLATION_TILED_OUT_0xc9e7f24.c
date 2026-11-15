/* TESSELLATION_TILED_OUT @ 0xc9e7f24 */

undefined4
TESSELLATION_TILED_OUT(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r9;
  undefined4 in_cr14;
  
  coprocessor_storelong(7,in_cr14,unaff_r9);
  iVar2 = func_0x0c60c1b4(param_1,1,uRam0c9e7f6c,param_4,param_4,*(undefined1 *)(unaff_r4 + param_1)
                         );
  if (*(char *)(iVar2 + 0x70) == '\0') {
    if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0x6c) != -2)) {
      func_0x0ca00ebc(iVar2,uRam0c9e7f70);
    }
    return 0;
  }
  func_0x0c60b92c(param_1,1,uRam0c9e7f74);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e7f6a);
  (*pcVar1)();
}

