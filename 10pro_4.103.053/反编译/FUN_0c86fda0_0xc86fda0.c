// FUN_0c86fda0 @ 0xc86fda0  (thumb)

void FUN_0c86fda0(undefined4 param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  FUN_0ca4ef40(6,0,0x2ccc0ebc,0x2ccc0b78,0x2cdf9c3c,param_1);
  if (*param_2 == '\0') {
    iVar3 = *(int *)(param_2 + 8);
    if (0 < iVar3) {
      iVar4 = 0;
LAB_0c86fddc:
      if (0 < iRam20116aac) {
        do {
          iVar1 = 0;
          piVar2 = piRam20116aa4;
          do {
            iVar1 = iVar1 + 1;
            if (*piVar2 == *(int *)(*(int *)(param_2 + 4) + iVar4 * 4)) {
              iVar4 = iVar4 + 1;
              *piVar2 = piRam20116aa4[iRam20116aac + 0x3fffffff];
              iRam20116aac = iRam20116aac + -1;
              iVar3 = *(int *)(param_2 + 8);
              if (iVar3 <= iVar4) {
                return;
              }
              goto LAB_0c86fddc;
            }
            piVar2 = piVar2 + 1;
          } while (iVar1 != iRam20116aac);
          iVar4 = iVar4 + 1;
          if (iVar3 <= iVar4) {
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


