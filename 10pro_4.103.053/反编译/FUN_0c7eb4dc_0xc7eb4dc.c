// FUN_0c7eb4dc @ 0xc7eb4dc  (thumb)

bool FUN_0c7eb4dc(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = iRam2011230c;
  iVar3 = *param_2;
  piVar4 = *(int **)(iRam2011230c + 0x10);
  if (iVar3 != 0x1000004) {
    if (piVar4 == (int *)0x0) {
      return 2 < iVar3 - 0x12U;
    }
    if ((*(byte *)((int)piVar4 + 0x32) & 3) == 3) {
      return true;
    }
    if (iVar3 != 0x13) {
      if (iVar3 == 0x14) {
        *(undefined1 *)((int)piVar4 + 0x31) = 0;
      }
      else {
        if (iVar3 != 0x12) {
          return true;
        }
        *(undefined1 *)((int)piVar4 + 0x31) = 1;
      }
    }
    return false;
  }
  if (piVar4 != (int *)0x0) {
    if (*(char *)((int)piVar4 + 0x31) != '\0') {
      FUN_0ca4ef40(6,0,0x2cc9ab74,0x2cc966e4,0x2cde7bc4);
      return true;
    }
    if (*piVar4 == 0) {
      if ((piVar4[1] != 0) && (piVar4[2] != 0)) {
        bVar1 = *(byte *)((int)piVar4 + 0x32);
        if ((bVar1 & 3) == 3) goto LAB_0c7eb518;
        *(byte *)((int)piVar4 + 0x32) = bVar1 & 0xfc | (bVar1 & 3) + 1 & 3;
      }
    }
    else {
      bVar1 = *(byte *)((int)piVar4 + 0x32);
      if ((bVar1 & 3) == 0) {
        *(byte *)((int)piVar4 + 0x32) = bVar1 & 0xfc | 2;
      }
      else {
        if ((bVar1 & 3) == 3) {
LAB_0c7eb518:
          *(byte *)((int)piVar4 + 0x32) = *(byte *)((int)piVar4 + 0x32) | 3;
          if (*(int *)(iVar2 + 0x10) == 0) {
            return true;
          }
          func_0x0c596a48(*(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x28),4,0);
          return true;
        }
        *(byte *)((int)piVar4 + 0x32) = bVar1 & 0xfc | (bVar1 & 3) + 1 & 3;
      }
    }
  }
  FUN_0c7eb334();
  return true;
}


