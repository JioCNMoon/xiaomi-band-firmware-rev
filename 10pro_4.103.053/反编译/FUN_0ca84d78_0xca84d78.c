// FUN_0ca84d78 @ 0xca84d78  (thumb)

undefined4 FUN_0ca84d78(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 0xffffffd2;
  }
  piVar2 = (int *)0x2ce37134;
  iVar1 = 0x2cd02ec8;
  while( true ) {
    if ((piVar2[1] == *(int *)(param_1 + 4)) &&
       (iVar1 = FUN_0ca4ed90(iVar1,*(undefined4 *)(param_1 + 8),piVar2[1],*(int *)(param_1 + 4),
                             param_4), iVar1 == 0)) break;
    piVar2 = piVar2 + 5;
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      return 0xffffffd2;
    }
  }
  *param_2 = (char)piVar2[4];
  return 0;
}


