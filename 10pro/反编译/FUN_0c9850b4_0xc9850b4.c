// FUN_0c9850b4 @ 0xc9850b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9850b4(uint param_1,undefined1 *param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  uint *puVar5;
  
  cVar4 = cRam2013e93d;
  if (cRam2013e93d == '\0') {
    *param_2 = 1;
    *param_3 = '\0';
    return;
  }
  if (iRam2013e940 != 0) {
    *param_2 = 1;
    uVar1 = _FUN_0c9851c0;
    *param_3 = '\0';
    FUN_0c130d20(6,0x2ccaaa48,0x2ccaa634,uVar1,param_4);
    return;
  }
  if ((((param_1 == 0x1000007) || (param_1 == 0x1001e0f)) || (param_1 == 0x2000007)) ||
     ((param_1 == 0x200140e || (param_1 == 0x2001e0f)))) {
    *param_2 = 1;
    uVar2 = _FUN_0c9851cc;
    uVar1 = _FUN_0c9851c0;
    *param_3 = '\0';
    FUN_0c130d20(6,uVar2,0x2ccaa634,uVar1,param_4);
    return;
  }
  if (0 < iRam2013e94c) {
    puVar5 = (uint *)(iRam2013e944 + -4);
    iVar3 = 0;
    do {
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + 1;
      if (param_1 == *puVar5) {
        *param_2 = 1;
        uVar1 = _FUN_0c9851c0;
        *param_3 = '\0';
        FUN_0c130d20(6,0x2ccaaa9c,0x2ccaa634,uVar1,param_4);
        return;
      }
    } while (iVar3 != iRam2013e94c);
  }
  *param_2 = 0;
  if (((cRam2013e93e == '\0') && (iRam2013e94c < 1)) && (iRam2013e940 == 0 && iRam2013e950 == 0)) {
    if ((param_1 & 0xff) != 3) {
      cVar4 = (param_1 & 0xff) == 0xc;
    }
    *param_3 = cVar4;
    return;
  }
  *param_3 = '\0';
  return;
}


