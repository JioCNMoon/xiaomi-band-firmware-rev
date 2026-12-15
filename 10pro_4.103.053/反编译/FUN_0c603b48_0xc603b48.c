// FUN_0c603b48 @ 0xc603b48  (thumb)

int FUN_0c603b48(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  if (iRam201052f8 == 0) {
    iVar2 = FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0);
    return iVar2;
  }
  iVar1 = *(int *)(iRam201052f8 + 8);
  iVar6 = *(int *)(iRam201052f8 + 0xc);
  iVar7 = *(int *)(iRam201052f8 + 0x10);
  FUN_0ca4ef40(6,0,0x2ccc31fc,0x2ccc2e70,0x2cdfb0f4);
  iVar2 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = (int *)func_0x0c597308(iVar2);
    if ((piVar3 != (int *)0x0) && (iVar6 == piVar3[1] && iVar1 == *piVar3)) break;
    iVar2 = func_0x0c597628(0x200eb140,iVar2);
  }
  iVar4 = func_0x0c597308(iVar2);
  iVar8 = iVar4;
  if (iVar4 != 0) {
    iVar8 = 0;
    do {
      iVar5 = func_0x0c597628(iVar2,iVar4);
      if (*(int *)(iVar4 + 8) == iVar7) {
        if (*(code **)(iVar4 + 0x40) != (code *)0x0) {
          (**(code **)(iVar4 + 0x40))(iVar4,*(undefined4 *)(iVar4 + 0x68));
        }
        FUN_0c8a2068(iVar4);
        func_0x0c597188(iVar2,iVar4);
        func_0x0c596b38(iVar4);
        iVar8 = 1;
      }
      iVar4 = iVar5;
    } while (iVar5 != 0);
  }
  iVar4 = func_0x0c5967e8(iVar2);
  if (iVar4 == 0) {
    FUN_0c8a1dac(iVar2);
  }
  else {
    func_0x0c597188(0x200eb140,iVar2);
    func_0x0c596b38(iVar2);
  }
  func_0x0c596e18(auStack_50,0,0x28);
  auStack_50[0] = 2;
  iStack_48 = iVar1;
  iStack_44 = iVar6;
  iStack_40 = iVar7;
  FUN_0c8f7474(0x22,auStack_50,1);
  return iVar8;
}


