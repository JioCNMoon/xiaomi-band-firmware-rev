// FUN_0c8a8478 @ 0xc8a8478  (thumb)

void FUN_0c8a8478(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(char **)(param_1 + 8) != (char *)0x0)) {
    if ((**(char **)(param_1 + 8) != '\0') && (iVar1 = FUN_0c86fa5c(), iVar1 == 0)) {
      FUN_0ca4ef40(6,0,0x2ccc4af4,0x2cc8ce00,0x2cdfb73c,uRam20116ee2,uRam20116ee0);
      uRam20116ef0 = 0xc871e21;
      uRam20116ee4 = 7;
      uRam20116efc = 0xc871e51;
      (*pcRam200eae94)(0x20116edc);
      FUN_0c8a838c(6);
    }
    func_0x0c595e00(0x20116ed8,0,0x30);
    if (iRam20116ed4 != 0) {
      FUN_0c8f7404();
    }
    iRam20116ed4 = 0;
    return;
  }
  return;
}


