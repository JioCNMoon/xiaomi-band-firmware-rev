// FUN_0c1966c0 @ 0xc1966c0  (thumb)

undefined4 FUN_0c1966c0(int param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0xffffffd2;
  }
  iVar3 = *(int *)(param_1 + 4);
  piVar2 = (int *)0x2ccde98c;
  iVar1 = 0x2cb31da0;
  while ((piVar2[1] != iVar3 ||
         (iVar1 = FUN_0c130b48(iVar1,*(undefined4 *)(param_1 + 8),iVar3), iVar1 != 0))) {
    piVar2 = piVar2 + 5;
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      return 0xffffffd2;
    }
  }
  *param_2 = (char)piVar2[4];
  return 0;
}


