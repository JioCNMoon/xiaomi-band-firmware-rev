// FUN_0ca84ab4 @ 0xca84ab4  (thumb)

undefined4 FUN_0ca84ab4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 0xffffffd2;
  }
  piVar2 = (int *)0x2ce374e0;
  iVar1 = 0x2cd02e78;
  while( true ) {
    if ((piVar2[1] == *(int *)(param_1 + 4)) &&
       (iVar1 = FUN_0ca4ed90(iVar1,*(undefined4 *)(param_1 + 8),piVar2[1],*(int *)(param_1 + 4),
                             param_4), iVar1 == 0)) break;
    piVar2 = piVar2 + 4;
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      return 0xffffffd2;
    }
  }
  *param_2 = piVar2[3];
  return 0;
}


