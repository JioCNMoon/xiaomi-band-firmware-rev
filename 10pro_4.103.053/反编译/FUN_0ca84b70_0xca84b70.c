// FUN_0ca84b70 @ 0xca84b70  (thumb)

undefined4 FUN_0ca84b70(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 0xffffffd2;
  }
  piVar2 = (int *)0x2ce373c8;
  iVar1 = 0x2cd02e90;
  while ((piVar2[1] != *(int *)(param_1 + 4) ||
         (iVar1 = FUN_0ca4ed90(iVar1,*(undefined4 *)(param_1 + 8)), iVar1 != 0))) {
    piVar2 = piVar2 + 5;
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      return 0xffffffd2;
    }
  }
  *param_2 = (char)piVar2[4];
  *param_3 = *(undefined1 *)((int)piVar2 + 0x11);
  return 0;
}


