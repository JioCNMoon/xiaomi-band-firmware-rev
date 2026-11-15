// FUN_0c5454d0 @ 0xc5454d0  (FUN_0c3a2658)

undefined4 FUN_0c5454d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_18;
  
  uStack_18 = func_0x0c131664(0);
  iVar1 = func_0x0c134990(&uStack_18);
  if (iRam20119f04 == 0) {
    func_0x0c130d20(3,0x2cbcf740,0x2cbd229c,0x2cd35420);
LAB_0c545516:
    uVar2 = 0;
  }
  else {
    if (((*(int *)(iVar1 + 0x14) == *(int *)(iRam20119f04 + 0x14)) &&
        (*(int *)(iVar1 + 0x10) == *(int *)(iRam20119f04 + 0x10))) &&
       (*(int *)(iVar1 + 0xc) == *(int *)(iRam20119f04 + 0xc))) {
      iVar3 = *(int *)(iVar1 + 8) - *(int *)(iRam20119f04 + 8);
      if (1 < iVar3) {
        if ((iVar3 != 2) || (*(int *)(iRam20119f04 + 4) <= *(int *)(iVar1 + 4))) goto LAB_0c54550a;
        func_0x0c130d20(6,0x2cbcf760,0x2cbd229c,0x2cd35420);
      }
    }
    else {
      iVar3 = (*(int *)(iVar1 + 8) + 0x18) - *(int *)(iRam20119f04 + 8);
      if (1 < iVar3) {
        if ((iVar3 != 2) || (*(int *)(iRam20119f04 + 4) <= *(int *)(iVar1 + 4))) {
LAB_0c54550a:
          func_0x0c130d20(6,0x2cbcf7ac,0x2cbd229c,0x2cd35420);
          goto LAB_0c545516;
        }
        func_0x0c130d20(6,0x2cbcf780,0x2cbd229c,0x2cd35420);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


