// FUN_0c8fe700 @ 0xc8fe700  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8fe6ac) */

void FUN_0c8fe700(byte *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  ushort *puVar5;
  ushort *puVar6;
  char cVar7;
  char *pcVar8;
  undefined1 auStack_2f0 [356];
  ushort *puStack_18c;
  char *pcStack_188;
  undefined2 uStack_170;
  undefined2 uStack_16e;
  undefined2 uStack_168;
  int iStack_160;
  int iStack_15c;
  int iStack_154;
  char *pcStack_120;
  
  bVar1 = *param_1;
  puVar6 = (ushort *)(uint)bVar1;
  if (puVar6 != (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return;
  }
  pcVar8 = *(char **)(param_1 + 0x114);
  if (*pcVar8 == '\x02') {
    if (pcVar8[1] == '\x02') {
      func_0x0c596e18(&uStack_170,0,0x160);
      uStack_170 = *(undefined2 *)pcVar8;
      uStack_16e = 4;
      uStack_168 = 3;
      iStack_160 = FUN_0c901054();
      iStack_15c = iStack_160 + 0x60;
      iStack_154 = iStack_160 + 0xe0;
      FUN_0c8ee6ac(&uStack_170,0,0);
      FUN_0ca4ef40(6,0,0x2ccd65ec,0x2ccd64ec);
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0xd9,0);
  }
  puVar5 = puVar6;
  pcStack_120 = (char *)FUN_0ca3dfe4(0x2ccd6538,0xda);
  *puVar5 = (ushort)bVar1;
  pcVar8[0x4c] = '\0';
  pcVar8[0x4d] = '\0';
  pcVar8[0x4e] = '\0';
  pcVar8[0x4f] = '\0';
  pcVar8[0x5c] = '\0';
  pcVar8[0x5d] = '\0';
  pcVar8[0x5e] = '\0';
  pcVar8[0x5f] = '\0';
  puStack_18c = puVar6;
  pcStack_188 = pcVar8;
  if (*pcStack_120 != '\0') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec,0x2ce053cc,*pcStack_120);
    return;
  }
  pcVar8 = *(char **)(pcStack_120 + 0x114);
  if (*pcVar8 == '\x02') {
    if (pcVar8[1] != '\x15') goto LAB_0c8fe89e;
    if (*(short *)(pcVar8 + 2) != 4) {
      FUN_0ca4ef40(3,0,0x2ccd6610,0x2ccd64ec,0x2ce053cc,*(short *)(pcVar8 + 2));
      return;
    }
    if (*(short *)(pcVar8 + 8) != 0x13) {
      FUN_0ca4ef40(3,0,0x2ccd6634,0x2ccd64ec,0x2ce053cc,*(short *)(pcVar8 + 8));
      return;
    }
    if (pcVar8[0x10] != '\x01') {
      iVar2 = FUN_0c901054();
      if (*(char *)(iVar2 + 0x120) != '\0') {
        pcVar3 = (char *)func_0x0c596e18(auStack_2f0,0,0x160);
        cVar7 = '\x03';
        cVar4 = pcVar8[1];
        *pcVar3 = *pcVar8;
        goto LAB_0c8fe7f8;
      }
      goto LAB_0c8fe8aa;
    }
    iVar2 = FUN_0c86f958();
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x194,0);
LAB_0c8fe89e:
    FUN_0ca3dfe4(0x2ccd6538,0x195,0);
LAB_0c8fe8aa:
    iVar2 = FUN_0c86f6e8(*(undefined4 *)(pcVar8 + 0x14));
  }
  pcVar3 = (char *)func_0x0c596e18(auStack_2f0,0,0x160);
  cVar7 = '\0';
  if (iVar2 == 0) {
    cVar7 = '\x03';
  }
  cVar4 = pcVar8[1];
  *pcVar3 = *pcVar8;
LAB_0c8fe7f8:
  pcVar3[2] = 'd';
  pcVar3[3] = '\0';
  pcVar3[1] = cVar4;
  pcVar3[8] = cVar7;
  FUN_0c8ee6ac(pcVar3,0);
  FUN_0ca4ef40(6,0,0x2ccd6664,0x2ccd64ec,0x2ce053cc);
  return;
}


