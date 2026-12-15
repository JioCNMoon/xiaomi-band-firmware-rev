// FUN_0c9e5c14 @ 0xc9e5c14  (thumb)

undefined4 FUN_0c9e5c14(int param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  
  if ((((*param_2 == '\x04') && (param_2[1] == '\x0e')) && (param_2[2] == '\x04')) &&
     ((param_2[4] == '\x03' && (param_2[5] == '\f')))) {
    iVar2 = FUN_0c9ddcc4(*(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x21),0x200ede98,
                         uRam200edf18);
    if (-1 < iVar2) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2ccf64cc,0x2ce24e00,iVar2);
    FUN_0ca3dfe4(0x2ccf6478,0x209,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x98,0xc9e5c74);
    (*pcVar1)();
  }
  return 0;
}


