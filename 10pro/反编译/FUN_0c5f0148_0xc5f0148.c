// FUN_0c5f0148 @ 0xc5f0148  (thumb)

undefined4 FUN_0c5f0148(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *puVar5;
  undefined4 *unaff_r10;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = 500;
  uStack00000004 = 0;
  FUN_0c223b84(param_1,&UNK_0c6afc0d,1000,0);
  iVar1 = FUN_0c2265f8(*unaff_r10,0x20124628,0x2ccf2e2c,&UNK_0c6afae9);
  iVar2 = FUN_0c2265f8(*unaff_r10,0x20124580,0x2ccf2efc,&UNK_0c6afa2d);
  if (iVar1 < 0) {
    FUN_0c5ed29c(0x2cbfce44);
    if (iVar2 < 0) goto FUN_0c5f0094;
  }
  else {
    if (iVar2 < 0) {
      FUN_0c5ed29c(0x2cbfce44);
      FUN_0c2266f8(0x20124628);
      goto FUN_0c5f0094;
    }
    iVar2 = FUN_0c5f4b1c();
    *(undefined4 *)(unaff_r7 + 0xc) = 4;
    if (iVar2 == 0) {
      iVar2 = 6;
      *(undefined4 *)(unaff_r7 + 0x10) = 8;
      do {
        iVar3 = FUN_0c22982c(iVar1,0xa6c,unaff_r7 + 0xc);
        if (iVar3 == 0) break;
        FUN_0c135d0c(2000);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      Music(uRam201246b0,40000);
    }
    else {
      iVar2 = 6;
      *(undefined4 *)(unaff_r7 + 0x10) = 0x10;
      do {
        iVar3 = FUN_0c22982c(iVar1,0xa6c,unaff_r7 + 0xc);
        if (iVar3 == 0) break;
        FUN_0c135d0c(2000);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      Music(uRam201246b0,5000);
    }
    FUN_0c21b9a4(*unaff_r10,0);
    pcVar4 = (char *)*unaff_r8;
    if (*pcVar4 == '\x03') {
      FUN_0c5ed29c(0x2cbfce9c);
      if (0 < unaff_r5) {
        iVar1 = 0;
        do {
          func_0x0c4c8980();
          unaff_r4 = unaff_r4 + 1;
          puVar6 = (undefined4 *)(*(int *)(*unaff_r8 + 0x24) + iVar1);
          puVar5 = (undefined4 *)(*(int *)(*unaff_r8 + 0x20) + iVar1);
          FUN_0c67ddfc(puVar6[2]);
          FUN_0c67ddfc(puVar6[1]);
          FUN_0c67ddfc(*puVar6);
          FUN_0c67ddfc(puVar5[2]);
          FUN_0c67ddfc(puVar5[1]);
          uVar7 = FUN_0c67ddfc(*puVar5);
          _uStack00000000 = uVar7;
          FUN_0c12a8bc();
          FUN_0c5ed29c(0x2cb417c4);
          iVar1 = iVar1 + 0xc;
        } while (unaff_r5 != unaff_r4);
      }
      FUN_0c2266f8(0x20124628);
    }
    else {
      pcVar4[3] = '\0';
      pcVar4[4] = '\0';
      FUN_0c5ed29c(0x2cbfce78);
      FUN_0c2266f8(0x20124628);
    }
  }
  FUN_0c2266f8(0x20124580);
FUN_0c5f0094:
  aod_alarm_cb();
  iVar1 = *unaff_r8;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x20) != 0) {
      aod_alarm_cb();
    }
    if (*(int *)(iVar1 + 0x24) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(iVar1);
    *unaff_r8 = 0;
  }
  uRam201246d0 = 0;
  return 1;
}


