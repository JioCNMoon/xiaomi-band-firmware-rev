// FUN_0c568830 @ 0xc568830  (thumb)

int FUN_0c568830(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = FUN_0c568438(0x2cbd973c);
  if (uVar1 == 0) {
    return -1;
  }
  iVar2 = func_0x0c4c7a40();
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbd974c,0x2cb8b454,0x2cd3789c,param_4);
    return -1;
  }
  func_0x0c4c9520(iVar2,0,uVar1);
  iVar3 = remotewidget(0x2cbd973c,0,iVar2,uVar1);
  if (iVar3 < 0) goto LAB_0c56895c;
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
          goto LAB_0c5689ca;
        }
        uVar6 = 1;
        uVar8 = uVar6;
        goto LAB_0c5688a6;
      }
      break;
    }
    uVar6 = uVar6 + 1;
    uVar8 = uVar1;
  } while (uVar1 != uVar6);
  uVar4 = FUN_0c1306b4(iVar2);
  uVar8 = uVar8 + 1;
  *param_1 = uVar4;
  uVar6 = uVar8;
  if (uVar8 < uVar1) {
LAB_0c5688a6:
    do {
      if (*(char *)(iVar2 + uVar6) == '\0') break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    if (uVar8 == uVar6) goto LAB_0c568982;
    uVar4 = FUN_0c1306b4(uVar8 + iVar2);
    uVar8 = uVar6;
  }
  else {
LAB_0c568982:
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
    if (uVar8 == uVar6) goto LAB_0c5689d2;
    uVar4 = FUN_0c1306b4(iVar2 + uVar8);
    uVar8 = uVar6;
  }
  else {
LAB_0c5689d2:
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
    if (uVar6 == uVar8) goto LAB_0c5689ca;
    uVar4 = FUN_0c1306b4(iVar2 + uVar8);
    uVar8 = uVar6;
  }
  else {
LAB_0c5689ca:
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
    if (uVar6 == uVar8) goto LAB_0c5689a0;
    uVar4 = FUN_0c1306b4(iVar2 + uVar8);
    uVar8 = uVar6;
  }
  else {
LAB_0c5689a0:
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
    if (uVar6 == uVar8) goto LAB_0c56899c;
    uVar4 = FUN_0c1306b4(iVar2 + uVar8);
  }
  else {
LAB_0c56899c:
    uVar4 = 0;
  }
  param_1[5] = uVar4;
LAB_0c56895c:
  func_0x0c4c7aa8(iVar2);
  return iVar3;
}


