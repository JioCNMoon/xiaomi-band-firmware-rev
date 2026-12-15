// FUN_0c6f2140 @ 0xc6f2140  (thumb)

void FUN_0c6f2140(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam20109ae8 != 0) && (*(int *)(iRam20109ae8 + 0x10) != 0)) {
    iVar1 = func_0x0c596df8();
    if (iVar1 == 0) {
      if (iRam20109ae8 == 0) {
        FUN_0ca4ef40(6,0,0x2cc76ab4,0x2cc0608c,0x2cdd498c);
      }
      else if (*(int *)(iRam20109ae8 + 0x10) != 0) {
        FUN_0c6ff29c();
        FUN_0ca4ef40(6,0,0x2cc76ae8,0x2cc0608c,0x2cdd498c);
      }
      uVar2 = 60000;
    }
    else {
      uVar2 = 5000;
    }
    (*(code *)0x1c065021)(param_1,uVar2);
    return;
  }
  return;
}


