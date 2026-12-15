// FUN_0cb28f30 @ 0xcb28f30  (thumb)

undefined4 FUN_0cb28f30(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x3e0025b;
  }
  else {
    iVar1 = func_0x0cbbb1f8();
    if (param_2 == 0) {
      uVar2 = FUN_0cb29f90(iVar1 + 1);
      *param_3 = uVar2;
      func_0x0cbbb0c0(uVar2,param_1);
    }
    else {
      iVar3 = func_0x0cbbb1f8(param_2);
      uVar2 = FUN_0cb29f90(iVar3 + iVar1 + 1);
      *param_3 = uVar2;
      FUN_0ca468b8(uVar2,0x2ce1bfa3,param_2,param_1,param_4);
    }
    uVar2 = 0;
  }
  return uVar2;
}


