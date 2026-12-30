// FUN_0c5eb8b4 @ 0xc5eb8b4  (thumb)

undefined4 FUN_0c5eb8b4(undefined1 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_d0 [184];
  
  uVar1 = param_2;
  FUN_0c130d20(6,0x2cbfa3c4,0x2cbfa23c,0x2cd43aec,param_2);
  if (cRam20124550 == '\0') {
    FUN_0c130d20(4,0x2cbfa3dc,0x2cbfa23c,0x2cd43aec,uVar1);
  }
  else {
    uRam20124560 = param_1;
    if (cRam20124559 == '\0') {
      func_0x0c4c8980(auStack_d0,0,0xb8);
      FUN_0c9d989c(auStack_d0,0x5b0000);
      FUN_0c9d98ac(auStack_d0,0xe);
      FUN_0c9d987c(auStack_d0,1);
      uRam20124568 = FUN_0c9e0c68();
      FUN_0c9e0c9c(0);
      FUN_0c4056bc();
      FUN_0c9d988c(auStack_d0,0x17,1);
      FUN_0c9d9994(auStack_d0,0x2cb9c398,0x2cbc5c1c,1);
      FUN_0c9d8dec(auStack_d0,1);
      FUN_0c9d8e04(auStack_d0,1);
      FUN_0c9d8e1c(auStack_d0,1);
      FUN_0c9d8e34(auStack_d0,1);
      FUN_0c9d8dcc(auStack_d0,param_2);
      FUN_0c9d8ddc(auStack_d0,param_2);
      FUN_0c9d8d44(auStack_d0,&UNK_0c6ab6e9);
      FUN_0c9d8d54(auStack_d0,&UNK_0c6ab68d);
      FUN_0c9d8d64(auStack_d0,&UNK_0c6ab675);
      FUN_0c9d8d74(auStack_d0,&UNK_0c6ab65d);
      FUN_0c9d8e7c(auStack_d0);
      if (pcRam20124564 != (code *)0x0) {
        (*pcRam20124564)(0,uRam20124560);
      }
      return 0;
    }
  }
  return 0xffffffff;
}


