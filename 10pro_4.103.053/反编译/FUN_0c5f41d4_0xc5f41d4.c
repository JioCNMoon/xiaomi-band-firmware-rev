// FUN_0c5f41d4 @ 0xc5f41d4  (thumb)

int FUN_0c5f41d4(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = FUN_0c65f4d0(0x2cc442a0);
  if (uVar1 == 0) {
    return -1;
  }
  iVar2 = func_0x0c596660();
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc44288,0x2cc441a0,0x2cdc40f8);
    return -1;
  }
  func_0x0c595e00(iVar2,0,uVar1);
  iVar3 = FUN_0c65f300(0x2cc442a0,0,iVar2,uVar1);
  if (iVar3 < 0) goto LAB_0c5f4302;
  uVar6 = 0;
  pcVar5 = (char *)(iVar2 + -1);
  do {
    pcVar5 = pcVar5 + 1;
    if (*pcVar5 == '\0') {
      uVar8 = uVar6;
      if (uVar6 == 0) {
        *(undefined1 *)param_1 = 0;
        *(undefined1 *)((int)param_1 + 1) = 0;
        *(undefined1 *)((int)param_1 + 2) = 0;
        *(undefined1 *)((int)param_1 + 3) = 0;
        if (uVar1 == 1) {
          uVar8 = 3;
          *(undefined1 *)(param_1 + 1) = 0;
          *(undefined1 *)((int)param_1 + 5) = 0;
          *(undefined1 *)((int)param_1 + 6) = 0;
          *(undefined1 *)((int)param_1 + 7) = 0;
          *(undefined1 *)(param_1 + 2) = 0;
          *(undefined1 *)((int)param_1 + 9) = 0;
          *(undefined1 *)((int)param_1 + 10) = 0;
          *(undefined1 *)((int)param_1 + 0xb) = 0;
          goto LAB_0c5f4378;
        }
        uVar6 = 1;
        uVar8 = uVar6;
        goto LAB_0c5f424c;
      }
      break;
    }
    uVar6 = uVar6 + 1;
    uVar8 = uVar1;
  } while (uVar1 != uVar6);
  uVar4 = FUN_0ca4e878(iVar2);
  uVar8 = uVar8 + 1;
  *param_1 = uVar4;
  uVar6 = uVar8;
  if (uVar8 < uVar1) {
LAB_0c5f424c:
    do {
      if (*(char *)(iVar2 + uVar6) == '\0') break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    if (uVar6 == uVar8) goto LAB_0c5f432c;
    uVar4 = FUN_0ca4e878(uVar8 + iVar2);
    uVar8 = uVar6;
  }
  else {
LAB_0c5f432c:
    uVar4 = 0;
  }
  uVar8 = uVar8 + 1;
  param_1[1] = uVar4;
  uVar6 = uVar8;
  if (uVar8 < uVar1) {
    do {
      if (*(char *)(iVar2 + uVar6) == '\0') break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    if (uVar8 == uVar6) goto LAB_0c5f4380;
    uVar4 = FUN_0ca4e878(iVar2 + uVar8);
    uVar8 = uVar6;
  }
  else {
LAB_0c5f4380:
    uVar4 = 0;
  }
  uVar8 = uVar8 + 1;
  param_1[2] = uVar4;
  uVar6 = uVar8;
  if (uVar8 < uVar1) {
    do {
      if (*(char *)(iVar2 + uVar6) == '\0') break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    if (uVar6 == uVar8) goto LAB_0c5f4378;
    uVar4 = FUN_0ca4e878(iVar2 + uVar8);
    uVar8 = uVar6;
  }
  else {
LAB_0c5f4378:
    uVar4 = 0;
  }
  uVar8 = uVar8 + 1;
  param_1[3] = uVar4;
  uVar6 = uVar8;
  if (uVar8 < uVar1) {
    do {
      if (*(char *)(iVar2 + uVar6) == '\0') break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    if (uVar6 == uVar8) goto LAB_0c5f434e;
    uVar4 = FUN_0ca4e878(iVar2 + uVar8);
    uVar8 = uVar6;
  }
  else {
LAB_0c5f434e:
    uVar4 = 0;
  }
  uVar8 = uVar8 + 1;
  param_1[4] = uVar4;
  uVar6 = uVar8;
  if (uVar8 < uVar1) {
    do {
      uVar7 = uVar6 + 1;
      if (*(char *)(iVar2 + uVar6) == '\0') break;
      uVar6 = uVar7;
    } while (uVar7 < uVar1);
    if (uVar6 == uVar8) goto LAB_0c5f434a;
    uVar4 = FUN_0ca4e878(iVar2 + uVar8);
  }
  else {
LAB_0c5f434a:
    uVar4 = 0;
  }
  param_1[5] = uVar4;
LAB_0c5f4302:
  func_0x0c596b38(iVar2);
  return iVar3;
}


