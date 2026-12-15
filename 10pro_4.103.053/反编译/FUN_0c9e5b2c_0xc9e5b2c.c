// FUN_0c9e5b2c @ 0xc9e5b2c  (thumb)

undefined4 FUN_0c9e5b2c(int param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  
  if ((((*param_2 == '\x04') && (param_2[1] == '\x0e')) && (param_2[2] == '\x04')) &&
     ((param_2[4] == '2' && (param_2[5] == -4)))) {
    iVar2 = FUN_0c9ddcc4(*(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x21),0x200edfd0,
                         uRam200ee050);
    if (-1 < iVar2) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2ccf6450,0x2ce24e28,iVar2);
    FUN_0ca3dfe4(0x2ccf6478,0x1f9,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x98,0xc9e5b90);
    (*pcVar1)();
  }
  return 0;
}


