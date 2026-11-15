/* notifications_only_lock @ 0xc251dfc */

/* WARNING: Possible PIC construction at 0x0c311874: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c311878) */
/* WARNING: Removing unreachable block (ram,0x0c31187e) */
/* WARNING: Removing unreachable block (ram,0x0c3118e0) */
/* WARNING: Removing unreachable block (ram,0x0c311afe) */
/* WARNING: Removing unreachable block (ram,0x0c311b08) */
/* WARNING: Removing unreachable block (ram,0x0c311b10) */
/* WARNING: Removing unreachable block (ram,0x0c3118ec) */
/* WARNING: Removing unreachable block (ram,0x0c3118f4) */
/* WARNING: Removing unreachable block (ram,0x0c311904) */
/* WARNING: Removing unreachable block (ram,0x0c311916) */
/* WARNING: Removing unreachable block (ram,0x0c311920) */
/* WARNING: Removing unreachable block (ram,0x0c311c94) */
/* WARNING: Removing unreachable block (ram,0x0c311936) */
/* WARNING: Removing unreachable block (ram,0x0c311942) */
/* WARNING: Removing unreachable block (ram,0x0c31189c) */

byte * notifications_only_lock(byte *param_1,byte *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  byte *extraout_r1;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  byte *unaff_r4;
  byte *pbVar13;
  int unaff_r6;
  byte *pbVar14;
  int unaff_r7;
  byte *unaff_r8;
  uint in_r12;
  bool bVar15;
  bool bVar16;
  
  pbVar13 = (byte *)((uint)param_1 >> 0x10);
  pbVar9 = (byte *)0x0;
  pbVar14 = *(byte **)(unaff_r6 + 4);
  unaff_r4[0x48] = 0;
  unaff_r4[0x49] = 0;
  unaff_r4[0x4a] = 0;
  unaff_r4[0x4b] = 0;
  unaff_r4[0x4c] = 0;
  unaff_r4[0x4d] = 0;
  unaff_r4[0x4e] = 0;
  unaff_r4[0x4f] = 0;
  *(byte **)(unaff_r4 + 0x44) = pbVar14;
  unaff_r4[0x40] = (byte)in_r12;
code_r0x0c251cce:
  bVar16 = 7 < in_r12;
  bVar15 = in_r12 == 8;
  pbVar8 = param_2;
  switch(in_r12) {
  case 0:
  case 4:
code_r0x0c311cac:
    pbVar14 = pbVar9;
    goto code_r0x0c311cb0;
  case 1:
  case 2:
  case 3:
    pbRam0c251ce0 = param_1;
    *(undefined4 *)(pbVar13 + 0x24) = *(undefined4 *)(*(int *)(pbVar13 + 0x24) + 4);
    if ((pbVar14 == unaff_r4) || (*unaff_r4 != 0x7c)) {
      return unaff_r4;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(pbVar13 + 0x24);
    pbVar9 = unaff_r4 + 1;
code_r0x0c311842:
    param_2 = pbVar9;
    if (pbVar14 == param_2) goto code_r0x0c311868;
    bVar1 = *param_2;
    if (bVar1 == 0x5c) {
      if (pbVar14 == param_2 + 1) goto code_r0x0c311868;
      if (param_2[1] == 0x62) {
        puVar5 = (undefined4 *)func_0x0c6896b8(0x18);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = *(undefined4 *)(*(int *)(pbVar13 + 0x24) + 4);
          *puVar5 = uRam0c311b2c;
          func_0x0c150fd4(puVar5 + 2,pbVar13);
          uVar11 = 0;
          goto code_r0x0c31198c;
        }
      }
      else {
        if (param_2[1] != 0x42) goto code_r0x0c311868;
        puVar5 = (undefined4 *)func_0x0c6896b8(0x18);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = *(undefined4 *)(*(int *)(pbVar13 + 0x24) + 4);
          *puVar5 = uRam0c311b2c;
          func_0x0c150fd4(puVar5 + 2,pbVar13);
          uVar11 = 1;
code_r0x0c31198c:
          *(undefined1 *)(puVar5 + 5) = uVar11;
          puVar5[4] = *(undefined4 *)(pbVar13 + 8);
          puVar5[3] = *(undefined4 *)(pbVar13 + 4);
        }
      }
      pbVar9 = param_2 + 2;
      *(undefined4 **)(*(int *)(pbVar13 + 0x24) + 4) = puVar5;
      *(undefined4 *)(pbVar13 + 0x24) = *(undefined4 *)(*(int *)(pbVar13 + 0x24) + 4);
    }
    else {
      if (bVar1 < 0x5d) {
        if (bVar1 != 0x24) {
          if ((((bVar1 != 0x28) || (pbVar14 == param_2 + 1)) || (param_2[1] != 0x3f)) ||
             (pbVar14 == param_2 + 2)) goto code_r0x0c311868;
          if (param_2[2] == 0x21) {
            func_0x0c151d5c(unaff_r7 + 0x38);
            uVar3 = func_0x0c15195c(unaff_r7 + 0x38,uRam0c311c9c);
            uVar4 = uRam0c311ca0;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
            uVar4 = func_0x0c15195c(unaff_r7 + 0x38,uVar4);
            uVar2 = *(undefined2 *)(pbVar13 + 0xc);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
            *(undefined2 *)(unaff_r7 + 0x44) = uVar2;
            *(undefined4 *)(unaff_r7 + 0x48) = 0;
            *(undefined4 *)(unaff_r7 + 0x4c) = 0;
            *(undefined4 *)(unaff_r7 + 0x50) = 0;
            *(undefined4 *)(unaff_r7 + 0x54) = 0;
            *(undefined4 *)(unaff_r7 + 0x58) = 0;
            *(undefined4 *)(unaff_r7 + 0x5c) = 0;
            unaff_r8 = (byte *)func_0x0c31108c(unaff_r7 + 0x38,param_2 + 3,pbVar14);
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x48);
            iVar10 = *(int *)(pbVar13 + 0x10);
            puVar5 = (undefined4 *)func_0x0c6896b8(0x38);
            if (puVar5 != (undefined4 *)0x0) {
              iVar6 = *(int *)(pbVar13 + 0x24);
              *(undefined4 **)(unaff_r7 + 4) = puVar5;
              puVar5[1] = *(undefined4 *)(iVar6 + 4);
              *puVar5 = uRam0c311ca4;
              func_0x0c150fd4(puVar5 + 2,unaff_r7 + 0x38);
              puVar5 = *(undefined4 **)(unaff_r7 + 4);
              puVar5[4] = *(undefined4 *)(unaff_r7 + 0x40);
              puVar5[3] = *(undefined4 *)(unaff_r7 + 0x3c);
              *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(unaff_r7 + 0x44);
              puVar5[7] = *(undefined4 *)(unaff_r7 + 0x4c);
              puVar5[6] = *(undefined4 *)(unaff_r7 + 0x48);
              puVar5[8] = *(undefined4 *)(unaff_r7 + 0x50);
              puVar5[9] = *(undefined4 *)(unaff_r7 + 0x54);
              iVar6 = *(int *)(unaff_r7 + 0x58);
              puVar5[10] = iVar6;
              if (iVar6 != 0) {
                piVar7 = (int *)(iVar6 + 4);
                do {
                  ExclusiveAccess(piVar7);
                  bVar15 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar15);
                *piVar7 = *piVar7 + 1;
              }
              *(undefined1 *)(puVar5 + 0xd) = 1;
              uVar4 = *(undefined4 *)(unaff_r7 + 0x5c);
              puVar5[0xc] = iVar10;
              puVar5[0xb] = uVar4;
            }
            pbVar9 = *(byte **)(unaff_r7 + 8);
            *(undefined4 **)(*(int *)(pbVar13 + 0x24) + 4) = puVar5;
            *(undefined4 *)(pbVar13 + 0x24) = *(undefined4 *)(*(int *)(pbVar13 + 0x24) + 4);
            *(byte **)(pbVar13 + 0x10) = pbVar9 + *(int *)(pbVar13 + 0x10);
            if ((pbVar14 != unaff_r8) && (*unaff_r8 == 0x29)) {
              piVar7 = *(int **)(unaff_r7 + 0x58);
              pbVar9 = unaff_r8 + 1;
              if ((piVar7 != (int *)0x0) &&
                 (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                if (*(code **)(*piVar7 + 8) == pcRam0c311ca8) {
                  if ((int *)piVar7[3] != (int *)0x0) {
                    (**(code **)(*(int *)piVar7[3] + 4))();
                  }
                }
                else {
                  (**(code **)(*piVar7 + 8))(piVar7);
                }
                func_0x0c15cab4(piVar7);
              }
              func_0x0c150ff4(unaff_r7 + 0x38);
              goto code_r0x0c3118d8;
            }
code_r0x0c311c98:
            func_0x0c12bd0c();
            *(char *)(iVar10 + 5) = (char)param_2;
            param_1 = (byte *)((int)pbVar9 << 0x1f);
            param_2 = extraout_r1;
            goto code_r0x0c311cac;
          }
          if (param_2[2] != 0x3d) goto code_r0x0c311868;
          func_0x0c151d5c(unaff_r7 + 0x10);
          uVar3 = func_0x0c15195c(unaff_r7 + 0x10,uRam0c311b34);
          uVar4 = uRam0c311b38;
          *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
          uVar4 = func_0x0c15195c(unaff_r7 + 0x10,uVar4);
          uVar2 = *(undefined2 *)(pbVar13 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
          *(undefined2 *)(unaff_r7 + 0x1c) = uVar2;
          *(undefined4 *)(unaff_r7 + 0x20) = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          unaff_r8 = (byte *)func_0x0c31108c(unaff_r7 + 0x10,param_2 + 3,pbVar14);
          *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
          iVar10 = *(int *)(pbVar13 + 0x10);
          puVar5 = (undefined4 *)func_0x0c6896b8(0x38);
          if (puVar5 != (undefined4 *)0x0) {
            iVar6 = *(int *)(pbVar13 + 0x24);
            *(undefined4 **)(unaff_r7 + 4) = puVar5;
            puVar5[1] = *(undefined4 *)(iVar6 + 4);
            *puVar5 = uRam0c311b3c;
            func_0x0c150fd4(puVar5 + 2,unaff_r7 + 0x10);
            puVar5 = *(undefined4 **)(unaff_r7 + 4);
            puVar5[4] = *(undefined4 *)(unaff_r7 + 0x18);
            puVar5[3] = *(undefined4 *)(unaff_r7 + 0x14);
            *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(unaff_r7 + 0x1c);
            puVar5[7] = *(undefined4 *)(unaff_r7 + 0x24);
            puVar5[6] = *(undefined4 *)(unaff_r7 + 0x20);
            puVar5[8] = *(undefined4 *)(unaff_r7 + 0x28);
            puVar5[9] = *(undefined4 *)(unaff_r7 + 0x2c);
            iVar6 = *(int *)(unaff_r7 + 0x30);
            puVar5[10] = iVar6;
            if (iVar6 != 0) {
              piVar7 = (int *)(iVar6 + 4);
              do {
                ExclusiveAccess(piVar7);
                bVar15 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar15);
              *piVar7 = *piVar7 + 1;
            }
            *(undefined1 *)(puVar5 + 0xd) = 0;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            puVar5[0xc] = iVar10;
            puVar5[0xb] = uVar4;
          }
          pbVar9 = *(byte **)(unaff_r7 + 8);
          *(undefined4 **)(*(int *)(pbVar13 + 0x24) + 4) = puVar5;
          *(undefined4 *)(pbVar13 + 0x24) = *(undefined4 *)(*(int *)(pbVar13 + 0x24) + 4);
          *(byte **)(pbVar13 + 0x10) = pbVar9 + *(int *)(pbVar13 + 0x10);
          if ((pbVar14 == unaff_r8) || (*unaff_r8 != 0x29)) goto code_r0x0c311c98;
          piVar7 = *(int **)(unaff_r7 + 0x30);
          pbVar9 = unaff_r8 + 1;
          if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0))
          {
            if (*(code **)(*piVar7 + 8) == pcRam0c311ca8) {
              if ((int *)piVar7[3] != (int *)0x0) {
                (**(code **)(*(int *)piVar7[3] + 4))();
              }
            }
            else {
              (**(code **)(*piVar7 + 8))(piVar7);
            }
            func_0x0c15cab4(piVar7);
          }
          func_0x0c150ff4(unaff_r7 + 0x10);
          goto code_r0x0c3118d8;
        }
        puVar5 = (undefined4 *)func_0x0c6896b8(0xc);
        if (puVar5 == (undefined4 *)0x0) goto code_r0x0c311c90;
        uVar12 = (uint)*(ushort *)(pbVar13 + 0xc);
        iVar10 = *(int *)(pbVar13 + 0x24);
        bVar15 = (*(ushort *)(pbVar13 + 0xc) & 0x1f0) != 0;
        if (bVar15) {
          uVar12 = 0;
        }
        uVar4 = *(undefined4 *)(iVar10 + 4);
        if (!bVar15) {
          uVar12 = (uVar12 << 0x15) >> 0x1f;
        }
        *puVar5 = uRam0c311b30;
        puVar5[1] = uVar4;
        *(char *)(puVar5 + 2) = (char)uVar12;
      }
      else {
        if (bVar1 != 0x5e) goto code_r0x0c311868;
        puVar5 = (undefined4 *)func_0x0c6896b8(0xc);
        if (puVar5 == (undefined4 *)0x0) {
code_r0x0c311c90:
          iVar10 = *(int *)(pbVar13 + 0x24);
        }
        else {
          uVar12 = (uint)*(ushort *)(pbVar13 + 0xc);
          iVar10 = *(int *)(pbVar13 + 0x24);
          bVar15 = (*(ushort *)(pbVar13 + 0xc) & 0x1f0) != 0;
          if (bVar15) {
            uVar12 = 0;
          }
          uVar4 = *(undefined4 *)(iVar10 + 4);
          if (!bVar15) {
            uVar12 = (uVar12 << 0x15) >> 0x1f;
          }
          *puVar5 = uRam0c311b1c;
          puVar5[1] = uVar4;
          *(char *)(puVar5 + 2) = (char)uVar12;
        }
      }
      *(undefined4 **)(iVar10 + 4) = puVar5;
      pbVar9 = param_2 + 1;
      *(undefined4 *)(pbVar13 + 0x24) = *(undefined4 *)(*(int *)(pbVar13 + 0x24) + 4);
    }
