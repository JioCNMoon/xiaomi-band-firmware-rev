// FUN_0c9da140 @ 0xc9da140  (thumb)

undefined4 FUN_0c9da140(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0ca00c98(0x200eb90c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0ca00c98(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0ca00fb8(0x200eb90c,iVar1);
  }
  iVar3 = func_0x0ca00c98(iVar1);
  while (iVar3 != 0) {
    iVar4 = func_0x0ca00fb8(iVar1,iVar3);
    if (*(code **)(iVar3 + 0x38) != (code *)0x0) {
      (**(code **)(iVar3 + 0x38))(iVar3,*(undefined4 *)(iVar3 + 0x54));
    }
    FUN_0c9da0b8(iVar3);
    func_0x0ca00648(iVar1,iVar3);
    func_0x0ca008d0(iVar3);
    iVar3 = iVar4;
  }
  func_0x0ca00648(0x200eb90c,iVar1);
  func_0x0ca008d0(iVar1);
  return 1;
}


