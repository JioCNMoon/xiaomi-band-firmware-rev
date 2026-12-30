// FUN_0c63a394 @ 0xc63a394  (thumb)

int FUN_0c63a394(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 auStack_1b8 [2];
  undefined1 auStack_1b0 [4];
  int iStack_1ac;
  undefined4 auStack_1a8 [2];
  int iStack_1a0;
  undefined1 auStack_198 [8];
  int iStack_190;
  undefined4 uStack_188;
  int iStack_184;
  int iStack_174;
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [4];
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined1 auStack_15c [4];
  short asStack_158 [2];
  undefined1 auStack_154 [16];
  int iStack_144;
  int iStack_140;
  int aiStack_13c [5];
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [248];
  
  func_0x0c4c8980(&iStack_174,0,0x4c);
  func_0x0c4c8980(auStack_198,0,0x20);
  cRam20125672 = '\0';
  iVar1 = FUN_0c12a5a8(2,&UNK_0c6fa349);
  if (iVar1 == -1) {
    piVar3 = (int *)FUN_0c1245bc();
    return -*piVar3;
  }
  uStack_188 = 0;
  iStack_184 = 0xfa;
  iStack_190 = 0;
  iVar1 = FUN_0c12435c(0x2cc0e17c,&iStack_1ac,&UNK_0c6fa361,0);
  if (-1 < iVar1) {
    iStack_144 = FUN_0c10f568(0x400);
    iVar5 = iVar1 + -1;
    if (iStack_144 == -1) {
      while (iVar2 = iVar5, iVar1 != 0) {
        aod_alarm_cb(*(undefined4 *)(iStack_1ac + iVar2 * 4));
        iVar5 = iVar2 + -1;
        iVar1 = iVar2;
      }
      piVar3 = (int *)FUN_0c1245bc();
      iVar1 = *piVar3;
      aod_alarm_cb(iStack_1ac);
      if (0 < iVar1) {
        return -iVar1;
      }
    }
    else {
      auStack_11c[0] = (undefined1)uRam2cc0e188;
      uStack_128 = uRam2cc0e17c;
      uStack_124 = uRam2cc0e180;
      uStack_120 = uRam2cc0e184;
      while (iVar2 = iVar5, iVar1 != 0) {
        func_0x0c4c7f10(auStack_11c,*(int *)(iStack_1ac + iVar2 * 4) + 1);
        iVar1 = FUN_0c110a98(&uStack_128,0x401);
        if (iVar1 < 0) {
          FUN_0c1245bc();
        }
        else {
          auStack_1a8[0] = 1;
          iStack_1a0 = iVar1;
          iVar5 = FUN_0c10f680(iStack_144,1,iVar1,auStack_1a8);
          if (iVar5 < 0) {
            FUN_0c1245bc();
            FUN_0c0f9e48(iVar1);
          }
          else {
            iVar5 = iStack_140 + 0xe;
            iStack_140 = iStack_140 + 1;
            *(int *)(auStack_170 + iVar5 * 4 + -4) = iVar1;
          }
        }
        aod_alarm_cb(*(undefined4 *)(iStack_1ac + iVar2 * 4));
        iVar5 = iVar2 + -1;
        iVar1 = iVar2;
      }
      aod_alarm_cb(iStack_1ac);
    }
    iVar1 = iStack_140 * -0x10;
    iVar5 = iStack_140 * -4;
joined_r0x0c63a4d4:
    if (cRam20125672 == '\0') {
      iVar2 = FUN_0c10fb84(iStack_144,auStack_1b0 + iVar1,iStack_140,0xffffffff);
      iVar6 = iVar2 + -1;
      if (0 < iVar2) {
        puVar4 = auStack_1b0 + iVar1 + iVar2 * 0x10;
        do {
          while (-1 < *(int *)(puVar4 + -0x10) << 0x1f) {
LAB_0c63a4f6:
            iVar6 = iVar6 + -1;
            puVar4 = puVar4 + -0x10;
            if (iVar6 == -1) goto joined_r0x0c63a4d4;
          }
          uVar7 = *(undefined4 *)(puVar4 + -8);
          iVar2 = FUN_0c11129c(uVar7,&uStack_128,4);
          if (-1 < iVar2) {
            while (uStack_128 != 0) {
              if ((int)(uStack_128 << 0x1f) < 0) {
                iVar2 = FUN_0c1101a4(uVar7,0xe01,&iStack_174);
                if (iVar2 < 0) break;
                if (iStack_174 - 3U < 2) {
                  iStack_190 = 1;
                }
                else {
                  iStack_190 = (uint)(iStack_174 == 1) << 1;
                }
                uStack_128 = uStack_128 & 0xfffffffe;
                if (uStack_128 == 0) break;
              }
              if ((int)(uStack_128 << 0x1e) < 0) {
                iVar2 = FUN_0c1101a4(uVar7,0xe02,auStack_170);
                if (iVar2 < 0) break;
                uStack_128 = uStack_128 & 0xfffffffd;
              }
              else if ((int)(uStack_128 << 0x1d) < 0) {
                iVar2 = FUN_0c1101a4(uVar7,0xe03,auStack_16c);
                if (iVar2 < 0) break;
                uStack_128 = uStack_128 & 0xfffffffb;
              }
              else if ((int)(uStack_128 << 0x1c) < 0) {
                iVar2 = FUN_0c1101a4(uVar7,0xe04,auStack_168);
                if (iVar2 < 0) break;
                uStack_128 = uStack_128 & 0xfffffff7;
              }
              else if ((int)(uStack_128 << 0x1b) < 0) {
                iVar2 = FUN_0c1101a4(uVar7,0xe05,auStack_164);
                if (iVar2 < 0) break;
                uStack_128 = uStack_128 & 0xffffffef;
              }
              else if ((int)(uStack_128 << 0x1a) < 0) {
                iVar2 = FUN_0c1101a4(uVar7,0xe07,&uStack_160);
                if (iVar2 < 0) break;
                uStack_128 = uStack_128 & 0xffffffdf;
                uStack_188 = uStack_160;
              }
              else if ((int)(uStack_128 << 0x19) < 0) {
                iVar2 = FUN_0c1101a4(uVar7,0xe09,auStack_15c);
                if (iVar2 < 0) break;
                uStack_128 = uStack_128 & 0xffffffbf;
              }
              else if ((int)(uStack_128 << 0x18) < 0) {
                iVar2 = FUN_0c1101a4(uVar7,0xe0a,asStack_158);
                if (iVar2 < 0) break;
                iStack_184 = (int)asStack_158[0];
                uStack_128 = uStack_128 & 0xffffff7f;
              }
              else if ((int)(uStack_128 << 0x17) < 0) {
                iVar2 = FUN_0c1101a4(uVar7,0xe10,auStack_154);
                if (iVar2 < 0) break;
                uStack_128 = uStack_128 & 0xfffffeff;
              }
            }
          }
          auStack_1b8[iVar5] = 0;
          iVar2 = FUN_0c2296fc(0x2ccdb920,auStack_198,0,1);
          if (iVar2 < 0) goto LAB_0c63a4f6;
          iVar6 = iVar6 + -1;
          FUN_0c229650();
          puVar4 = puVar4 + -0x10;
        } while (iVar6 != -1);
      }
      goto joined_r0x0c63a4d4;
    }
    if (0 < iStack_140) {
      iVar1 = 0;
      piVar3 = &iStack_140;
      do {
        piVar3 = piVar3 + 1;
        iVar5 = *piVar3;
        FUN_0c10f680(iStack_144,2,iVar5,0);
        FUN_0c0f9e48(iVar5);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_140);
    }
    FUN_0c10f674(iStack_144);
    iVar1 = 0;
  }
  return iVar1;
}


