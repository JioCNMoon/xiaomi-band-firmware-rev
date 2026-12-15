// FUN_0c2d68ee @ 0xc2d68ee  (thumb)

undefined4 FUN_0c2d68ee(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];
  
  iVar1 = FUN_0c2be6b0(param_2,aiStack_14,10,param_1);
  if (iVar1 == 1) {
    uVar2 = 0x11;
  }
  else {
    if (((iVar1 != 2) && (aiStack_14[0] != param_2)) &&
       (iVar1 = func_0x0c5975d8(param_2), aiStack_14[0] == param_2 + iVar1)) {
      return 0;
    }
    uVar2 = 10;
  }
  return uVar2;
}


