// FUN_0c5e57fc @ 0xc5e57fc  (thumb)

void FUN_0c5e57fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 3) {
    FUN_0c130d20(4,0x2cbf8560,0x2cbf71b0,0x2cd430c0,param_4);
    return;
  }
  iVar1 = *param_1;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = param_1[1] + iVar3 * 0x28;
        if (((3 < *(int *)(iVar2 + 0x20) + 0x1007U) || (*(int *)(param_1[1] + iVar3 * 0x28) != 6))
           || (*(int *)(iVar2 + 4) != 3)) break;
        if (*(int *)(iVar2 + 8) == 2) {
          FUN_0c130d20(6,0x2cbf9390,0x2cbf71b0,0x2cd430c0,param_4);
          FUN_0c5e55a8(0);
          iVar2 = param_1[1] + iVar3 * 0x28;
          if ((*(int *)(param_1[1] + iVar3 * 0x28) == 6) && (*(int *)(iVar2 + 4) == 3))
          goto LAB_0c5e584a;
        }
        else {
LAB_0c5e584a:
          if (*(int *)(iVar2 + 8) == 4) {
            FUN_0c130d20(6,0x2cbf93b8,0x2cbf71b0,0x2cd430c0,param_4);
            FUN_0c5e566c(0);
          }
        }
        iVar1 = *param_1;
        iVar3 = iVar3 + 1;
        if (iVar1 <= iVar3) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


