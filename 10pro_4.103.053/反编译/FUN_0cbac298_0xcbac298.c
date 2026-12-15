// FUN_0cbac298 @ 0xcbac298  (thumb)

void FUN_0cbac298(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (param_2 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  *(undefined1 *)(param_1 + 7) = uVar3;
  iVar1 = FUN_0cb69da0();
  if ((iVar1 != 0) && (iVar2 = *(int *)*puRam2014fb2c, iVar2 != 0)) {
    if (param_2 == 0) {
      do {
        while (*(int *)(iVar2 + 0xc) == iVar1) {
          if (-1 < *(int *)(iVar2 + 0x20) << 0x18) {
            return;
          }
          iVar2 = *(int *)(iVar2 + -8);
          if (iVar2 == 0) {
            return;
          }
        }
        iVar2 = *(int *)(iVar2 + -8);
      } while (iVar2 != 0);
    }
    else {
      do {
        if ((iVar1 == *(int *)(iVar2 + 0xc)) && (*(int *)(iVar2 + 0x20) << 0x18 < 0)) {
          return;
        }
        iVar2 = *(int *)(iVar2 + -8);
      } while (iVar2 != 0);
    }
  }
  return;
}


