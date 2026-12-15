// FUN_0ca9a478 @ 0xca9a478  (thumb)

bool FUN_0ca9a478(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_50;
  undefined1 auStack_44 [48];
  
  uStack_50 = (*pcRam200ef06c)(0);
  piVar1 = (int *)FUN_0ca87d70(&uStack_50,auStack_44);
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


