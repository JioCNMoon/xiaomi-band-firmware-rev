// FUN_0c53f1c0 @ 0xc53f1c0  (thumb)

void FUN_0c53f1c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int iVar6;
  undefined4 *unaff_r7;
  int iVar7;
  char in_ZR;
  
  while (in_ZR == '\0') {
    unaff_r4 = unaff_r4 + 100;
    if (unaff_r5 == unaff_r4) goto LAB_0c53f1de;
    param_1 = func_0x0c4c9518(unaff_r7 + 0x5c,unaff_r4);
    in_ZR = param_1 == 0;
  }
  FUN_0c53e8f0(param_1,unaff_r7 + 0x5c,*(undefined4 *)(unaff_r4 + 0x14),
               *(undefined4 *)(unaff_r4 + 0x18));
LAB_0c53f1de:
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c53e8d0();
  }
  else {
    puVar1[0xc] = 0;
  }
  uVar3 = unaff_r7[0x5d];
  uVar4 = unaff_r7[0x5e];
  uVar5 = unaff_r7[0x5f];
  *puVar1 = unaff_r7[0x5c];
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  uVar3 = unaff_r7[0x61];
  uVar4 = unaff_r7[0x62];
  uVar5 = unaff_r7[99];
  puVar1[4] = unaff_r7[0x60];
  puVar1[5] = uVar3;
  puVar1[6] = uVar4;
  puVar1[7] = uVar5;
  uVar3 = unaff_r7[0x65];
  uVar4 = unaff_r7[0x66];
  uVar5 = unaff_r7[0x67];
  iVar6 = *unaff_r6;
  puVar1[8] = unaff_r7[100];
  puVar1[9] = uVar3;
  puVar1[10] = uVar4;
  puVar1[0xb] = uVar5;
  if (iVar6 == 0) {
    FUN_0c130d20(6,0x2cbcd770,0x2cbcdc44,0x2cd2fae0);
  }
  else {
    puVar1[0xc] = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 **)(iVar6 + 0x30) = puVar1;
  }
  FUN_0c53e638();
  iVar7 = iRam20119ce4;
  iVar6 = *(int *)(iRam20119ce4 + 0x30);
  do {
    if (iVar6 == 0) {
      FUN_0c130d20(6,0x2cbcd998,0x2cbcdc44,0x2cd2f9e8);
LAB_0c53f270:
      *unaff_r7 = 0x130b11;
      *(undefined2 *)(unaff_r7 + 2) = 0xd;
      *(undefined1 *)(unaff_r7 + 4) = 0;
      FUN_0c9e5204();
      return;
    }
    iVar2 = func_0x0c4c9518(unaff_r7 + 0x5c,iVar6);
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)report_screen_on_count_power_event(0x34);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0c53e8d0();
        iVar7 = iRam20119ce4;
      }
      else {
        puVar1[0xc] = 0;
      }
      uVar3 = unaff_r7[0x5d];
      uVar4 = unaff_r7[0x5e];
      uVar5 = unaff_r7[0x5f];
      *puVar1 = unaff_r7[0x5c];
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar3 = unaff_r7[0x61];
      uVar4 = unaff_r7[0x62];
      uVar5 = unaff_r7[99];
      puVar1[4] = unaff_r7[0x60];
      puVar1[5] = uVar3;
      puVar1[6] = uVar4;
      puVar1[7] = uVar5;
      uVar3 = unaff_r7[0x65];
      uVar4 = unaff_r7[0x66];
      uVar5 = unaff_r7[0x67];
      puVar1[8] = unaff_r7[100];
      puVar1[9] = uVar3;
      puVar1[10] = uVar4;
      puVar1[0xb] = uVar5;
      FUN_0c53eb84(iVar7,puVar1);
      aod_alarm_cb(puVar1);
      goto LAB_0c53f270;
    }
    iVar6 = *(int *)(iVar6 + 0x30);
  } while( true );
}


