//  @ 0xc34345c  (thumb)

undefined4 FUN_0c34345c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c3411c4();
  if (iVar2 == 0) {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6ff287);
    }
  }
  else {
    cVar1 = func_0x0c323e18(&UNK_0c3a59f1,param_2,6);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6ff2a5);
    }
  }
  return 0xffffffff;
}