code_r0x0c3118d8:
    if (param_2 == pbVar9) goto code_r0x0c311868;
    goto code_r0x0c311842;
  case 5:
    goto code_r0x0c311d0e;
  case 7:
    goto code_r0x0c311cc2;
  case 8:
    pbVar14[9] = 0;
    pbVar14[9] = 0;
    pbVar14[9] = 0;
  case 6:
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    pbVar14[9] = 200;
    break;
  default:
    goto code_r0x0c251cce;
  }
  goto code_r0x0c311d0c;
code_r0x0c311868:
  unaff_r8 = *(byte **)(pbVar13 + 0x10);
  param_1 = pbVar13;
code_r0x0c311cb0:
  if (param_2 == pbVar14) {
    return param_2;
  }
  pbVar8 = (byte *)(uint)*param_2;
  bVar16 = (byte *)0x5b < pbVar8;
  bVar15 = pbVar8 == (byte *)0x5c;
  pbVar9 = pbVar14;
  unaff_r4 = param_2;
  pbVar14 = param_1;
code_r0x0c311cc2:
  if (bVar16 && !bVar15) {
    pbVar9 = pbVar13;
    if (pbVar8 != (byte *)0x7b) {
      if (pbVar8 < (byte *)0x5f) {
        return unaff_r4;
      }
      if (pbVar8 + -0x7b < (byte *)0x3) {
        return unaff_r4;
      }
      goto code_r0x0c311dbe;
    }
    goto code_r0x0c311e2a;
  }
  if ((byte *)0x27 < pbVar8) {
    switch(pbVar8) {
    case (byte *)0x28:
      unaff_r8 = unaff_r4 + 1;
      if (pbVar9 != unaff_r8) {
        if (((pbVar9 == unaff_r4 + 2) || (unaff_r4[1] != 0x3f)) || (unaff_r4[2] != 0x3a)) {
          pbVar13 = unaff_r8;
          if ((int)((uint)*(ushort *)(pbVar14 + 0xc) << 0x1e) < 0) goto code_r0x0c311d3e;
          puVar5 = (undefined4 *)func_0x0c6896b8(0xc);
          if (puVar5 == (undefined4 *)0x0) goto code_r0x0c311e2e;
          iVar6 = *(int *)(pbVar14 + 0x10);
          iVar10 = *(int *)(pbVar14 + 0x24);
          *(int *)(pbVar14 + 0x10) = iVar6 + 1;
          puVar5[1] = *(undefined4 *)(iVar10 + 4);
          puVar5[2] = iVar6 + 1;
          *puVar5 = uRam0c311e40;
          goto code_r0x0c311e00;
        }
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
        pbVar13 = (byte *)func_0x0c3117bc(param_1,unaff_r4 + 3,pbVar9);
        if ((pbVar9 != pbVar13) && (*pbVar13 == 0x29)) goto code_r0x0c311d64;
      }
    case (byte *)0x2a:
    case (byte *)0x2b:
    case (byte *)0x3f:
code_r0x0c311e2a:
      do {
        puVar5 = (undefined4 *)func_0x0c12bd0c();
code_r0x0c311e2e:
        iVar10 = *(int *)(pbVar14 + 0x24);
code_r0x0c311e00:
        *(undefined4 **)(iVar10 + 4) = puVar5;
        *(undefined4 *)(pbVar14 + 0x24) = *(undefined4 *)(*(int *)(pbVar14 + 0x24) + 4);
        pbVar13 = unaff_r8;
code_r0x0c311d3e:
        *(int *)(pbVar14 + 0x18) = *(int *)(pbVar14 + 0x18) + 1;
        unaff_r8 = *(byte **)(pbVar14 + 0x10);
        pbVar13 = (byte *)func_0x0c3117bc(pbVar14,pbVar13,pbVar9);
      } while ((pbVar9 == pbVar13) || (*pbVar13 != 0x29));
      if (-1 < (int)((uint)*(ushort *)(pbVar14 + 0xc) << 0x1e)) {
        puVar5 = (undefined4 *)func_0x0c6896b8(0xc);
        iVar10 = *(int *)(pbVar14 + 0x24);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = *(undefined4 *)(iVar10 + 4);
          puVar5[2] = unaff_r8;
          *puVar5 = uRam0c311e3c;
        }
        *(undefined4 **)(iVar10 + 4) = puVar5;
        *(undefined4 *)(pbVar14 + 0x24) = *(undefined4 *)(*(int *)(pbVar14 + 0x24) + 4);
      }
code_r0x0c311d64:
      *(int *)(pbVar14 + 0x18) = *(int *)(pbVar14 + 0x18) + -1;
      return pbVar13 + 1;
    default:
      if ((byte *)0x3f < pbVar8) goto code_r0x0c311dbe;
      break;
    case (byte *)0x2e:
      puVar5 = (undefined4 *)func_0x0c6896b8(8);
      iVar10 = *(int *)(pbVar14 + 0x24);
      if (puVar5 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(iVar10 + 4);
        *puVar5 = uRam0c311e38;
        puVar5[1] = uVar4;
      }
      *(undefined4 **)(iVar10 + 4) = puVar5;
      *(undefined4 *)(pbVar14 + 0x24) = *(undefined4 *)(*(int *)(pbVar14 + 0x24) + 4);
      return unaff_r4 + 1;
    case (byte *)0x5b:
      pbVar14 = (byte *)func_0x0c310134(param_1,unaff_r4,pbVar9);
      return pbVar14;
    case (byte *)0x5c:
      pbVar14 = (byte *)func_0x0c30e114(param_1,unaff_r4,pbVar9);
      return pbVar14;
    }
    goto code_r0x0c311d10;
  }
code_r0x0c311d0c:
  bVar16 = (byte *)0x22 < pbVar8;
  bVar15 = pbVar8 == (byte *)0x23;
code_r0x0c311d0e:
  if (bVar16 && !bVar15) {
code_r0x0c311d10:
    if ((int)((uRam0c311e34 >> ((uint)(pbVar8 + -0x24) & 0xff)) << 0x1f) < 0) {
      return unaff_r4;
    }
  }
code_r0x0c311dbe:
  func_0x0c30dd28(pbVar14);
  return unaff_r4 + 1;
}

