// FUN_0c4d5f24 @ 0xc4d5f24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d5f24(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uStack_34;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,_FUN_0c4d6298,0x2cb7aa24,_FUN_0c4d6248);
    return;
  }
  uRam20114b08 = param_1;
  iRam20114b0c = param_2;
  (*(code *)*puRam200eb688)(param_1,0);
  FUN_0c130d20(6,0x2cbb7e48,0x2cb7aa24,_FUN_0c4d6248);
  if (iRam20114b18 == 0) {
    iRam20114b18 = report_screen_on_count_power_event(0x88);
    if (iRam20114b18 == 0) {
      FUN_0c130d20(3,0x2cb99c54,0x2cb7aa24,0x2cd29bc0);
      return;
    }
    FUN_0c223994(uRam20125700,iRam20114b18);
  }
  func_0x0c4c8090(param_2);
  iVar6 = FUN_0c4ba58c(10);
  cVar3 = FUN_0c4ba58c(1);
  cVar4 = FUN_0c4ba58c(2);
  uVar12 = FUN_0c4ba58c(3);
  if (0x2711 < iVar6 - 1U) {
    return;
  }
  puRam20114af4 = (undefined4 *)FUN_0c4cab40(param_1,iVar6,cVar4,uStack_34,uVar12,cVar3);
  FUN_0c4c6cf0(*puRam20114af4);
  puVar2 = puRam20114af4;
  if (*(char *)(puRam20114af4 + 1) == '\x02') {
    iVar6 = FUN_0c4d5614(puRam20114af4[8],0);
    if ((iVar6 != 0) && (uVar9 = *(uint *)(iVar6 + 6), uVar9 != 0)) {
      uVar11 = 0;
      do {
        while( true ) {
          iVar7 = *(int *)(iVar6 + 10) + uVar11 * 0xc;
          if (*(short *)(iVar7 + 8) != 3) break;
          *(undefined1 *)(iVar7 + 8) = 2;
          *(undefined1 *)(iVar7 + 9) = 0;
          uVar9 = *(uint *)(iVar6 + 6);
          uVar11 = uVar11 + 1 & 0xff;
          if (uVar9 <= uVar11) goto LAB_0c4d61b2;
        }
        if (*(short *)(iVar7 + 8) == 1) {
          *(byte *)(iVar7 + 10) = *(byte *)(iVar7 + 10) | 1;
          uVar9 = *(uint *)(iVar6 + 6);
        }
        uVar11 = uVar11 + 1 & 0xff;
      } while (uVar11 < uVar9);
    }
LAB_0c4d61b2:
    uVar10 = 0;
    uVar8 = uVar10;
  }
  else {
    iVar6 = FUN_0c4f7e94(puRam20114af4[7],0x26);
    cVar5 = FUN_0c4ba58c(2);
    if (iVar6 == 0) {
      if (cVar5 == '\0') {
        uVar8 = FUN_0c4f7e94(puVar2[7],0x14);
        uVar10 = 1;
      }
      else {
        uVar10 = 1;
        uVar8 = 0;
      }
    }
    else {
      uVar10 = 1;
      uVar8 = 0;
    }
  }
  FUN_0c4d56d0(puVar2[8],0x13,0);
  FUN_0c4d5670(puVar2[8],0,4,uVar10);
  FUN_0c4d5670(puVar2[8],0,2,uVar8);
  if (iRam20114b1c == 0) {
    iRam20114b1c = FUN_0c9b2a54(0x2cbb7e68);
  }
  puVar2 = puRam20114af4;
  uVar12 = FUN_0c131664(0);
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  FUN_0c130d20(6,0x2cbb7e84,0x2cbb7e74,_FUN_0c4d6254,uVar12);
  if ((puVar2 == (undefined4 *)0x0) || (iVar6 = puVar2[7], iVar6 == 0)) goto LAB_0c4d60aa;
  iVar6 = FUN_0c4f7e94(iVar6,0x11);
  iVar7 = FUN_0c3ff490();
  if (iVar7 == 0) {
    FUN_0c130d20(6,0x2cbb7e9c,0x2cb7aa24,_FUN_0c4d6254,iVar6,uVar8);
    FUN_0c31ae44(0x2cbb7ec8,(int)(char)iVar6);
    FUN_0c130d20(6,_FUN_0c4d6268,0x2cb7aa24,_FUN_0c4d6254);
    if (iVar6 != 0) goto LAB_0c4d61e2;
  }
  else {
    FUN_0c130d20(6,0x2cbb7e9c,0x2cb7aa24,_FUN_0c4d6254,1,uVar8);
    FUN_0c31ae44(0x2cbb7ec8,1);
    FUN_0c130d20(6,_FUN_0c4d6268,0x2cb7aa24,_FUN_0c4d6254);
LAB_0c4d61e2:
    if ((iRam20114b1c != 0) && (iRam20114b00 == 0)) {
      uRam20114afc = 1;
      FUN_0c9b2d64();
      FUN_0c9b2d10(iRam20114b1c,2);
      iRam20114b00 = FUN_0c9b2e64(iRam20114b1c);
      FUN_0c130d20(6,0x2cbb7f1c,0x2cb7aa24,0x2cd29b94,iRam20114b00);
      uRam200d537c = FUN_0c9b2e0c(iRam20114b1c);
    }
    iVar6 = FUN_0c9b22dc();
    if (iVar6 < 10000) {
      if (iVar6 - 1U < 9999) {
        uRam20114af8 = func_0x0c4c7ed0(&UNK_0c596379,10000,0);
      }
    }
    else {
      uRam20114af8 = func_0x0c4c7ed0(&UNK_0c596379,iVar6,0);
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
  FUN_0c4dcfd8(param_2,puRam20114af4,param_1);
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


