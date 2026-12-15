// FUN_0c67d264 @ 0xc67d264  (thumb)

int FUN_0c67d264(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  iVar4 = func_0x0c596ec8();
  uRam20107d58 = 0;
  if (iRam20107dd0 == 0) {
    return iVar4;
  }
  FUN_0c8a991c(0x140000);
  iVar3 = iRam20107d68;
  iVar2 = iRam20107d64;
  iVar1 = iRam20107d60;
  FUN_0ca4ef40(6,0,0x2ccc31fc,0x2ccc2e70,0x2cdfb0f4);
  iVar4 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar4 == 0) {
      return 0;
    }
    piVar5 = (int *)func_0x0c597308(iVar4);
    if ((piVar5 != (int *)0x0) && (iVar2 == piVar5[1] && iVar1 == *piVar5)) break;
    iVar4 = func_0x0c597628(0x200eb140,iVar4);
  }
  iVar6 = func_0x0c597308(iVar4);
  iVar8 = iVar6;
  if (iVar6 != 0) {
    iVar8 = 0;
    do {
      iVar7 = func_0x0c597628(iVar4,iVar6);
      if (*(int *)(iVar6 + 8) == iVar3) {
        if (*(code **)(iVar6 + 0x40) != (code *)0x0) {
          (**(code **)(iVar6 + 0x40))(iVar6,*(undefined4 *)(iVar6 + 0x68));
        }
        FUN_0c8a2068(iVar6);
        func_0x0c597188(iVar4,iVar6);
        func_0x0c596b38(iVar6);
        iVar8 = 1;
      }
      iVar6 = iVar7;
    } while (iVar7 != 0);
  }
  iVar6 = func_0x0c5967e8(iVar4);
  if (iVar6 == 0) {
    FUN_0c8a1dac(iVar4);
  }
  else {
    func_0x0c597188(0x200eb140,iVar4);
    func_0x0c596b38(iVar4);
  }
  func_0x0c596e18(auStack_50,0,0x28);
  iStack_48 = iVar1;
  iStack_44 = iVar2;
  auStack_50[0] = 2;
  iStack_40 = iVar3;
  FUN_0c8f7474(0x22,auStack_50,1);
  return iVar8;
}


