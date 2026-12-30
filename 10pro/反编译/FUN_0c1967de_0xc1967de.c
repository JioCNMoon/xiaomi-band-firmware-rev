// FUN_0c1967de @ 0xc1967de  (thumb)

undefined4 FUN_0c1967de(int param_1,undefined1 *param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  piVar2 = (int *)0x2ccde838;
  iVar1 = 0x2cb31dc0;
  while ((piVar2[1] != iVar3 ||
         (iVar1 = FUN_0c130b48(iVar1,*(undefined4 *)(param_1 + 8),iVar3,piVar2[1],param_4),
         iVar1 != 0))) {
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


