// FUN_0c9e5c36 @ 0xc9e5c36  (thumb)

undefined4 FUN_0c9e5c36(int param_1)

{
  code *pcVar1;
  int iVar2;
  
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


