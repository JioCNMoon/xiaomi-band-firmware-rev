// update_language @ 0xc106420  (thumb)

uint update_language(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iStack_14;
  
  iVar1 = FUN_0c0ffea4();
  if (iVar1 == 3) {
    FUN_0c0ffe22(param_1,param_2);
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0c0fff38(param_1,param_2,&iStack_14);
    if (uVar2 != 0) {
      iVar1 = FUN_0c1007cc(param_1,uVar2);
      uVar2 = (uint)(iStack_14 + 1 == iVar1);
    }
  }
  return uVar2;
}


