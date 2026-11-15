// brainpoolP512r1 @ 0xc02d744  (thumb)

void brainpoolP512r1(undefined4 param_1,int param_2,undefined4 param_3,byte *param_4,uint param_5,
                    int param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  byte *pbVar16;
  int *piVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_6c;
  int iStack_54;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_6c = (int)param_5 >> 4;
  func_0x0c034bd4(&iStack_48,0,0x20);
  uVar7 = param_5 & 0xfffffff0;
  if ((int)uVar7 < (int)param_5) {
    iStack_6c = iStack_6c + 1;
    pbVar24 = param_4 + param_5;
    pbVar24[0] = 0;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    uVar7 = uVar7 + 0x10;
    pbVar24 = param_4 + param_5 + 4;
    pbVar24[0] = 0;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    pbVar24 = param_4 + param_5 + 8;
    pbVar24[0] = 0;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    pbVar24 = param_4 + param_5 + 0xc;
    pbVar24[0] = 0;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
  }
  puVar15 = (uint *)((-param_6 & 3U) + param_6);
  param_6 = param_6 + (-param_6 & 3U) + iStack_6c * 0x40;
  if (0 < (int)uVar7) {
    puVar23 = puVar15;
    pbVar24 = param_4;
    do {
      bVar9 = *pbVar24;
      if ((char)bVar9 < '\0') {
        bVar9 = -bVar9;
      }
      pbVar16 = pbVar24 + 4;
      *puVar23 = (uint)bVar9;
      bVar9 = pbVar24[1];
      if ((char)bVar9 < '\0') {
        bVar9 = -bVar9;
      }
      puVar23[1] = (uint)bVar9;
      bVar9 = pbVar24[2];
      if ((char)bVar9 < '\0') {
        bVar9 = -bVar9;
      }
      puVar23[2] = (uint)bVar9;
      bVar9 = pbVar24[3];
      if ((char)bVar9 < '\0') {
        bVar9 = -bVar9;
      }
      puVar23[3] = (uint)bVar9;
      puVar23 = puVar23 + 4;
      pbVar24 = pbVar16;
    } while (pbVar16 != param_4 + uVar7);
  }
  iVar25 = (-param_6 & 3U) + iStack_6c * 4 + param_6;
  piVar17 = (int *)(param_6 + (-param_6 & 3U));
  iVar25 = (-iVar25 & 3U) + iVar25;
  if (0 < iStack_6c) {
    uVar20 = (uint)bRam3c02aecd;
    iVar26 = 0;
    iVar28 = 0;
    iStack_a8 = 0;
    iStack_a0 = 0;
    bVar1 = false;
    iStack_88 = 0;
    bVar6 = false;
    iStack_8c = 0;
    bVar5 = false;
    iStack_90 = 0;
    bVar4 = false;
    iStack_94 = 0;
    iStack_b4 = 0;
    bVar3 = false;
    iStack_ac = 0;
    bVar2 = false;
    uVar7 = (uint)bRam3c02aece;
    uVar22 = (uint)bRam3c02aecc;
    uVar11 = (uint)bRam3c02aecf;
    piVar10 = (int *)(iVar25 + -4);
    piVar27 = piVar17;
    puVar23 = puVar15;
LAB_0c02d86c:
    piVar10 = piVar10 + 1;
    *piVar10 = 0;
    uVar8 = *puVar23;
    uVar12 = puVar23[1];
    do {
      iVar13 = uVar8 + uVar12;
      if ((int)uVar22 < iVar13) {
        iStack_b0 = iStack_b4;
        iStack_a4 = iStack_ac;
        iStack_84 = 2;
        iVar13 = 1;
      }
      else {
        iVar14 = puVar23[2] + puVar23[3];
        iStack_a0 = iVar13;
        if ((int)uVar22 < iVar14) {
          iStack_b0 = iStack_b4;
          iStack_84 = 2;
          iStack_a4 = iStack_ac;
          iVar13 = 1;
          bVar2 = true;
        }
        else {
          iStack_a4 = puVar23[4] + puVar23[5];
          iStack_a8 = iVar14;
          if ((int)uVar22 < iStack_a4) {
            iVar26 = 1;
            iStack_b0 = iStack_b4;
            bVar2 = true;
            iStack_a4 = iStack_ac;
            iStack_84 = 2;
            iVar13 = 1;
          }
          else {
            iStack_b0 = puVar23[6] + puVar23[7];
            if ((int)uVar22 < iStack_b0) {
              iStack_b0 = iStack_b4;
              iVar13 = 1;
              iStack_84 = 2;
              iVar26 = 1;
              bVar3 = true;
              bVar2 = true;
            }
            else {
              iVar26 = puVar23[8] + puVar23[9];
              if ((int)uVar22 < iVar26) {
                iVar13 = 1;
                iVar26 = 1;
                iStack_84 = 2;
                bVar3 = true;
                bVar2 = true;
                iVar28 = iVar13;
              }
              else {
                iVar28 = puVar23[10] + puVar23[0xb];
                iStack_94 = iVar26;
                if ((int)uVar22 < iVar28) {
                  iVar13 = 1;
                  iStack_84 = 2;
                  iVar26 = 1;
                  bVar4 = true;
                  bVar3 = true;
                  bVar2 = true;
                  iVar28 = 1;
                }
                else {
                  iVar26 = puVar23[0xc] + puVar23[0xd];
                  iStack_90 = iVar28;
                  if (iVar26 <= (int)uVar22) {
                    iStack_8c = iVar26;
                    if ((int)(puVar23[0xe] + puVar23[0xf]) <= (int)uVar22) {
                      bVar1 = true;
                      iVar13 = 0;
                      bVar5 = true;
                      bVar6 = true;
                      iStack_84 = 1;
                      bVar4 = true;
                      bVar3 = true;
                      bVar2 = true;
                      iVar26 = 1;
                      iVar28 = 1;
                      iStack_88 = puVar23[0xe] + puVar23[0xf];
                      goto LAB_0c02d9a8;
                    }
                    bVar6 = true;
                  }
                  bVar5 = true;
                  iStack_84 = 2;
                  iVar13 = 1;
                  bVar4 = true;
                  bVar3 = true;
                  bVar2 = true;
                  iVar26 = iVar13;
                  iVar28 = iVar13;
                }
              }
            }
          }
        }
      }
LAB_0c02d9a8:
      iVar14 = iStack_a8 + iStack_a0;
      if ((int)uVar20 < iVar14) {
        iStack_b4 = iStack_b0;
        iStack_ac = iStack_a4;
      }
      else {
        iVar19 = iStack_b0 + iStack_a4;
        iStack_a0 = iVar14;
        if ((int)uVar20 < iVar19) {
          iStack_b4 = iStack_b0;
          iStack_ac = iStack_a4;
          bVar2 = true;
          iVar14 = iStack_a8 + iVar14;
        }
        else {
          iStack_ac = iStack_90 + iStack_94;
          iStack_a8 = iVar19;
          if ((int)uVar20 < iStack_ac) {
            iVar26 = 1;
            iStack_b4 = iStack_b0;
            iStack_ac = iStack_a4;
            bVar2 = true;
            iVar14 = iVar14 + iVar19;
          }
          else {
            iStack_b4 = iStack_88 + iStack_8c;
            if ((int)uVar20 < iStack_b4) {
              iStack_b4 = iStack_b0;
              iVar26 = 1;
              bVar3 = true;
              bVar2 = true;
              iVar14 = iVar14 + iVar19;
            }
            else {
              iVar28 = 1;
              iVar26 = 1;
              bVar3 = true;
              bVar2 = true;
              iStack_84 = iVar13;
              iVar14 = iVar14 + iVar19;
            }
          }
        }
      }
      if ((int)uVar7 < iVar14) {
        iStack_84 = iStack_84 + 1;
      }
      else {
        iVar13 = iStack_ac + iStack_b4;
        iStack_a0 = iVar14;
        if ((int)uVar7 < iVar13) {
          iStack_84 = iStack_84 + 1;
          bVar2 = true;
          iVar14 = iStack_a8 + iVar14;
        }
        else {
          iVar26 = 1;
          bVar2 = true;
          iVar14 = iVar13 + iVar14;
          iStack_a8 = iVar13;
        }
      }
      if ((iVar14 <= (int)uVar11) && (*piVar27 = iVar14, iStack_84 == 0)) goto code_r0x0c02da1c;
      *piVar10 = *piVar10 + 1;
      puVar23[2] = (int)puVar23[2] >> 1;
      puVar23[3] = (int)puVar23[3] >> 1;
      uVar8 = (int)*puVar23 >> 1;
      puVar23[4] = (int)puVar23[4] >> 1;
      uVar12 = (int)puVar23[1] >> 1;
      puVar23[5] = (int)puVar23[5] >> 1;
      *puVar23 = uVar8;
      puVar23[6] = (int)puVar23[6] >> 1;
      puVar23[1] = uVar12;
      puVar23[7] = (int)puVar23[7] >> 1;
      puVar23[8] = (int)puVar23[8] >> 1;
      puVar23[9] = (int)puVar23[9] >> 1;
      puVar23[10] = (int)puVar23[10] >> 1;
      puVar23[0xb] = (int)puVar23[0xb] >> 1;
      puVar23[0xc] = (int)puVar23[0xc] >> 1;
      puVar23[0xd] = (int)puVar23[0xd] >> 1;
      puVar23[0xe] = (int)puVar23[0xe] >> 1;
      puVar23[0xf] = (int)puVar23[0xf] >> 1;
    } while( true );
  }
LAB_0c02dbb4:
  iStack_54 = iStack_6c * 4 + -4;
  iVar28 = 0;
  iVar26 = (param_2 >> 1) * 9;
  uVar7 = 0x7fffffff;
  iVar14 = 0;
  iVar13 = 0x3c02aed0;
  puVar23 = (uint *)(iVar25 + iStack_54);
  pbVar24 = (byte *)(iVar26 + 0x3c02b028);
  do {
    uVar11 = (uint)*pbVar24;
    if (0 < iStack_6c) {
      puVar18 = (uint *)(iVar25 + -4);
      piVar10 = piVar17;
      do {
        puVar18 = puVar18 + 1;
        if ((int)*puVar18 < 1) {
          bVar9 = *(byte *)(iVar13 + *piVar10);
        }
        else {
          bVar9 = *(byte *)(iVar13 + 0x11);
        }
        uVar11 = uVar11 + bVar9;
        piVar10 = piVar10 + 1;
      } while (puVar23 != puVar18);
    }
    if ((int)uVar11 < (int)uVar7) {
      iVar28 = iVar14;
    }
    iVar14 = iVar14 + 1;
    if ((int)uVar11 < (int)uVar7) {
      uVar7 = uVar11;
    }
    iVar13 = iVar13 + 0x12;
    pbVar24 = pbVar24 + 1;
  } while (iVar14 != 9);
  up_progmem_eraseblock(param_1,iVar28,iVar26 + 0x3c02b03c,8);
  iVar26 = iVar28 * 0x12 + 0x3c02af74;
  if (0 < iStack_6c) {
    puVar21 = (uint *)(iVar25 + -4);
    puVar18 = puVar21;
    piVar10 = piVar17;
    do {
      while (puVar18 = puVar18 + 1, *puVar18 != 0) {
        up_progmem_eraseblock(param_1,0x11,iVar26,8);
        if (1 < (int)*puVar18) {
          iVar25 = 0;
          do {
            up_progmem_eraseblock(param_1,0x11,0x3c02b016,8);
            iVar25 = iVar25 + 1;
          } while (iVar25 < (int)(*puVar18 - 1));
        }
        up_progmem_eraseblock(param_1,*piVar10,0x3c02b016,8);
        piVar10 = piVar10 + 1;
        if (puVar23 == puVar18) goto LAB_0c02dcaa;
      }
      up_progmem_eraseblock(param_1,*piVar10,iVar26,8);
      piVar10 = piVar10 + 1;
    } while (puVar23 != puVar18);
LAB_0c02dcaa:
    piVar10 = piVar17 + -1;
    do {
      piVar10 = piVar10 + 1;
      if (0 < *piVar10) {
        func_0x0c025c94(param_1,puVar15);
      }
      puVar15 = puVar15 + 0x10;
    } while (piVar17 + iStack_6c + -1 != piVar10);
    pbVar24 = param_4 + 0xf;
    do {
      while( true ) {
        puVar21 = puVar21 + 1;
        uVar7 = *puVar21;
        if ((int)uVar7 < 1) break;
        pbVar16 = pbVar24 + -0x10;
        do {
          pbVar16 = pbVar16 + 1;
          uVar20 = (uint)(char)*pbVar16;
          uVar11 = uVar7;
          if ((int)uVar20 < 1) {
            uVar20 = (uint)(char)-*pbVar16;
          }
          while (uVar11 = uVar11 - 1, uVar11 != 0) {
            up_progmem_eraseblock(param_1,(int)uVar20 >> (uVar11 & 0xff) & 1,0x3c02a2ec,8);
          }
          up_progmem_eraseblock(param_1,uVar20 & 1,0x3c02a2ec,8);
        } while (pbVar24 != pbVar16);
        pbVar24 = pbVar24 + 0x10;
        if (puVar23 == puVar21) goto LAB_0c027dd0;
      }
      pbVar24 = pbVar24 + 0x10;
    } while (puVar23 != puVar21);
  }
LAB_0c027dd0:
  iVar25 = (int)(param_5 + 8) >> 4;
  if (iVar25 < 1) {
    return;
  }
  piVar17 = piVar17 + -1;
  param_4 = param_4 + 0x10;
  piVar10 = piVar17 + iVar25;
  do {
    while (piVar17 = piVar17 + 1, *piVar17 < 1) {
LAB_0c027e08:
      param_4 = param_4 + 0x10;
      if (piVar10 == piVar17) {
        return;
      }
    }
    if ((char)param_4[-0x10] == 0) {
      iVar25 = (int)(char)param_4[-0xf];
      if (iVar25 == 0) goto LAB_0c027e3c;
LAB_0c027eee:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-0xe];
      if (iVar25 != 0) goto LAB_0c027f04;
LAB_0c027e44:
      iVar25 = (int)(char)param_4[-0xd];
      if (iVar25 == 0) goto LAB_0c027e4c;
LAB_0c027f1a:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-0xc];
      if (iVar25 != 0) goto LAB_0c027f30;
LAB_0c027e54:
      iVar25 = (int)(char)param_4[-0xb];
      if (iVar25 == 0) goto LAB_0c027e5c;
LAB_0c027f46:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-10];
      if (iVar25 != 0) goto LAB_0c027f5c;
