// FUN_0c302ca8 @ 0xc302ca8  (thumb)

undefined4 FUN_0c302ca8(code *param_1)

{
  int iVar1;
  
  FUN_0c129b1c(0x2010477c);
  if ((char)uRam20104770 == '\0') {
    iVar1 = array_null();
    if (iVar1 != 0) {
      FUN_0c144f08(0x2010477c);
      (*param_1)(7,0);
      return 1;
    }
    uRam20104770 = 1;
    uRam20104778 = 0;
    FUN_0c144f08(0x2010477c);
    (*param_1)(7,1);
  }
  else {
    FUN_0c144f08(0x2010477c);
    (*param_1)(7,1);
  }
  return 0;
}


