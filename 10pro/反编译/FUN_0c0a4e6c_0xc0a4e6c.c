// FUN_0c0a4e6c @ 0xc0a4e6c  (thumb)

undefined4 FUN_0c0a4e6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  
  do {
    pcVar1 = (char *)func_0x0c0c8030(param_2);
    if (pcVar1 == (char *)0x0) {
      FUN_0c0ada54(param_3,0x2cb31d9c,param_4);
LAB_0c0a4e8e:
      iVar2 = FUN_0c0ada6c(param_3,0x2cb388b8);
    }
    else {
      if (*pcVar1 != '\x04') {
        FUN_0c0ada54(param_3,pcVar1 + 1,param_4);
        goto LAB_0c0a4e8e;
      }
      FUN_0c0ad9e8(param_3,param_4,0x2cb46a64,pcVar1 + 1);
      iVar2 = FUN_0c0ada6c(param_3,0x2cb388b8);
    }
    if ((iVar2 != 0) && (iVar2 = FUN_0c0ada6c(param_3,0x2cb388bc), iVar2 != 0)) {
      return 0;
    }
  } while( true );
}


