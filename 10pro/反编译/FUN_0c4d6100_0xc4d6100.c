// FUN_0c4d6100 @ 0xc4d6100  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d6100(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *unaff_r5;
  int unaff_r7;
  undefined8 uVar13;
  
  iVar8 = report_screen_on_count_power_event(0x88);
  *unaff_r5 = iVar8;
  if (iVar8 == 0) {
    FUN_0c130d20(3,0x2cb99c54,0x2cb7aa24,0x2cd29bc0);
    return;
  }
  FUN_0c223994(uRam20125700,iVar8);
  func_0x0c4c8090();
  iVar8 = FUN_0c4ba58c(10);
  cVar3 = FUN_0c4ba58c(1);
  cVar4 = FUN_0c4ba58c(2);
  uVar13 = FUN_0c4ba58c(3);
  *(undefined8 *)(unaff_r7 + 0x10) = uVar13;
  if (0x2711 < iVar8 - 1U) {
    return;
  }
  *(char *)(unaff_r7 + 8) = cVar4;
  puRam20114af4 = (undefined4 *)FUN_0c4cab40();
  FUN_0c4c6cf0(*puRam20114af4);
  puVar2 = puRam20114af4;
  if (*(char *)(puRam20114af4 + 1) == '\x02') {
    iVar8 = FUN_0c4d5614(puRam20114af4[8],0);
    if ((iVar8 != 0) && (uVar10 = *(uint *)(iVar8 + 6), uVar10 != 0)) {
      uVar12 = 0;
      do {
        while( true ) {
          iVar7 = *(int *)(iVar8 + 10) + uVar12 * 0xc;
          if (*(short *)(iVar7 + 8) != 3) break;
          *(undefined1 *)(iVar7 + 8) = 2;
          *(undefined1 *)(iVar7 + 9) = 0;
          uVar10 = *(uint *)(iVar8 + 6);
          uVar12 = uVar12 + 1 & 0xff;
          if (uVar10 <= uVar12) goto LAB_0c4d61b2;
        }
        if (*(short *)(iVar7 + 8) == 1) {
          *(byte *)(iVar7 + 10) = *(byte *)(iVar7 + 10) | 1;
          uVar10 = *(uint *)(iVar8 + 6);
        }
        uVar12 = uVar12 + 1 & 0xff;
      } while (uVar12 < uVar10);
    }
LAB_0c4d61b2:
    uVar11 = 0;
    uVar9 = uVar11;
  }
  else {
    iVar8 = FUN_0c4f7e94(puRam20114af4[7],0x26);
    cVar5 = FUN_0c4ba58c(2);
    if (iVar8 == 0) {
      if (cVar5 == '\0') {
        uVar9 = FUN_0c4f7e94(puVar2[7],0x14);
        uVar11 = 1;
      }
      else {
        uVar11 = 1;
        uVar9 = 0;
      }
    }
    else {
      uVar11 = 1;
      uVar9 = 0;
    }
  }
  uVar6 = puVar2[8];
  *(undefined4 *)(unaff_r7 + 4) = uVar11;
  FUN_0c4d56d0(uVar6,0x13,0);
  FUN_0c4d5670(puVar2[8],0,4,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c4d5670(puVar2[8],0,2,uVar9);
  if (iRam20114b1c == 0) {
    iRam20114b1c = FUN_0c9b2a54(0x2cbb7e68);
  }
  puVar2 = puRam20114af4;
  FUN_0c131664(0);
  FUN_0c130d20(6,0x2cbb7e84,0x2cbb7e74,_FUN_0c4d6254);
  if ((puVar2 == (undefined4 *)0x0) || (iVar8 = puVar2[7], iVar8 == 0)) goto LAB_0c4d60aa;
  iVar8 = FUN_0c4f7e94(iVar8,0x11);
  iVar7 = FUN_0c3ff490();
  if (iVar7 == 0) {
    FUN_0c130d20(6,0x2cbb7e9c,0x2cb7aa24,_FUN_0c4d6254);
    FUN_0c31ae44(0x2cbb7ec8,(int)(char)iVar8);
    FUN_0c130d20(6,_FUN_0c4d6268,0x2cb7aa24,_FUN_0c4d6254);
    if (iVar8 != 0) goto LAB_0c4d61e2;
  }
  else {
    FUN_0c130d20(6,0x2cbb7e9c,0x2cb7aa24,_FUN_0c4d6254);
    FUN_0c31ae44(0x2cbb7ec8,1);
    FUN_0c130d20(6,_FUN_0c4d6268,0x2cb7aa24,_FUN_0c4d6254);
LAB_0c4d61e2:
    if ((iRam20114b1c != 0) && (iRam20114b00 == 0)) {
      uRam20114afc = 1;
      FUN_0c9b2d64();
      FUN_0c9b2d10(iRam20114b1c,2);
      iRam20114b00 = FUN_0c9b2e64(iRam20114b1c);
      FUN_0c130d20(6,0x2cbb7f1c,0x2cb7aa24,0x2cd29b94);
      uRam200d537c = FUN_0c9b2e0c(iRam20114b1c);
    }
    iVar8 = FUN_0c9b22dc();
    if (iVar8 < 10000) {
      if (iVar8 - 1U < 9999) {
        uRam20114af8 = func_0x0c4c7ed0(&UNK_0c596379,10000,0);
      }
    }
    else {
      uRam20114af8 = func_0x0c4c7ed0(&UNK_0c596379,iVar8,0);
    }
    uRam20114aec = FUN_0c981450(0x1d0003,&UNK_0c596725,0);
  }
  if (iRam20114b04 == 0) {
    iRam20114b04 = FUN_0c9e5048(0x2ccdb8e0,&UNK_0c59660d);
  }
LAB_0c4d60aa:
  FUN_0c982f18(&UNK_0c5967d5);
  backIn(&UNK_0c59655d);
  uRam20114af1 = 0;
  font_family_arr();
  pcVar1 = _FUN_0c4d6278;
  FUN_0c4dcfd8();
  if ((*pcVar1 == '\0') && (FUN_0c4ca728(6), *pcVar1 == '\0')) {
    if (cVar3 == '\x02') {
      FUN_0c4ca934();
      if (9 < (byte)(cVar4 - 1U)) {
        return;
      }
      FUN_0c4ca934();
      FUN_0c4ca7b0(4);
      return;
    }
  }
  else {
    FUN_0c4ca934();
  }
  if ((byte)(cVar4 - 1U) < 10) {
    FUN_0c4ca934();
    FUN_0c4ca7b0(4);
  }
  if ((iRam20114b14 == 0) && (cVar3 == '\x03')) {
    iRam20114b14 = FUN_0c981450(0xf0001,&UNK_0c5965cd,0);
  }
  return;
}