LAB_0c027e64:
      iVar25 = (int)(char)param_4[-9];
      if (iVar25 == 0) goto LAB_0c027e6e;
LAB_0c027f74:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-8];
      if (iVar25 != 0) goto LAB_0c027f8c;
LAB_0c027e78:
      iVar25 = (int)(char)param_4[-7];
      if (iVar25 == 0) goto LAB_0c027e82;
LAB_0c027fa4:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-6];
      if (iVar25 != 0) goto LAB_0c027fbc;
LAB_0c027e8c:
      iVar25 = (int)(char)param_4[-5];
      if (iVar25 == 0) goto LAB_0c027e96;
LAB_0c027fd4:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-4];
      if (iVar25 != 0) goto LAB_0c027fec;
LAB_0c027ea0:
      iVar25 = (int)(char)param_4[-3];
      if (iVar25 == 0) goto LAB_0c027eaa;
LAB_0c028004:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      bVar9 = param_4[-2];
    }
    else {
      up_progmem_eraseblock(param_1,((int)(char)param_4[-0x10] >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-0xf];
      if (iVar25 != 0) goto LAB_0c027eee;
LAB_0c027e3c:
      iVar25 = (int)(char)param_4[-0xe];
      if (iVar25 == 0) goto LAB_0c027e44;
LAB_0c027f04:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-0xd];
      if (iVar25 != 0) goto LAB_0c027f1a;
LAB_0c027e4c:
      iVar25 = (int)(char)param_4[-0xc];
      if (iVar25 == 0) goto LAB_0c027e54;
LAB_0c027f30:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-0xb];
      if (iVar25 != 0) goto LAB_0c027f46;
