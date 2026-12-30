// FUN_0c984dbc @ 0xc984dbc  (thumb)

void FUN_0c984dbc(undefined4 param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c130d20(6,0x2ccaa924,0x2ccaa634,0x2cdb999c,param_1);
  if (*param_2 == '\0') {
    iVar3 = *(int *)(param_2 + 8);
    if (0 < iVar3) {
      iVar4 = 0;
LAB_0c984df4:
      if (0 < iRam2013e94c) {
        do {
          iVar1 = 0;
          piVar2 = piRam2013e944;
          do {
            iVar1 = iVar1 + 1;
            if (*piVar2 == *(int *)(*(int *)(param_2 + 4) + iVar4 * 4)) {
              iVar4 = iVar4 + 1;
              *piVar2 = piRam2013e944[iRam2013e94c + 0x3fffffff];
              iRam2013e94c = iRam2013e94c + -1;
              iVar3 = *(int *)(param_2 + 8);
              if (iVar3 <= iVar4) {
                return;
              }
              goto LAB_0c984df4;
            }
            piVar2 = piVar2 + 1;
          } while (iVar1 != iRam2013e94c);
          iVar4 = iVar4 + 1;
          if (iVar3 <= iVar4) {
            return;
          }
        } while( true );
      }
    }
  }
  else if (iRam2013e940 != 0) {
    iRam2013e940 = iRam2013e940 + -1;
    return;
  }
  return;
}


