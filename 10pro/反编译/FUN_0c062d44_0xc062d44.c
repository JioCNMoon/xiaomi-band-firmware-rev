// FUN_0c062d44 @ 0xc062d44  (thumb)

undefined4 FUN_0c062d44(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = param_1[2];
  if (((((iVar4 != 8000) && (iVar4 != 12000)) && (iVar4 != 16000)) &&
      (((iVar4 != 24000 && (iVar4 != 32000)) && ((iVar4 != 0xac44 && (iVar4 != 48000)))))) ||
     ((((iVar4 = param_1[5], iVar4 != 8000 && (iVar4 != 12000)) && (iVar4 != 16000)) ||
      (((((iVar3 = param_1[3], iVar3 != 8000 && (iVar3 != 12000)) && (iVar3 != 16000)) ||
        (((iVar2 = param_1[4], iVar2 != 8000 && (iVar2 != 12000)) && (iVar2 != 16000)))) ||
       ((iVar4 < iVar2 || (iVar3 < iVar4)))))))) {
    return 0xffffff9a;
  }
  uVar5 = param_1[6] - 10;
  if (uVar5 < 0x1f) {
    if (-1 < (int)((0x40000401U >> (uVar5 & 0xff)) << 0x1f)) {
      return 0xffffff99;
    }
  }
  else if (param_1[6] != 0x3c) {
    return 0xffffff99;
  }
  if (100 < (uint)param_1[8]) {
    return 0xffffff97;
  }
  if (1 < (uint)param_1[0xc]) {
    return 0xffffff94;
  }
  if (1 < (uint)param_1[0xd]) {
    return 0xffffff93;
  }
  if (1 < (uint)param_1[10]) {
    return 0xffffff95;
  }
  if (((*param_1 - 1U < 2) && (param_1[1] - 1U < 2)) && (param_1[1] <= *param_1)) {
    if ((uint)param_1[9] < 0xb) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffff96;
    }
    return uVar1;
  }
  return 0xffffff91;
}


