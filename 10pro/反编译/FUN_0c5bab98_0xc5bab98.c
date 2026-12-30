// FUN_0c5bab98 @ 0xc5bab98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bab98(int param_1)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  int iStack_20c;
  undefined2 auStack_208 [26];
  int iStack_1d4;
  char cStack_1d0;
  byte bStack_1cf;
  char cStack_1ce;
  byte bStack_1cd;
  char cStack_1cc;
  byte bStack_1cb;
  char cStack_1ca;
  byte bStack_1c9;
  char cStack_1c8;
  byte bStack_1c7;
  char cStack_1c6;
  byte bStack_1c5;
  char acStack_1c4 [76];
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3fcc4);
  func_0x0c4c8980(acStack_1c4,0,0x4c);
  func_0x0c4c8980(auStack_178,0,0x150);
  iVar11 = *(int *)(param_1 + 4);
  uVar13 = (uint)*(ushort *)(param_1 + 8);
  pcVar9 = *(char **)(param_1 + 0xc);
  if (iVar11 == 0) {
    uVar6 = 0x2cbeec6c;
LAB_0c5baefe:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,_FUN_0c5baf6c,uVar6);
    return;
  }
  if (pcVar9 == (char *)0x0) {
    uVar6 = 0x2cbeec84;
    goto LAB_0c5baefe;
  }
  func_0x0c4c8980(auStack_208,0,0x44);
  iStack_20c = 0;
  uVar14 = uVar13;
  FUN_0c130d20(4,0x2cbeec9c,0x2cbe9948,0x2cd3fcac,iVar11,uVar13);
  iVar2 = FUN_0c5b1744(iVar11,auStack_208);
  if (iVar2 < 0) {
    uVar6 = 0x2cbeecdc;
LAB_0c5baf30:
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fcac,uVar6,uVar14);
  }
  else if (iStack_1d4 < (int)uVar13) {
    FUN_0c130d20(3,0x2cbeed0c,0x2cbe9948,0x2cd3fcac,iVar11,uVar14);
  }
  else if (iRam2011ff70 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fcac,_FUN_0c5baf94,uVar14);
  }
  else {
    iVar2 = FUN_0c9fe234(iRam2011ff70,iVar11,&iStack_20c);
    if (-1 < iVar2) {
      if ((uVar13 != 0) && (uVar10 = 0, iVar2 = iStack_1d4, 0 < iStack_1d4)) {
LAB_0c5bac4c:
        do {
          cVar1 = *pcVar9;
          if ((cStack_1d0 == cVar1) && (uVar4 = (uint)(byte)pcVar9[1], bStack_1cf == uVar4)) {
            iVar8 = 0;
LAB_0c5bacd2:
            FUN_0c130d20(4,0x2cbeed40,0x2cbe9948,0x2cd3fcac,cVar1,uVar4);
            puVar7 = (undefined4 *)(iStack_20c + iVar8 * 8);
            update_slot_group_name_cfg(*puVar7,puVar7[1],&UNK_0c6766a9);
            iVar2 = iStack_1d4 + -1;
            if (iVar8 < iVar2) {
              puVar12 = (undefined8 *)(iVar8 * 8 + iStack_20c);
              *puVar12 = puVar12[1];
              iVar2 = iStack_1d4 + -1;
              auStack_208[iVar8 + 0x1c] = auStack_208[iVar8 + 0x1d];
              if (iVar8 + 1 < iVar2) {
                puVar12[1] = puVar12[2];
                iVar2 = iStack_1d4 + -1;
                auStack_208[iVar8 + 0x1d] = auStack_208[iVar8 + 0x1e];
                if (iVar8 + 2 < iVar2) {
                  puVar12[2] = puVar12[3];
                  iVar2 = iStack_1d4 + -1;
                  auStack_208[iVar8 + 0x1e] = auStack_208[iVar8 + 0x1f];
                  if (iVar8 + 3 < iVar2) {
                    puVar12[3] = puVar12[4];
                    iVar2 = iStack_1d4 + -1;
                    auStack_208[iVar8 + 0x1f] = auStack_208[iVar8 + 0x20];
                    if (iVar8 + 4 < iVar2) {
                      puVar12[4] = puVar12[5];
                      iVar2 = iStack_1d4 + -1;
                      auStack_208[iVar8 + 0x20] = auStack_208[iVar8 + 0x21];
                      if (iVar8 + 5 < iVar2) {
                        puVar12[5] = puVar12[6];
                        iVar5 = iVar8 + 6;
                        auStack_208[iVar8 + 0x21] = auStack_208[iVar8 + 0x22];
                        iVar2 = iStack_1d4 + -1;
                        if (iVar5 < iVar2) {
                          puVar3 = auStack_208 + iVar8;
                          puVar12 = (undefined8 *)(iStack_20c + iVar5 * 8);
                          do {
                            *puVar12 = puVar12[1];
                            puVar12 = puVar12 + 1;
                            iVar5 = iVar5 + 1;
                            puVar3[0x22] = puVar3[0x23];
                            puVar3 = puVar3 + 1;
                            iVar2 = iStack_1d4 + -1;
                          } while (iVar5 < iVar2);
                        }
                      }
                    }
                  }
                }
              }
            }
            *(undefined8 *)(iStack_20c + iVar2 * 8) = 0;
            iVar2 = iStack_1d4 + -1;
            auStack_208[iStack_1d4 + 0x1b] = 0;
            iStack_1d4 = iVar2;
          }
          else {
            uVar4 = uVar14;
            if (iVar2 != 1) {
              if ((cStack_1ce == cVar1) && (uVar4 = (uint)(byte)pcVar9[1], bStack_1cd == uVar4)) {
                iVar8 = 1;
                goto LAB_0c5bacd2;
              }
              uVar4 = uVar14;
              if (iVar2 != 2) {
                if ((cStack_1cc == cVar1) && (uVar4 = (uint)(byte)pcVar9[1], bStack_1cb == uVar4)) {
                  iVar8 = 2;
                  goto LAB_0c5bacd2;
                }
                uVar4 = uVar14;
                if (iVar2 != 3) {
                  if ((cStack_1ca == cVar1) && (uVar4 = (uint)(byte)pcVar9[1], bStack_1c9 == uVar4))
                  {
                    iVar8 = 3;
                    goto LAB_0c5bacd2;
                  }
                  uVar4 = uVar14;
                  if (iVar2 != 4) {
                    if ((cStack_1c8 == cVar1) &&
                       (uVar4 = (uint)(byte)pcVar9[1], bStack_1c7 == uVar4)) {
                      iVar8 = 4;
                      goto LAB_0c5bacd2;
                    }
                    uVar4 = uVar14;
                    if (iVar2 != 5) {
                      if ((cStack_1c6 == cVar1) &&
                         (uVar4 = (uint)(byte)pcVar9[1], bStack_1c5 == uVar4)) {
                        iVar8 = 5;
                        goto LAB_0c5bacd2;
                      }
                      uVar4 = uVar14;
                      if (iVar2 != 6) {
                        iVar8 = 6;
                        puVar3 = auStack_208;
                        do {
                          if ((*(char *)(puVar3 + 0x22) == cVar1) &&
                             (uVar4 = (uint)(byte)pcVar9[1], *(byte *)((int)puVar3 + 0x45) == uVar4)
                             ) goto LAB_0c5bacd2;
                          iVar8 = iVar8 + 1;
                          puVar3 = puVar3 + 1;
                        } while (iVar8 != iVar2);
                        uVar10 = uVar10 + 1;
                        if (uVar13 == uVar10) break;
                        pcVar9 = pcVar9 + 8;
                        goto LAB_0c5bac4c;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar10 = uVar10 + 1;
          uVar14 = uVar4;
          if ((uVar13 == uVar10) || (pcVar9 = pcVar9 + 8, iVar2 < 1)) break;
        } while( true );
      }
      iVar11 = FUN_0c5b16dc(iVar11,auStack_208);
      if (-1 < iVar11) {
        acStack_1c4[4] = 0;
        goto LAB_0c5bae20;
      }
      uVar6 = 0x2cbeed78;
      goto LAB_0c5baf30;
    }
    FUN_0c130d20(3,0x2cbedd98,0x2cbe9948,0x2cd3fcac,iVar11,uVar14);
  }
  acStack_1c4[4] = 10;
LAB_0c5bae20:
  auStack_178[0] = 0x70e05;
  acStack_1c4[0] = '\r';
  acStack_1c4[1] = '\0';
  func_0x0c4c8db0(auStack_170,acStack_1c4,0x4c);
  FUN_0c9e5204(auStack_178,0);
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fcc4);
  return;
}


