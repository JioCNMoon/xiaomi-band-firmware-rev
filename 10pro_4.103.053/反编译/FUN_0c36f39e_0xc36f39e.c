// FUN_0c36f39e @ 0xc36f39e  (thumb)

int FUN_0c36f39e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_0ca21698(param_2,param_2,0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(4,0,0x2cc06230,0x2cda1fd8,0x1f);
  }
  else {
    uVar2 = FUN_0ca26840(iVar1,2,0);
    if (uVar2 == 0xffffffff) {
      FUN_0ca4ef40(4,0,0x2cc06258,0x2cda1fd8,0x25);
      FUN_0ca2661c(iVar1);
    }
    else {
      iVar3 = FUN_0ca26840(iVar1,9,uVar2 | 0x40);
      if (iVar3 != -1) {
        return iVar1;
      }
      FUN_0ca4ef40(4,0,0x2cc0627c,0x2cda1fd8,0x2b);
      FUN_0ca2661c(iVar1);
    }
  }
  return -1;
}


