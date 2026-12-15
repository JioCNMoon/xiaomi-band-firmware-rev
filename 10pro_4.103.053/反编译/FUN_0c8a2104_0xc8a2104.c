// FUN_0c8a2104 @ 0xc8a2104  (thumb)

undefined4 FUN_0c8a2104(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0c597308(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  }
  iVar3 = func_0x0c597308(iVar1);
  while (iVar3 != 0) {
    iVar4 = func_0x0c597628(iVar1,iVar3);
    if (*(code **)(iVar3 + 0x40) != (code *)0x0) {
      (**(code **)(iVar3 + 0x40))(iVar3,*(undefined4 *)(iVar3 + 0x68));
    }
    FUN_0c8a2068(iVar3);
    func_0x0c597188(iVar1,iVar3);
    func_0x0c596b38(iVar3);
    iVar3 = iVar4;
  }
  func_0x0c597188(0x200eb140,iVar1);
  func_0x0c596b38(iVar1);
  return 1;
}


