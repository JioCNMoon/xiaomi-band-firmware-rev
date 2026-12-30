// FUN_0c5e5758 @ 0xc5e5758  (thumb)

void FUN_0c5e5758(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 3) {
    FUN_0c130d20(4,0x2cbf932c,0x2cbf71b0,0x2cd430cc,param_4);
    return;
  }
  if (param_1 == 0) {
    iVar2 = *param_2;
    iVar1 = 0;
    if (0 < iVar2) {
      do {
        while( true ) {
          iVar4 = iVar1 * 0x20;
          iVar3 = param_2[1] + iVar1 * 0x20;
          if ((*(int *)(param_2[1] + iVar4) != 6) || (*(int *)(iVar3 + 4) != 3)) break;
          if (*(int *)(iVar3 + 8) == 2) {
            FUN_0c130d20(6,0x2cbf934c,0x2cbf71b0,0x2cd430cc,param_4);
            FUN_0c5e55a8(1);
            iVar3 = param_2[1] + iVar4;
            if ((*(int *)(param_2[1] + iVar4) == 6) && (*(int *)(iVar3 + 4) == 3))
            goto LAB_0c5e5792;
          }
          else {
LAB_0c5e5792:
            if (*(int *)(iVar3 + 8) == 4) {
              FUN_0c130d20(6,0x2cbf9370,0x2cbf71b0,0x2cd430cc,param_4);
              FUN_0c5e566c(1);
            }
          }
          iVar2 = *param_2;
          iVar1 = iVar1 + 1;
          if (iVar2 <= iVar1) {
            return;
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
  }
  return;
}


