// FUN_0c1aba28 @ 0xc1aba28  (FUN_0c3a2658)

bool FUN_0c1aba28(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_50;
  undefined1 auStack_44 [48];
  
  uStack_50 = func_0x0c131664(0);
  piVar1 = (int *)FUN_0c199708(&uStack_50,auStack_44);
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[2];
    if (piVar1[5] + 0x76c <= *param_1) {
      if (piVar1[5] + 0x76c == *param_1) {
        if (param_1[1] < piVar1[4] + 1) {
          return true;
        }
        if (piVar1[4] + 1 == param_1[1]) {
          if (param_1[2] < piVar1[3]) {
            return true;
          }
          if (piVar1[3] == param_1[2]) {
            iVar2 = param_1[3];
            if (iVar3 != iVar2 && iVar2 <= iVar3) {
              return true;
            }
            if ((iVar3 == iVar2) && (param_1[4] < piVar1[1])) {
              return true;
            }
            if ((iVar3 == iVar2) && (piVar1[1] == param_1[4])) {
              return param_1[5] < *piVar1;
            }
          }
        }
      }
      return false;
    }
  }
  return true;
}


