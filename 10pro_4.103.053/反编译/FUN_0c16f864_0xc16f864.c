// FUN_0c16f864 @ 0xc16f864  (thumb)

undefined4 FUN_0c16f864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  
  do {
    pcVar1 = (char *)func_0x0c195e4c(param_2);
    if (pcVar1 == (char *)0x0) {
      FUN_0c17a238(param_3,0x2ccef414,param_4);
LAB_0c16f886:
      iVar2 = FUN_0c17a280(param_3,0x2cbdf804);
    }
    else {
      if (*pcVar1 != '\x04') {
        FUN_0c17a238(param_3,pcVar1 + 1,param_4);
        goto LAB_0c16f886;
      }
      FUN_0c17a1b4(param_3,param_4,0x2cbee124,pcVar1 + 1);
      iVar2 = FUN_0c17a280(param_3,0x2cbdf804);
    }
    if ((iVar2 != 0) && (iVar2 = FUN_0c17a280(param_3,0x2cbdf808), iVar2 != 0)) {
      return 0;
    }
  } while( true );
}


