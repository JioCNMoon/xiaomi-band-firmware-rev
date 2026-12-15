// FUN_0cb4e790 @ 0xcb4e790  (thumb)

int FUN_0cb4e790(undefined4 param_1,undefined2 param_2,char param_3,undefined4 param_4,
                undefined1 param_5)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  
  iVar4 = FUN_0cb4e9d4(1);
  if ((iVar4 == 0) || (iVar4 = FUN_0cb4e9dc(1), 0x4f < iVar4 - 1U)) {
    iVar4 = -1;
  }
  else {
    *piRam2014c37c = 0x2014c380;
    FUN_0cb59bdc();
    FUN_0cb54bb8();
    piVar1 = piRam2014c37c;
    iVar4 = *piRam2014c37c;
    *(undefined1 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    puVar9 = (undefined1 *)(iVar4 + 0x1f);
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
    } while (puVar9 != (undefined1 *)(iVar4 + 0x3a));
    uVar3 = FUN_0cb4ebd0(param_1);
    piVar2 = piRam2014c37c;
    *(undefined1 *)((int)piVar1 + 0x3e6) = uVar3;
    *(undefined2 *)(piVar2 + 0xf9) = param_2;
    iVar4 = 0;
    pcVar5 = (char *)0x2014c338;
    pcVar6 = (char *)0x2cd1d210;
    do {
      if (*pcVar6 == '\0') goto LAB_0cb4e81c;
      iVar4 = iVar4 + 1;
      *pcVar5 = *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar4 != 0x11);
    iVar4 = 0x10;
LAB_0cb4e81c:
    iVar8 = 0;
    pcVar5 = (char *)0x2014c348;
    *(undefined1 *)(iVar4 + 0x2014c338) = 0;
    pcVar6 = (char *)0x2cd1d21c;
    do {
      if (*pcVar6 == '\0') goto LAB_0cb4e838;
      iVar8 = iVar8 + 1;
      pcVar5 = pcVar5 + 1;
      *pcVar5 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (iVar8 != 0x11);
    iVar8 = 0x10;
LAB_0cb4e838:
    *(undefined1 *)(iVar8 + 0x2014c349) = 0;
    uRam2014c364 = 0x10000;
    uRam2014c368 = 2;
    uRam2014c35a = 8;
    uRam2014c360 = 0x800080;
    uRam2014c36c = 0;
    uRam2014c35c = 0x800048;
    FUN_0cb51244(*piVar2);
    piVar1 = piRam2014c37c;
    *(char *)(piRam2014c37c + 0x109) = param_3;
    if (param_3 == '\0') {
      uVar7 = 0x22;
    }
    else {
      uVar7 = 0x84;
    }
    iVar4 = FUN_0cb4e9ec(piVar1,uVar7);
    if ((iVar4 == 0) && (iVar4 = FUN_0cb4eb60(piRam2014c37c,0x2014c338,1), iVar4 == 0)) {
      FUN_0cb4f304(piRam2014c37c,param_4,0);
      *(undefined1 *)((int)piRam2014c37c + 0x425) = param_5;
      return 0;
    }
  }
  return iVar4;
}


