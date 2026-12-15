// FUN_0c172158 @ 0xc172158  (thumb)

void FUN_0c172158(void)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  
  bRam201013b9 = bRam201013b9 ^ 1;
  puVar2 = (undefined4 *)FUN_0c175b60(0x201013c0);
  do {
    while( true ) {
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      iVar3 = FUN_0c17d9b8(puVar2[0x1a]);
      if ((int)((uint)*(byte *)(puVar2 + 0x1d) << 0x1f) < 0) {
        uVar5 = FUN_0c17d9b8(puVar2[0x1b]);
        uVar6 = puVar2[0x1c];
        if ((uVar6 != 0xffffffff) && (uVar6 <= uVar5)) {
          puVar2[0xe] = (puVar2[0xe] - uVar6) + uVar5;
          *(byte *)(puVar2 + 0x1d) = *(byte *)(puVar2 + 0x1d) & 0xfe;
        }
      }
      else {
        puVar2[0xe] = puVar2[0xe] + iVar3;
      }
      uVar4 = FUN_0c17d984();
      puVar2[0x1a] = uVar4;
      cRam201013b8 = '\0';
      uVar5 = (uint)*(byte *)(puVar2 + 0x1d);
      if ((-1 < (int)(uVar5 << 0x1f)) && ((uVar5 << 0x1d) >> 0x1f != (uint)bRam201013b9)) break;
LAB_0c172264:
      puVar2 = (undefined4 *)FUN_0c175b80(0x201013c0,puVar2);
    }
    uVar5 = uVar5 & 0xfffffffb | (bRam201013b9 & 1) << 2;
    iVar3 = puVar2[0xe];
    *(char *)(puVar2 + 0x1d) = (char)uVar5;
    if ((int)(uVar5 << 0x1c) < 0) {
LAB_0c1721f6:
      if (iVar3 < 0) goto LAB_0c172248;
      if (puVar2[9] == 0x1c05dc09) {
        if ((int)puVar2[0xd] < iVar3) {
          puVar2[0xe] = puVar2[0xd];
        }
      }
      fVar8 = (float)(*(code *)puVar2[8])(puVar2);
      if ((float)puVar2[0xb] == fVar8) {
LAB_0c172236:
        if (cRam201013b8 == '\0') {
LAB_0c17223c:
          if ((code *)puVar2[9] == (code *)0x0) goto LAB_0c172264;
          iVar3 = (*(code *)puVar2[9])(puVar2);
          if (iVar3 != 0) {
            sVar1 = *(short *)(puVar2 + 0x12);
            if ((*(byte *)(puVar2 + 0x1d) & 2) == 0) {
              iVar3 = puVar2[0x10];
              if ((sVar1 == 0) ||
                 ((sVar1 != -1 && (*(short *)(puVar2 + 0x12) = sVar1 + -1, sVar1 == 1)))) {
                if (iVar3 == 0) goto LAB_0c1722da;
              }
              else {
                puVar2[0xe] = -puVar2[0x11];
                if (iVar3 == 0) goto LAB_0c172248;
              }
              puVar2[0xe] = -puVar2[0xf];
LAB_0c172338:
              uVar4 = puVar2[10];
              puVar2[10] = puVar2[0xc];
              *(byte *)(puVar2 + 0x1d) =
                   *(byte *)(puVar2 + 0x1d) & 0xfd | ((*(byte *)(puVar2 + 0x1d) & 2) == 0) << 1;
              uVar7 = puVar2[0xd];
              puVar2[0xc] = uVar4;
              puVar2[0xd] = iVar3;
              puVar2[0x10] = uVar7;
            }
            else if (sVar1 == 0) {
LAB_0c1722da:
              FUN_0c175a30(0x201013c0,puVar2);
              cRam201013b8 = '\x01';
              iVar3 = FUN_0c175b60(0x201013c0);
              if (iVar3 == 0) {
                FUN_0c179284(uRam201013bc);
              }
              else {
                FUN_0c179298(uRam201013bc);
              }
              if ((code *)puVar2[4] != (code *)0x0) {
                (*(code *)puVar2[4])(puVar2);
              }
              if ((code *)puVar2[5] != (code *)0x0) {
                (*(code *)puVar2[5])(puVar2);
              }
              FUN_0c17a334(puVar2);
            }
            else {
              iVar3 = puVar2[0x10];
              puVar2[0xe] = -puVar2[0x11];
              if (iVar3 != 0) goto LAB_0c172338;
            }
          }
          goto LAB_0c172248;
        }
      }
      else {
        puVar2[0xb] = fVar8;
        if ((code *)puVar2[1] != (code *)0x0) {
          (*(code *)puVar2[1])(*puVar2);
        }
        if (cRam201013b8 == '\0') {
          if ((code *)puVar2[2] != (code *)0x0) {
            (*(code *)puVar2[2])(fVar8,puVar2);
            goto LAB_0c172236;
          }
          goto LAB_0c17223c;
        }
      }
    }
    else {
      if (-1 < iVar3) {
        if ((-1 < (int)((uint)*(byte *)(puVar2 + 0x19) << 0x1f)) &&
           ((code *)puVar2[6] != (code *)0x0)) {
          fVar8 = (float)(*(code *)puVar2[6])(puVar2);
          puVar2[10] = (float)puVar2[10] + fVar8;
          puVar2[0xc] = (float)puVar2[0xc] + fVar8;
        }
        FUN_0c171f10(puVar2);
        if ((code *)puVar2[3] != (code *)0x0) {
          (*(code *)puVar2[3])();
        }
        *(byte *)(puVar2 + 0x1d) = *(byte *)(puVar2 + 0x1d) | 8;
        FUN_0c1720a0(puVar2);
        iVar3 = puVar2[0xe];
        goto LAB_0c1721f6;
      }
LAB_0c172248:
      if (cRam201013b8 == '\0') goto LAB_0c172264;
    }
    puVar2 = (undefined4 *)FUN_0c175b60(0x201013c0);
  } while( true );
}


