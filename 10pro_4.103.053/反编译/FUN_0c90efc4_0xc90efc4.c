// FUN_0c90efc4 @ 0xc90efc4  (thumb)

void FUN_0c90efc4(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c597308(0x200eb6ec);
  do {
    if (iVar1 == 0) {
LAB_0c90efe4:
      if (param_1 != 2) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccd9f8c,0x2ccd9a68,0x2ce063e8);
      uRam200eb6d0 = 0;
      return;
    }
    if (param_1 == *(int *)(iVar1 + 4)) {
      FUN_0c90e2b4(iVar1);
      goto LAB_0c90efe4;
    }
    iVar1 = func_0x0c597628(0x200eb6ec);
  } while( true );
}


