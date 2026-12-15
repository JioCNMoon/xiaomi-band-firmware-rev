// FUN_0c366a5c @ 0xc366a5c  (thumb)

undefined4 FUN_0c366a5c(code *param_1)

{
  int iVar1;
  
  FUN_0ca4584c(0x20102d90);
  if (cRam20102d84 == '\0') {
    iVar1 = FUN_0c360734();
    if (iVar1 != 0) {
      FUN_0ca458a8(0x20102d90);
      (*param_1)(7,0);
      return 1;
    }
    cRam20102d84 = '\x01';
    uRam20102d86 = 0;
    uRam20102d8d = 0;
    FUN_0ca458a8(0x20102d90);
    (*param_1)(7,1);
  }
  else {
    FUN_0ca458a8(0x20102d90);
    (*param_1)(7,1);
  }
  return 0;
}


