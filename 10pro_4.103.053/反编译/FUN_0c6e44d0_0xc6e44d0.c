// FUN_0c6e44d0 @ 0xc6e44d0  (thumb)

undefined1 FUN_0c6e44d0(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 < 8) {
    return 0;
  }
  if (*(char *)(param_1 + 7) == '\0') {
    uVar2 = 8;
  }
  else {
    if (param_2 == 8) {
      return 0;
    }
    if (*(char *)(param_1 + 8) == 'P') {
      if (param_2 == 9) {
        return 0;
      }
      if (*(byte *)(param_1 + 9) == 0) {
        uVar2 = 9;
      }
      else {
        uVar2 = *(byte *)(param_1 + 9) + 10;
        if ((int)param_2 < (int)uVar2) {
          return 0;
        }
        FUN_0ca42cbc(0x2cc73ad4,param_1 + 10);
        if (uVar2 == param_2) {
          return 0;
        }
      }
    }
    else {
      uVar2 = 8;
    }
    cVar1 = *(char *)(param_1 + uVar2);
    if (cVar1 != 'M') goto LAB_0c6e4516;
    iVar3 = uVar2 + 1;
    if ((int)param_2 <= iVar3) {
      return 0;
    }
    uVar2 = iVar3 + *(byte *)(param_1 + iVar3) + 1;
  }
  if ((int)param_2 <= (int)uVar2) {
    return 0;
  }
  cVar1 = *(char *)(param_1 + uVar2);
LAB_0c6e4516:
  if ((cVar1 == -0x72) && ((int)(uVar2 + 1) < (int)param_2)) {
    uVar4 = (uint)*(byte *)(param_1 + uVar2 + 1);
    iVar3 = uVar2 + 2;
    if (((int)(uVar4 + iVar3) <= (int)param_2) &&
       (FUN_0ca42cbc(0x2cc73ae0,param_1 + iVar3,uVar4), uVar4 == 4)) {
      cVar1 = *(char *)(param_1 + iVar3);
      if (cVar1 == '\0') {
        return 2;
      }
      if (cVar1 == '\x01') {
        return 1;
      }
      if (cVar1 != '@') {
        return 3;
      }
    }
  }
  return 0;
}


