// FUN_0c9e5ba0 @ 0xc9e5ba0  (thumb)

undefined4 FUN_0c9e5ba0(int param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  
  if ((((*param_2 == '\x04') && (param_2[1] == '\x0e')) && (param_2[2] == '\x04')) &&
     ((param_2[4] == 'w' && (param_2[5] == -4)))) {
    iVar2 = FUN_0c9ddcc4(*(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x21),0x200edf34,
                         uRam200edfb4);
    if (-1 < iVar2) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2ccf64a8,0x2ce24e18,iVar2);
    FUN_0ca3dfe4(0x2ccf6478,0x1e9,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x98,0xc9e5c04);
    (*pcVar1)();
  }
  return 0;
}