LAB_0c027e5c:
      iVar25 = (int)(char)param_4[-10];
      if (iVar25 == 0) goto LAB_0c027e64;
LAB_0c027f5c:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-9];
      if (iVar25 != 0) goto LAB_0c027f74;
LAB_0c027e6e:
      iVar25 = (int)(char)param_4[-8];
      if (iVar25 == 0) goto LAB_0c027e78;
LAB_0c027f8c:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-7];
      if (iVar25 != 0) goto LAB_0c027fa4;
LAB_0c027e82:
      iVar25 = (int)(char)param_4[-6];
      if (iVar25 == 0) goto LAB_0c027e8c;
LAB_0c027fbc:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-5];
      if (iVar25 != 0) goto LAB_0c027fd4;
LAB_0c027e96:
      iVar25 = (int)(char)param_4[-4];
      if (iVar25 == 0) goto LAB_0c027ea0;
LAB_0c027fec:
      up_progmem_eraseblock(param_1,(iVar25 >> 0xf) + 1,&stack0xffffffdc,8);
      iVar25 = (int)(char)param_4[-3];
      if (iVar25 != 0) goto LAB_0c028004;
LAB_0c027eaa:
      bVar9 = param_4[-2];
    }
    if ((char)bVar9 != 0) {
      up_progmem_eraseblock(param_1,((int)(char)bVar9 >> 0xf) + 1,&stack0xffffffdc,8);
    }
    if ((char)param_4[-1] == 0) goto LAB_0c027e08;
    up_progmem_eraseblock(param_1,((int)(char)param_4[-1] >> 0xf) + 1,&stack0xffffffdc,8);
    param_4 = param_4 + 0x10;
    if (piVar10 == piVar17) {
      return;
    }
  } while( true );
code_r0x0c02da1c:
  piVar27 = piVar27 + 1;
  puVar23 = puVar23 + 0x10;
  if ((int *)(iVar25 + iStack_6c * 4 + -4) == piVar10) goto code_r0x0c02da2a;
  goto LAB_0c02d86c;
code_r0x0c02da2a:
  if (bVar2) {
    iStack_48 = iStack_a0;
  }
  if (iVar26 != 0) {
    iStack_44 = iStack_a8;
  }
  if (bVar3) {
    iStack_40 = iStack_ac;
  }
  if (iVar28 != 0) {
    iStack_3c = iStack_b4;
  }
  if (bVar4) {
    iStack_38 = iStack_94;
  }
  if (bVar5) {
    iStack_34 = iStack_90;
  }
  if (bVar6) {
    iStack_30 = iStack_8c;
  }
  if (bVar1) {
    iStack_2c = iStack_88;
  }
  goto LAB_0c02dbb4;
}


