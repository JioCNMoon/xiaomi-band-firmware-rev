// FUN_0c259660 @ 0xc259660  (thumb)

undefined4 FUN_0c259660(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_440;
  undefined1 auStack_43c [20];
  int iStack_428;
  undefined1 auStack_420 [1028];
  
  if (param_4 == 0) {
    iVar2 = FUN_0c247b98(0x2cb44410);
    iVar3 = iVar2;
    if (iVar2 == 0) {
      uVar1 = FUN_0c135d50();
      iVar3 = FUN_0c129da4(uVar1,auStack_43c,auStack_420,0x400,&iStack_440);
      if (((iVar3 != 0) || (iStack_440 == 0)) || (iVar3 = iStack_428, iStack_428 == 0)) {
        return 1;
      }
    }
    iVar3 = FUN_0c254e04(0x2cb44418,iVar3,0x2cb47aa8);
    if (iVar3 != 0) {
      uVar1 = FUN_0c259330(param_1,param_2,param_3,iVar3);
      (*pcRam200c9aec)(iVar3);
      (*pcRam200c9aec)(iVar2);
      return uVar1;
    }
    (*pcRam200c9aec)(iVar2);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0c259330();
  }
  return uVar1;
}


