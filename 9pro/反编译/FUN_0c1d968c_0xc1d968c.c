// FUN_0c1d968c @ 0xc1d968c  (thumb)

void FUN_0c1d968c(undefined4 param_1,uint param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  bRam200bfbbd = bRam200bfbbd ^ 1;
  puVar3 = puRam200bf2b4;
  do {
    puVar8 = puVar3;
    if (puVar8 == (undefined4 *)0x0) {
      return;
    }
    iVar4 = min_label(puVar8[0x11],param_2);
    uVar5 = FUN_0c0e10b8();
    cRam200bf318 = '\0';
    uVar6 = (uint)bRam200bfbbd;
    param_2 = ((uint)*(byte *)(puVar8 + 0x12) << 0x1e) >> 0x1f;
    puVar8[0x11] = uVar5;
    if (param_2 == uVar6) goto LAB_0c1d97d8;
    uVar6 = *(byte *)(puVar8 + 0x12) & 0xfffffffd | (uVar6 & 1) << 1;
    *(char *)(puVar8 + 0x12) = (char)uVar6;
    if (((-1 < (int)(uVar6 << 0x1d)) && ((int)puVar8[0xc] < 1)) && (-1 < puVar8[0xc] + iVar4)) {
      if ((-1 < (int)((uint)*(byte *)((int)puVar8 + 0x42) << 0x1f)) &&
         ((code *)puVar8[5] != (code *)0x0)) {
        uVar9 = (*(code *)puVar8[5])(puVar8);
        param_2 = (uint)((ulonglong)uVar9 >> 0x20);
        puVar8[8] = puVar8[8] + (int)uVar9;
        puVar8[10] = puVar8[10] + (int)uVar9;
      }
      if ((code *)puVar8[2] != (code *)0x0) {
        (*(code *)puVar8[2])(puVar8);
        param_2 = extraout_r1;
      }
      *(byte *)(puVar8 + 0x12) = *(byte *)(puVar8 + 0x12) | 4;
    }
    iVar4 = puVar8[0xc] + iVar4;
    puVar8[0xc] = iVar4;
    if (-1 < iVar4) {
      iVar7 = puVar8[0xb];
      if (iVar7 <= iVar4) {
        puVar8[0xc] = iVar7;
      }
      if (iVar4 < iVar7) {
        puVar8[0xc] = iVar4;
      }
      param_2 = (*(code *)puVar8[7])(puVar8);
      if (puVar8[9] != param_2) {
        puVar8[9] = param_2;
        if ((code *)puVar8[1] != (code *)0x0) {
          (*(code *)puVar8[1])(*puVar8);
          param_2 = extraout_r1_00;
        }
      }
      if ((int)puVar8[0xb] <= (int)puVar8[0xc]) {
        bVar1 = *(byte *)(puVar8 + 0x12);
        sVar2 = *(short *)(puVar8 + 0x10);
        param_2 = puVar8[0xe];
        if ((bVar1 & 1) == 0) {
          if (sVar2 == 0) goto LAB_0c1d975c;
          if (sVar2 != -1) {
            *(short *)(puVar8 + 0x10) = sVar2 + -1;
            goto LAB_0c1d979a;
          }
        }
        else {
LAB_0c1d979a:
          if (*(short *)(puVar8 + 0x10) == 0) {
LAB_0c1d975c:
            if ((param_2 == 0) || ((bVar1 & 1) != 0)) {
              FUN_0c1d7ece(0x200bf2b0,puVar8);
              FUN_0c1d86d8();
              if ((code *)puVar8[3] != (code *)0x0) {
                (*(code *)puVar8[3])(puVar8);
              }
              if ((code *)puVar8[4] != (code *)0x0) {
                (*(code *)puVar8[4])(puVar8);
              }
              FUN_0c1d8498(puVar8);
              param_2 = extraout_r1_01;
              goto LAB_0c1d9782;
            }
          }
        }
        puVar8[0xc] = -puVar8[0xf];
        if (param_2 != 0) {
          if ((bVar1 & 1) == 0) {
            puVar8[0xc] = -puVar8[0xd];
          }
          *(byte *)(puVar8 + 0x12) = *(byte *)(puVar8 + 0x12) & 0xfe | bVar1 & 1 ^ 1;
          uVar5 = puVar8[10];
          puVar8[0xe] = puVar8[0xb];
          puVar8[10] = puVar8[8];
          puVar8[0xb] = param_2;
          puVar8[8] = uVar5;
        }
      }
    }
LAB_0c1d9782:
    puVar3 = puRam200bf2b4;
    if (cRam200bf318 == '\0') {
LAB_0c1d97d8:
      puVar3 = *(undefined4 **)((int)puVar8 + iRam200bf2b0 + 4);
    }
  } while( true );
}


