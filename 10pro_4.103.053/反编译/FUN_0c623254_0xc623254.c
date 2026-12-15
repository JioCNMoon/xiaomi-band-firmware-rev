// FUN_0c623254 @ 0xc623254  (thumb)

/* WARNING: Possible PIC construction at 0x0c623272: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c623284: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6232aa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6232d0: Changing call to branch */

void FUN_0c623254(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 0x1c);
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar2 + 0x20);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar2 + 0x24);
      if (iVar3 != 0) {
        uVar1 = FUN_0ca41974(0x2cc4d33c);
        FUN_0c8755f8(iVar3,0x2cbe8de4,uVar1);
      }
      iVar3 = *(int *)(iVar2 + 0x14);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 0x18);
        if (iVar3 != 0) {
          uVar1 = FUN_0ca41974(0x2cc4cb80);
          FUN_0c8755f8(iVar3,0x2cbe8de4,uVar1);
        }
        iVar3 = *(int *)(iVar2 + 0xc);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar2 + 0x10);
          if (iVar3 == 0) {
            return;
          }
          uVar1 = FUN_0ca41974(0x2cc4cb4c);
        }
        else {
          uVar1 = FUN_0ca41974(0x2cc4cb38);
        }
      }
      else {
        uVar1 = FUN_0ca41974(0x2cc4a2c4);
      }
    }
    else {
      uVar1 = FUN_0ca41974(0x2cc4d328);
    }
  }
  else {
    uVar1 = FUN_0ca41974(0x2cc4a2c4);
  }
  (*(code *)0x1c075625)(iVar3,uVar1);
  return;
}


