// FUN_0c89046c @ 0xc89046c  (thumb)

void FUN_0c89046c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0xb0);
  if (((iVar3 == 0) || (iVar4 = *(int *)(iVar3 + 0xe4), iVar4 == 0)) ||
     (*(char *)(iVar3 + 0x98) != '\x02')) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x90);
  if (0 < iVar3) {
    if (param_2 == 0) {
      iVar6 = 0;
      do {
        iVar4 = *(int *)(iVar4 + iVar6 * 4);
        if (iVar4 == 0) {
          if (iVar3 <= iVar6 + 1) {
            return;
          }
        }
        else {
          iVar3 = func_0x0c596478(iVar4);
          if (iVar3 != 0) {
            iVar5 = 0;
            do {
              iVar1 = func_0x0c597210(iVar4,iVar5);
              if ((iVar1 != 0) && (iVar2 = func_0x0c596490(iVar1,0x40000000), iVar2 != 0)) {
                func_0x0c5964b8(iVar1,1);
              }
              iVar5 = iVar5 + 1;
            } while (iVar3 != iVar5);
          }
          iVar3 = *(int *)(param_1 + 0x90);
          if (iVar3 <= iVar6 + 1) {
            return;
          }
        }
        iVar6 = iVar6 + 1;
        iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
      } while( true );
    }
    iVar6 = 0;
    while( true ) {
      iVar4 = *(int *)(iVar4 + iVar6 * 4);
      if (iVar4 != 0) {
        iVar3 = func_0x0c596478(iVar4);
        iVar5 = 0;
        if (iVar3 != 0) {
          do {
            iVar1 = func_0x0c597210(iVar4,iVar5);
            if ((iVar1 != 0) && (iVar2 = func_0x0c596490(iVar1,0x40000000), iVar2 != 0)) {
              func_0x0c596cf0(iVar1,1);
            }
            iVar5 = iVar5 + 1;
          } while (iVar3 != iVar5);
        }
        iVar3 = *(int *)(param_1 + 0x90);
      }
      iVar6 = iVar6 + 1;
      if (iVar3 <= iVar6) break;
      iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
    }
  }
  return;
}


