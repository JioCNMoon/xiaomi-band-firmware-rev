// FUN_0c1abaa4 @ 0xc1abaa4  (thumb)

bool FUN_0c1abaa4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_50;
  undefined1 auStack_44 [48];
  
  uStack_50 = FUN_0c131664(0);
  piVar1 = (int *)FUN_0c199708(&uStack_50,auStack_44);
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[2];
    if (*param_1 <= piVar1[5] + 0x76c) {
      if (piVar1[5] + 0x76c == *param_1) {
        if (piVar1[4] + 1 < param_1[1]) {
          return true;
        }
        if (piVar1[4] + 1 == param_1[1]) {
          if (piVar1[3] < param_1[2]) {
            return true;
          }
          if (piVar1[3] == param_1[2]) {
            iVar2 = param_1[3];
            if (iVar3 < iVar2) {
              return true;
            }
            if ((iVar3 == iVar2) && (piVar1[1] < param_1[4])) {
              return true;
            }
            if ((iVar3 == iVar2) && (piVar1[1] == param_1[4])) {
              return *piVar1 < param_1[5];
            }
          }
        }
      }
      return false;
    }
  }
  return true;
}


