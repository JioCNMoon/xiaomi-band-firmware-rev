// FUN_0ca84a2e @ 0xca84a2e  (thumb)

undefined4 FUN_0ca84a2e(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x2ce375ec;
  iVar1 = 0x2cd02e70;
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
  *param_2 = piVar2[4];
  return 0;
}


