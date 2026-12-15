// FUN_0c86fe98 @ 0xc86fe98  (thumb)

void FUN_0c86fe98(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2ccc0f0c,0x2ccc0b78,0x2cdf9be4,param_1);
  FUN_0ca4ef40(6,0,0x2ccc0ebc,0x2ccc0b78,0x2cdf9c3c,param_1);
  if (cRam200eaf84 == '\0') {
    if (0 < iRam200eaf8c) {
      iVar3 = 0;
LAB_0c86fddc:
      if (0 < iRam20116aac) {
        do {
          iVar1 = 0;
          piVar2 = piRam20116aa4;
          do {
            iVar1 = iVar1 + 1;
            if (*piVar2 == *(int *)(iRam200eaf88 + iVar3 * 4)) {
              iVar3 = iVar3 + 1;
              *piVar2 = piRam20116aa4[iRam20116aac + 0x3fffffff];
              iRam20116aac = iRam20116aac + -1;
              if (iRam200eaf8c <= iVar3) {
                return;
              }
              goto LAB_0c86fddc;
            }
            piVar2 = piVar2 + 1;
          } while (iVar1 != iRam20116aac);
          iVar3 = iVar3 + 1;
          if (iRam200eaf8c <= iVar3) {
            return;
          }
        } while( true );
      }
    }
  }
  else if (iRam20116aa0 != 0) {
    iRam20116aa0 = iRam20116aa0 + -1;
    return;
  }
  return;
}


