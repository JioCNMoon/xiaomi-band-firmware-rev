//  @ 0xc0a315c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c0a315c(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  undefined *puVar9;
  int *piVar10;
  char *pcVar11;
  ushort *puVar12;
  uint uVar13;
  bool bVar14;
  char *pcVar15;
  undefined8 uVar16;
  
  iVar3 = func_0x0c0aa470(param_1,1);
  if (iVar3 != 0) {
    return iVar3;
  }
  pcVar11 = (char *)param_1[0x1e];
  if (param_1[0x20] != 0x16) {
    if (param_1[2] == 1) {
      iVar3 = param_1[3];
      param_1[3] = iVar3 + 1;
      if ((*(int *)(*param_1 + 0xc0) < 0) || (iVar3 + 1 <= *(int *)(*param_1 + 0xc0))) {
        param_1[0x2c] = 1;
        return -0x6b00;
      }
    }
    else {
      func_0x0c0aa374(param_1,2,10);
    }
    return -0x7700;
  }
  if (*(char *)(*param_1 + 5) == '\x01') {
    if (*pcVar11 == '\x03') {
      iVar3 = FUN_0c0a0980(param_1);
      pcVar11 = pcVar11 + iVar3;
      if (iVar3 + 3U <= (uint)param_1[0x21]) {
        uVar4 = func_0x0c0a6414(pcVar11);
        if (((uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xfd) == 0xfefd) {
          bVar1 = pcVar11[2];
          uVar4 = (uint)bVar1;
          if ((int)uVar4 <= (param_1[0x1e] + param_1[0x21]) - (int)(pcVar11 + 3)) {
            func_0x0c070790(*(undefined4 *)(param_1[0x10] + 0x274));
            iVar3 = param_1[0x10];
            uVar5 = func_0x0c07110c(1,uVar4);
            *(undefined4 *)(iVar3 + 0x274) = uVar5;
            if (*(int *)(param_1[0x10] + 0x274) == 0) {
              return -0x7f00;
            }
            func_0x0c4349f0(*(int *)(param_1[0x10] + 0x274),pcVar11 + 3,uVar4);
            *(byte *)(param_1[0x10] + 0x278) = bVar1;
            param_1[1] = 1;
            iVar3 = func_0x0c0afa24(param_1);
            if (iVar3 == 0) {
              func_0x0c0a65a2(param_1);
              return 0;
            }
            return iVar3;
          }
          goto LAB_0c0a31e0;
        }
        goto LAB_0c0a3204;
      }
      goto LAB_0c0a31e0;
    }
    func_0x0c070790(*(undefined4 *)(param_1[0x10] + 0x274));
    *(undefined4 *)(param_1[0x10] + 0x274) = 0;
    *(undefined1 *)(param_1[0x10] + 0x278) = 0;
  }
  iVar3 = FUN_0c0a0980(param_1);
  if ((iVar3 + 0x26U <= (uint)param_1[0x2a]) && (*pcVar11 == '\x02')) {
    pcVar11 = pcVar11 + iVar3;
    uVar4 = func_0x0c0a642c(pcVar11,*(undefined1 *)(*param_1 + 5));
    *(short *)(param_1 + 4) = (short)uVar4;
    *(short *)(param_1[0xf] + 2) = (short)uVar4;
    if ((uVar4 < ((ushort *)*param_1)[1]) || (*(ushort *)*param_1 < uVar4)) {
LAB_0c0a3204:
      func_0x0c0aa374(param_1,2,0x46);
      return -0x6e80;
    }
    func_0x0c4349f0(param_1[0x10] + 0x34c,pcVar11 + 2,0x20);
    uVar4 = (uint)(byte)pcVar11[0x22];
    if (uVar4 < 0x21) {
      iVar3 = FUN_0c0a0980(param_1);
      uVar7 = param_1[0x2a];
      iVar3 = iVar3 + uVar4;
      if (iVar3 + 0x27U < uVar7) {
        uVar13 = (uint)CONCAT11(pcVar11[uVar4 + 0x26],pcVar11[uVar4 + 0x27]);
        if ((2 < uVar13 - 1) && (uVar7 == uVar13 + 0x28 + iVar3)) {
LAB_0c0a3310:
          uVar7 = (uint)CONCAT11(pcVar11[uVar4 + 0x23],pcVar11[uVar4 + 0x24]);
          if (pcVar11[uVar4 + 0x25] != '\0') {
            func_0x0c0aa374(param_1,2,0x2f);
            return -0x7080;
          }
          uVar5 = FUN_0c09f07c(uVar7);
          *(undefined4 *)(param_1[0x10] + 0xc) = uVar5;
          iVar3 = *(int *)(param_1[0x10] + 0xc);
          if (iVar3 == 0) {
            func_0x0c0aa374(param_1,2,0x50);
            return -0x7100;
          }
          puVar9 = &UNK_0c12dd0f;
          if (*(char *)(iVar3 + 9) != '\a') {
            puVar9 = &UNK_0c12dcff;
          }
          *(undefined **)(param_1[0x10] + 0x10) = puVar9;
          pcVar15 = (char *)param_1[0x10];
          if ((((*pcVar15 == '\0') || (uVar4 == 0)) || (param_1[2] != 0)) ||
             (((iVar3 = param_1[0xf], *(uint *)(iVar3 + 0x10) != uVar7 ||
               (*(uint *)(iVar3 + 0x14) != uVar4)) ||
              (iVar3 = func_0x0c06674e(iVar3 + 0x18,pcVar11 + 0x23,uVar4), iVar3 != 0)))) {
            param_1[1] = param_1[1] + 1;
            *pcVar15 = '\0';
            iVar3 = param_1[0xf];
            uVar16 = func_0x0c06b470();
            *(undefined8 *)(iVar3 + 8) = uVar16;
            *(uint *)(param_1[0xf] + 0x10) = uVar7;
            *(uint *)(param_1[0xf] + 0x14) = uVar4;
            func_0x0c4349f0(param_1[0xf] + 0x18,pcVar11 + 0x23,uVar4);
          }
          else {
            param_1[1] = 0xc;
          }
          piVar10 = (int *)(*(int *)(*param_1 + 0x14) + -4);
          do {
            piVar10 = piVar10 + 1;
            if (*piVar10 == 0) goto LAB_0c0a33da;
          } while (*piVar10 != *(int *)(param_1[0xf] + 0x10));
          uVar5 = FUN_0c09f07c();
          iVar3 = func_0x0c0b4b64(param_1,uVar5,(short)param_1[4]);
          if (iVar3 == 0) {
            puVar12 = (ushort *)(pcVar11 + uVar4 + 0x28);
            bVar14 = false;
            while (uVar13 != 0) {
              uVar7 = (puVar12[1] & 0xff) << 8 | (uint)(puVar12[1] >> 8);
              uVar4 = (*puVar12 & 0xff) << 8 | (uint)(*puVar12 >> 8);
              if (uVar13 < uVar7 + 4) goto LAB_0c0a31e0;
              if (uVar4 == 0x17) {
                if ((*(char *)(*param_1 + 10) == '\0') || (uVar7 != 0)) {
LAB_0c0a3590:
                  func_0x0c0aa374(param_1,2,0x6e);
                  return -0x7500;
                }
                *(undefined1 *)(param_1[0x10] + 8) = 1;
              }
              else if (uVar4 < 0x18) {
                if (uVar4 == 0x10) {
                  if (*(int *)(*param_1 + 0xb0) == 0) goto LAB_0c0a3590;
                  if (((uVar7 < 4) ||
                      (((puVar12[2] & 0xff) << 8 | (uint)(puVar12[2] >> 8)) != uVar7 - 2)) ||
                     (uVar2 = puVar12[3], (uint)(byte)uVar2 != uVar7 - 3)) goto LAB_0c0a31e0;
                  piVar10 = (int *)(*(int *)(*param_1 + 0xb0) + -4);
                  do {
                    do {
                      piVar10 = piVar10 + 1;
                      if (*piVar10 == 0) goto LAB_0c0a340a;
                      uVar4 = func_0x0c434888();
                    } while ((byte)uVar2 != uVar4);
                    iVar6 = *piVar10;
                    iVar3 = func_0x0c06674e((char *)((int)puVar12 + 7));
                  } while (iVar3 != 0);
                  param_1[0x3e] = iVar6;
                }
                else if (uVar4 < 0x11) {
                  if (uVar4 == 1) {
                    if (((*(char *)(*param_1 + 8) == '\0') || (uVar7 != 1)) ||
                       ((char)puVar12[2] != *(char *)(*param_1 + 8))) goto LAB_0c0a33da;
                  }
                  else if (uVar4 == 0xb) {
                    if ((uVar7 == 0) || (uVar4 = (uint)(byte)puVar12[2], uVar7 != uVar4 + 1))
                    goto LAB_0c0a31e0;
                    puVar8 = puVar12 + 2;
                    while( true ) {
                      if (uVar4 == 0) goto LAB_0c0a340a;
                      puVar8 = (ushort *)((int)puVar8 + 1);
                      if (*(byte *)puVar8 < 2) break;
                      uVar4 = uVar4 - 1;
                    }
                    *(uint *)(param_1[0x10] + 0x1a4) = (uint)*(byte *)puVar8;
                  }
                }
                else if (uVar4 == 0x16) {
                  if ((*(char *)(*param_1 + 9) == '\0') || (uVar7 != 0)) goto LAB_0c0a3590;
                  *(undefined4 *)(param_1[0xf] + 0x7c) = 1;
                }
              }
              else if (uVar4 == 0x36) {
                if ((*(char *)(*param_1 + 5) != '\x01') || (*(char *)((int)param_1 + 0x145) == '\0')
                   ) goto LAB_0c0a3590;
                if (uVar7 == 0) goto LAB_0c0a31e0;
                bVar1 = (byte)puVar12[2];
                if (0x20 < bVar1) {
LAB_0c0a33da:
                  func_0x0c0aa374(param_1,2,0x2f);
                  return -0x6600;
                }
                if ((uint)bVar1 != uVar7 - 1) goto LAB_0c0a31e0;
                *(undefined1 *)(param_1[0x10] + 0x2a4) = 1;
                *(byte *)(param_1[0x10] + 0x2c5) = bVar1;
                func_0x0c4349f0(param_1[0x10] + 0x2a5,(char *)((int)puVar12 + 5));
              }
              else if (uVar4 == 0xff01) {
                if (param_1[2] == 0) {
                  if ((uVar7 != 1) || ((char)puVar12[2] != '\0')) goto LAB_0c0a340a;
                  param_1[0x41] = 1;
                }
                else {
                  iVar3 = param_1[0x42];
                  if ((((uVar7 != iVar3 * 2 + 1U) || (iVar3 * 2 - (uint)(byte)puVar12[2] != 0)) ||
                      (iVar6 = FUN_0c09f120((char *)((int)puVar12 + 5),param_1 + 0x43), iVar6 != 0))
                     || (iVar3 = FUN_0c09f120((char *)(iVar3 + 5 + (int)puVar12),param_1 + 0x46),
                        iVar3 != 0)) goto LAB_0c0a340a;
                }
                bVar14 = true;
              }
              else if (uVar4 == 0x23) {
                if ((*(char *)(*param_1 + 0xd) == '\0') || (uVar7 != 0)) goto LAB_0c0a3590;
                *(undefined1 *)(param_1[0x10] + 4) = 1;
              }
              iVar3 = uVar13 - uVar7;
              uVar13 = iVar3 - 4;
              puVar12 = (ushort *)((int)puVar12 + uVar7 + 4);
              if (iVar3 - 5U < 3) {
                return -0x7300;
              }
            }
            if ((*(char *)param_1[0x10] != '\0') && (iVar3 = func_0x0c0b003c(param_1), iVar3 != 0))
            {
              func_0x0c0aa374(param_1,2,0x50);
              return iVar3;
            }
            iVar3 = param_1[0x41];
            if ((iVar3 != 0) || (*(char *)(*param_1 + 7) != '\x02')) {
              if (param_1[2] != 1) {
                return 0;
              }
              if (iVar3 == 1) {
                if (bVar14) {
                  return 0;
                }
              }
              else {
                if (iVar3 != 0) {
                  return 0;
                }
                if ((*(char *)(*param_1 + 7) != '\0') && (!bVar14)) {
                  return 0;
                }
              }
            }
          }
LAB_0c0a340a:
          func_0x0c0aa374(param_1,2,0x28);
          return -0x6e00;
        }
      }
      else if (uVar7 == iVar3 + 0x26U) {
        uVar13 = 0;
        goto LAB_0c0a3310;
      }
    }
  }
LAB_0c0a31e0:
  func_0x0c0aa374(param_1,2,0x32);
  return -0x7300;
}


