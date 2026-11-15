/* sports_control_algo_manager @ 0xc5a8a82 */

void sports_control_algo_manager
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r9;
  char *unaff_r10;
  
  do {
    func_0x0c4c8f44(param_1,param_2,0xe,param_4);
    if (unaff_r9 == 1) {
      return;
    }
    iVar3 = 1;
    while( true ) {
      iVar4 = iVar3 + 2;
      unaff_r8 = unaff_r8 + 1;
      func_0x0c408b44(*(undefined4 *)(*unaff_r6 + iVar4 * 4),*unaff_r8);
      if (*unaff_r10 != '\0') {
        uVar1 = func_0x0c408b34(*(undefined4 *)(*unaff_r6 + iVar4 * 4));
        func_0x0c4c8db4(uVar1,*unaff_r8,*(undefined4 *)(iRam0c5a8ac0 + iVar3 * 4));
      }
      iVar2 = *unaff_r6;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + 1;
      func_0x0c4c8f44(*(undefined4 *)(iVar2 + iVar4 * 4),*(undefined4 *)(iVar2 + iVar3 * 4),0xe,0);
      if (unaff_r9 == iVar3) {
        return;
      }
    }
    param_2 = *(undefined4 *)(iVar2 + 4);
    param_1 = *(undefined4 *)(iVar2 + 8);
    param_4 = 0;
  } while( true );
}

