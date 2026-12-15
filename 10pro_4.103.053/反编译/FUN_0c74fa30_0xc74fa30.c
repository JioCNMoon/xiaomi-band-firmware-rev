// FUN_0c74fa30 @ 0xc74fa30  (thumb)

bool FUN_0c74fa30(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_318 [254];
  undefined1 uStack_21a;
  undefined1 auStack_218 [254];
  undefined1 uStack_11a;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  iVar2 = iRam2010d250;
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda46c,0x2cc87ac8,0x2cc52434);
    return false;
  }
  func_0x0c596e18(auStack_318,0,0xff);
  if (*(int *)(iVar2 + 0x28) == 0) {
    func_0x0c596e18(auStack_218,0,0xff);
    iVar3 = *(int *)(iVar2 + 0x28);
    if (iVar3 != 0) goto LAB_0c74fa9c;
LAB_0c74fbfa:
    func_0x0c596e18(auStack_118,iVar3,0xff);
  }
  else {
    if (*(int *)(iVar2 + 0x34) == 0) {
      func_0x0c596e18(auStack_218,0,0xff);
    }
    else {
      (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))();
      iVar2 = func_0x0c595db0(**(undefined4 **)(iRam2010d250 + 0x34));
      if (iVar2 != 0) {
        FUN_0ca4ee20(auStack_318,iVar2,0xfe);
        uStack_21a = 0;
      }
      iVar2 = iRam2010d250;
      func_0x0c596e18(auStack_218,0,0xff);
      if (iVar2 == 0) {
        func_0x0c596e18(auStack_118,0,0xff);
        goto LAB_0c74fafe;
      }
    }
    iVar3 = *(int *)(iVar2 + 0x28);
    if (iVar3 == 0) goto LAB_0c74fbfa;
LAB_0c74fa9c:
    if (*(int *)(iVar2 + 0x38) == 0) {
      func_0x0c596e18(auStack_118,0,0xff);
    }
    else {
      (**(code **)(iVar3 + 0xc))();
      iVar2 = func_0x0c595db0(**(undefined4 **)(iRam2010d250 + 0x38));
      if (iVar2 != 0) {
        FUN_0ca4ee20(auStack_218,iVar2,0xfe);
        uStack_11a = 0;
      }
      iVar2 = iRam2010d250;
      func_0x0c596e18(auStack_118,0,0xff);
      if (iVar2 == 0) goto LAB_0c74fafe;
    }
  }
  if ((*(int *)(iVar2 + 0x28) != 0) && (*(int *)(iVar2 + 0x3c) != 0)) {
    (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))();
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam2010d250 + 0x3c));
    if (iVar2 != 0) {
      FUN_0ca4ee20(auStack_118,iVar2,0xfe);
      uStack_1a = 0;
    }
  }
LAB_0c74fafe:
  iVar2 = func_0x0c597140(auStack_318,0x2cc534b8);
  if ((((((iVar2 == 0) || (iVar2 = func_0x0c597140(auStack_318,0x2cc87c64), iVar2 == 0)) ||
        (iVar2 = func_0x0c597140(auStack_318,0x2cc87c80), iVar2 == 0)) ||
       ((iVar2 = func_0x0c597140(auStack_318,0x2cc87ca0), iVar2 == 0 ||
        (iVar2 = func_0x0c597140(auStack_218,0x2cc534b8), iVar2 == 0)))) ||
      ((iVar2 = func_0x0c597140(auStack_218,0x2cc87c64), iVar2 == 0 ||
       ((iVar2 = func_0x0c597140(auStack_218,0x2cc87c80), iVar2 == 0 ||
        (iVar2 = func_0x0c597140(auStack_218,0x2cc87ca0), iVar2 == 0)))))) ||
     ((iVar2 = func_0x0c597140(auStack_118,0x2cc534b8), iVar2 == 0 ||
      ((iVar2 = func_0x0c597140(auStack_118,0x2cc87c64), iVar2 == 0 ||
       (iVar2 = func_0x0c597140(auStack_118,0x2cc87c80), iVar2 == 0)))))) {
    bVar1 = true;
  }
  else {
    iVar2 = func_0x0c597140(auStack_118,0x2cc87ca0);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


