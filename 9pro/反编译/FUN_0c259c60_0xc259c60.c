// FUN_0c259c60 @ 0xc259c60  (thumb)

void FUN_0c259c60(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0x2c6b1081;
  }
  else {
    iVar1 = FUN_0c2594dc(param_3 & 0xff);
    if (iVar1 == 0) {
      uVar2 = 0x2c6b10a5;
    }
    else {
      FUN_0c3be6bc(param_2,1);
      iRam200cd6ec = FUN_0c2586ac(iVar1);
      if (iRam200cd6ec != 0) {
        *(int *)(param_1 + 0x38) = iRam200cd6ec;
        check_is_duplicate(param_2);
        return;
      }
      uVar2 = 0x2c6b0d4f;
      iRam200cd6ec = 0;
    }
  }
  FUN_0c06b0e8(3,uVar2,0x2c6bf31a,0x2c6b3e6c,param_4);
  return;
}


