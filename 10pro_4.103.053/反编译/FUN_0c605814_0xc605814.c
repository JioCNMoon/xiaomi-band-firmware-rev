// FUN_0c605814 @ 0xc605814  (thumb)

int FUN_0c605814(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_20;
  
  if (iRam20105300 == 0) {
    uStack_20 = 0x2cdc5774;
    iVar1 = FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0);
    return iVar1;
  }
  iVar1 = FUN_0c8a2f00(*(undefined4 *)(iRam20105300 + 0x18),*(undefined4 *)(iRam20105300 + 0x1c),
                       *(undefined4 *)(iRam20105300 + 0x20));
  if ((iVar1 != 0) && (iVar7 = *(int *)(iVar1 + 0x68), iVar7 != 0)) {
    if (*(char *)(iVar7 + 0x28) != '\0') {
      FUN_0ca2a488(iVar7 + 0x28);
      *(undefined1 *)(iVar7 + 0x28) = 0;
    }
    func_0x0c596b38(iVar7);
    *(undefined4 *)(iVar1 + 0x68) = 0;
  }
  iVar6 = *(int *)(iRam20105300 + 0x20);
  iVar7 = *(int *)(iRam20105300 + 0x18);
  iVar5 = *(int *)(iRam20105300 + 0x1c);
  FUN_0ca4ef40(6,0,0x2ccc31fc,0x2ccc2e70,0x2cdfb0f4);
  iVar1 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0c597308(iVar1);
    if ((piVar2 != (int *)0x0) && (iVar5 == piVar2[1] && iVar7 == *piVar2)) break;
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  }
  iVar3 = func_0x0c597308(iVar1);
  iVar8 = iVar3;
  if (iVar3 != 0) {
    iVar8 = 0;
    do {
      iVar4 = func_0x0c597628(iVar1,iVar3);
      if (*(int *)(iVar3 + 8) == iVar6) {
        if (*(code **)(iVar3 + 0x40) != (code *)0x0) {
          (**(code **)(iVar3 + 0x40))(iVar3,*(undefined4 *)(iVar3 + 0x68));
        }
        FUN_0c8a2068(iVar3);
        func_0x0c597188(iVar1,iVar3);
        func_0x0c596b38(iVar3);
        iVar8 = 1;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
  }
  iVar3 = func_0x0c5967e8(iVar1);
  if (iVar3 == 0) {
    FUN_0c8a1dac(iVar1);
  }
  else {
    func_0x0c597188(0x200eb140,iVar1);
    func_0x0c596b38(iVar1);
  }
  func_0x0c596e18(auStack_50,0,0x28);
  auStack_50[0] = 2;
  iStack_48 = iVar7;
  iStack_44 = iVar5;
  iStack_40 = iVar6;
  FUN_0c8f7474(0x22,auStack_50,1);
  return iVar8;
}


