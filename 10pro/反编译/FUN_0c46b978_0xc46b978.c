// FUN_0c46b978 @ 0xc46b978  (thumb)

void FUN_0c46b978(byte *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char cVar6;
  
  if ((iRam20110f70 != 0) && (cRam20110f41 != '\0')) {
    if (cRam200d11b0 == '\0') {
      cRam200d11b0 = 1;
      return;
    }
    uVar4 = (uint)*param_1;
    if (uVar4 == 4) {
      if (param_1[0x1c] != 0) {
        cVar6 = '\0';
        piVar5 = *(int **)(param_1 + 0x18);
        piVar2 = piVar5 + (uint)param_1[0x1c] * 2;
        do {
          iVar3 = *piVar5;
          piVar1 = piVar5 + 1;
          piVar5 = piVar5 + 2;
          if (iRam20110f3c == *piVar1 && iRam20110f38 == iVar3) {
            cVar6 = cRam200d11b0;
          }
        } while (piVar2 != piVar5);
        if (cVar6 == '\0') {
          return;
        }
        goto LAB_0c46b9ba;
      }
    }
    else if (uVar4 < 5) {
      if ((uVar4 - 2 < 2) &&
         (*(int *)(param_1 + 0xc) == iRam20110f3c && *(int *)(param_1 + 8) == iRam20110f38)) {
LAB_0c46b9ba:
        FUN_0c9d9860(0x140000);
        return;
      }
    }
    else if (uVar4 == 5) goto LAB_0c46b9ba;
  }
  return;
}


