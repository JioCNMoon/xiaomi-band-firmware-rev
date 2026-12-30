// FUN_0c497030 @ 0xc497030  (thumb)

bool FUN_0c497030(byte *param_1,code *param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte bVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  char cVar13;
  undefined1 auStack_1d0 [4];
  undefined4 uStack_1cc;
  code *pcStack_1c8;
  undefined1 *puStack_1c4;
  byte *pbStack_1bc;
  byte *pbStack_1b8;
  int iStack_1b4;
  byte *pbStack_1b0;
  undefined1 *puStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined1 *puStack_1a0;
  undefined4 uStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [256];
  uint uStack_7c;
  undefined1 uStack_78;
  code *pcStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined1 *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 *puStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  
  uStack_1cc = param_3;
  pcStack_1c8 = param_2;
  if ((*param_1 == 0x5f) && (param_1[1] == 0x5a)) {
    cVar13 = '\x01';
  }
  else {
    iVar2 = FUN_0c066608(param_1,0x2c79fd04,8);
    if ((((iVar2 == 0) && ((bVar8 = param_1[8], bVar8 == 0x5f || bVar8 == 0x2e || (bVar8 == 0x24))))
        && ((bVar8 = param_1[9], bVar8 == 0x44 || (bVar8 == 0x49)))) && (param_1[10] == 0x5f)) {
      if (bVar8 == 0x49) {
        cVar13 = '\x02';
      }
      else {
        cVar13 = '\x03';
      }
    }
    else {
      cVar13 = '\0';
    }
  }
  iStack_184 = 1;
  if (cVar13 == '\x02') {
    uVar9 = 0x45;
  }
  else {
    uVar9 = 0x46;
  }
  do {
    iStack_198 = func_0x0c434888(param_1);
    uVar12 = iStack_198 * 2;
    pbStack_1b8 = param_1 + iStack_198;
    uStack_1a8 = 0;
    uStack_180 = 0;
    iStack_1b4 = 0x11;
    uStack_19c = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18c = 0;
    uStack_188 = 0;
    if (0x800 < uVar12) {
      return false;
    }
    puVar6 = auStack_1d0 + iStack_198 * -0x28;
    iVar2 = -(iStack_198 * 4 + 7U & 0xfffffff8);
    puStack_1a0 = puVar6 + iVar2;
    pbStack_1bc = param_1;
    pbStack_1b0 = param_1;
    puStack_1ac = puVar6;
    uStack_1a4 = uVar12;
    if (cVar13 == '\x01') {
      puVar7 = puVar6 + iVar2;
      if ((*param_1 == 0x5f) &&
         (pbStack_1b0 = param_1 + 1, puVar7 = puVar6 + iVar2, param_1[1] == 0x5a)) {
        pbStack_1b0 = param_1 + 2;
        if ((param_1[2] == 0x47) || (param_1[2] == 0x54)) {
          iVar3 = FUN_0c493a3c(&pbStack_1bc);
        }
        else {
          puStack_1a0 = puVar6 + iVar2;
          iVar3 = FUN_0c494144(&pbStack_1bc,1);
        }
        if (iStack_1b4 << 0x1f < 0) {
          bVar8 = *pbStack_1b0;
          if (bVar8 == 0x2e) {
            bVar8 = pbStack_1b0[1];
            pbVar10 = pbStack_1b0;
            while( true ) {
              uVar12 = (uint)bVar8;
              if ((uVar12 - 0x61 < 0x1a) || (uVar12 == 0x5f)) {
                uVar12 = (uint)pbVar10[2];
                pbVar11 = pbVar10 + 2;
                if (0x19 < uVar12 - 0x61) goto LAB_0c49721e;
                do {
                  do {
                    pbVar11 = pbVar11 + 1;
                    uVar12 = (uint)*pbVar11;
                  } while (uVar12 - 0x61 < 0x1a);
LAB_0c49721e:
                } while (uVar12 == 0x5f);
              }
              else {
                if (9 < uVar12 - 0x30) goto LAB_0c4972ac;
                uVar12 = (uint)*pbVar10;
                pbVar11 = pbVar10;
              }
              while ((uVar12 == 0x2e && (pbVar11[1] - 0x30 < 10))) {
                pbVar1 = pbVar11 + 2;
                pbVar11 = pbVar11 + 2;
                bVar8 = *pbVar1;
                while (uVar12 = (uint)bVar8, uVar12 - 0x30 < 10) {
                  pbVar11 = pbVar11 + 1;
                  bVar8 = *pbVar11;
                }
              }
              pbStack_1b0 = pbVar11;
              uVar5 = FUN_0c491ac4(&pbStack_1bc,pbVar10,(int)pbVar11 - (int)pbVar10);
              iVar3 = FUN_0c4919d8(&pbStack_1bc,0x4f,iVar3,uVar5);
              bVar8 = *pbVar11;
              if (bVar8 != 0x2e) break;
              bVar8 = pbVar11[1];
              pbVar10 = pbVar11;
            }
          }
        }
        else {
LAB_0c4972ac:
          bVar8 = *pbStack_1b0;
        }
        goto LAB_0c49712c;
      }
    }
    else {
      if ((byte)(cVar13 - 2U) < 2) {
        pbVar10 = param_1 + 0xb;
        if ((param_1[0xb] == 0x5f) && (param_1[0xc] == 0x5a)) {
          pbStack_1b0 = param_1 + 0xd;
          if ((param_1[0xd] == 0x47) || (param_1[0xd] == 0x54)) {
            puStack_1a0 = puVar6 + iVar2;
            puVar7 = (undefined1 *)FUN_0c493a3c(&pbStack_1bc);
            pbVar10 = pbStack_1b0;
          }
          else {
            puStack_1a0 = puVar6 + iVar2;
            puVar7 = (undefined1 *)FUN_0c494144();
            pbVar10 = pbStack_1b0;
          }
        }
        else {
          puStack_1c4 = puVar6;
          pbStack_1b0 = pbVar10;
          puStack_1a0 = puVar6 + iVar2;
          iVar3 = func_0x0c434888(pbVar10);
          puVar7 = puStack_1c4;
          if ((int)uVar12 < 1) {
            puVar7 = (undefined1 *)0x0;
          }
          else {
            *(undefined4 *)(puStack_1c4 + 4) = 0;
            *(undefined4 *)(puVar7 + 8) = 0;
            uStack_1a8 = 1;
            if (iVar3 == 0) {
              puVar7 = (undefined1 *)0x0;
            }
            else {
              *puVar7 = 0;
              *(byte **)(puVar7 + 0xc) = pbVar10;
              *(int *)(puVar7 + 0x10) = iVar3;
            }
          }
        }
        iVar3 = FUN_0c4919d8(&pbStack_1bc,uVar9,puVar7,0);
        iVar4 = func_0x0c434888(pbVar10);
        pbStack_1b0 = pbVar10 + iVar4;
        bVar8 = pbVar10[iVar4];
      }
      else {
        puStack_1a0 = puVar6 + iVar2;
        iVar3 = FUN_0c4922cc(&pbStack_1bc);
        bVar8 = *pbStack_1b0;
      }
LAB_0c49712c:
      puVar7 = puStack_1a0;
      if (bVar8 == 0) {
        uStack_78 = iVar3 == 0;
        uVar12 = (uint)(byte)uStack_78;
        if (iVar3 != 0) {
          pcStack_74 = pcStack_1c8;
          uStack_70 = uStack_1cc;
          uStack_7c = uVar12;
          uStack_6c = uVar12;
          uStack_68 = uVar12;
          uStack_64 = uVar12;
          uStack_60 = uVar12;
          uStack_5c = uVar12;
          uStack_58 = uVar12;
          uStack_54 = uVar12;
          uStack_50 = uVar12;
          uStack_48 = uVar12;
          uStack_44 = uVar12;
          uStack_3c = uVar12;
          uStack_38 = uVar12;
          hal_dma_get_cur_src_addr(auStack_17c,iVar3);
          if ((int)uStack_60 < 0x800) {
            uStack_60 = uVar12;
          }
          uStack_38 = uStack_44 * uStack_38;
          uVar12 = uStack_44;
          if ((int)uStack_44 < 1) {
            uVar12 = 1;
          }
          puStack_4c = puVar6 + uVar12 * -8 + iVar2;
          uStack_34 = 0;
          iVar2 = uStack_38;
          if ((int)uStack_38 < 1) {
            iVar2 = 1;
          }
          puStack_40 = puStack_4c + iVar2 * -8;
          FUN_0c496330(auStack_17c,0x11,iVar3);
          uVar12 = uStack_7c;
          auStack_17c[uStack_7c] = 0;
          (*pcStack_74)(auStack_17c,uVar12,uStack_70);
          return uStack_64 == 0;
        }
      }
    }
    puStack_1a0 = puVar7;
    if (iStack_184 != -1) {
      return false;
    }
    iStack_184 = 0;
  } while( true );
}


