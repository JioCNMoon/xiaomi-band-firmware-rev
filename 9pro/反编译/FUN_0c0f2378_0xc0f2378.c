//  @ 0xc0f2378  (thumb)

int FUN_0c0f2378(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (*param_2)(0);
  if (iVar1 != 0) {
    iVar2 = func_0x0c071170(iVar1 * 0xf0);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c647bc8,0x2c7439c5,0x2c649c66,param_4);
      iVar1 = 0;
    }
    else {
      (*param_2)(iVar2,iVar1);
      for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        iVar3 = func_0x0c06674e(iVar4 * 0xf0 + iVar2,param_1,6);
        if (iVar3 == 0) {
          iVar1 = 1;
          goto LAB_0c0f23bc;
        }
      }
      iVar1 = 0;
LAB_0c0f23bc:
      func_0x0c070790(iVar2);
    }
  }
  return iVar1;
}


