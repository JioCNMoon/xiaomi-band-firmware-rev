// FUN_0c9c816c @ 0xc9c816c  (thumb)

int * FUN_0c9c816c(int *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcStack_18;
  uint uStack_14;
  
  FUN_0c9c803c(&pcStack_18);
  if (uStack_14 == 1) {
    cVar1 = *pcStack_18;
  }
  else {
    if (uStack_14 != 2) {
      if (uStack_14 == 0) {
        *param_1 = 0x2ccef414;
        param_1[1] = 0;
        return param_1;
      }
      goto LAB_0c9c819c;
    }
    if (*pcStack_18 != '.') goto LAB_0c9c819c;
    cVar1 = pcStack_18[1];
  }
  if (cVar1 == '.') {
    *param_1 = 0x2ccef414;
    param_1[1] = 0;
    return param_1;
  }
LAB_0c9c819c:
  pcVar3 = pcStack_18 + uStack_14;
  do {
    if (pcVar3 == pcStack_18) goto LAB_0c9c81ac;
    pcVar3 = pcVar3 + -1;
  } while (*pcVar3 != '.');
  uVar2 = (int)pcVar3 - (int)pcStack_18;
  if (uVar2 - 1 < 0xfffffffd || uVar2 == 0xfffffffe) {
    if (uStack_14 < uVar2) {
      uStack_14 = FUN_0ca47fd4();
    }
    *param_1 = (int)pcVar3;
    param_1[1] = uStack_14 - uVar2;
    return param_1;
  }
LAB_0c9c81ac:
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


