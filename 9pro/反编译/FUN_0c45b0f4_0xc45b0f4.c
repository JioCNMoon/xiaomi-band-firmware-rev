//  @ 0xc45b0f4  (thumb)

undefined4 FUN_0c45b0f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  int *unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  byte *pbVar14;
  int unaff_r9;
  int *unaff_r10;
  byte *pbVar15;
  byte *pbVar16;
  char in_ZR;
  
code_r0x0c45b0f4:
  if (in_ZR == '\0') goto LAB_0c45afcc;
  if (*(int *)(unaff_r7 + 0x28) == param_3) {
    func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
  }
  piVar11 = *(int **)(unaff_r7 + 0x24);
  *piVar11 = unaff_r9;
  *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
  unaff_r9 = 0;
LAB_0c45af9a:
  func_0x0c0769ba(*unaff_r4);
code_r0x0c45afa0:
  if ((*unaff_r4 != 0) && (iVar4 = func_0x0c0769d6(), iVar4 == -1)) {
    *unaff_r4 = 0;
  }
  iVar4 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) != (iVar4 == 0)) {
    bVar2 = func_0x0c0769d6(*unaff_r4);
    if ((-1 < (int)((uint)bVar2 << 0x18)) &&
       (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)bVar2 * 4) << 0x19 < 0))
    goto LAB_0c45af6e;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
      uVar5 = *(uint *)(unaff_r7 + 0x44);
    }
    else {
      uVar5 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
    }
    param_3 = *(int *)(unaff_r7 + 0x24);
    if ((uVar5 != 0) && (unaff_r9 != 0)) {
      in_ZR = (uint)bVar2 == *(uint *)(unaff_r7 + 0xc);
      goto code_r0x0c45b0f4;
    }
  }
LAB_0c45afcc:
  if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (unaff_r9 != 0)) {
    if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
      func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
    }
    piVar11 = *(int **)(unaff_r7 + 0x24);
    *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
    *piVar11 = unaff_r9;
  }
  if (0 < *(int *)(unaff_r7 + 0x18)) {
    if ((*unaff_r4 != 0) && (iVar4 = func_0x0c0769d6(), iVar4 == -1)) {
      *unaff_r4 = 0;
    }
    iVar4 = *unaff_r4;
    if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
      unaff_r5 = 0;
    }
    if (((unaff_r5 == 0) == (iVar4 == 0)) ||
       (bVar2 = func_0x0c0769d6(*unaff_r4), (uint)bVar2 != *(uint *)(unaff_r7 + 0x10)))
    goto LAB_0c45ad2a;
    func_0x0c0769ba(*unaff_r4);
    do {
      if ((*unaff_r4 != 0) && (iVar4 = func_0x0c0769d6(), iVar4 == -1)) {
        *unaff_r4 = 0;
      }
      iVar4 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
        unaff_r5 = 0;
      }
      if ((((unaff_r5 == 0) == (iVar4 == 0)) ||
          (uVar5 = func_0x0c0769d6(*unaff_r4), (int)(uVar5 << 0x18) < 0)) ||
         (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar5 & 0xff) * 4) << 0x19))
      goto LAB_0c45ad2a;
      if (*unaff_r10 == *(int *)(unaff_r7 + 600)) {
        func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250));
      }
      uVar3 = func_0x0c0769d6(*unaff_r4);
      puVar10 = (undefined1 *)*unaff_r10;
      *unaff_r10 = (int)(puVar10 + 1);
      *puVar10 = uVar3;
      iVar4 = *unaff_r4;
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
      func_0x0c0769ba(iVar4);
    } while (*(int *)(unaff_r7 + 0x18) != 0);
  }
  if (*unaff_r10 != **(int **)(unaff_r7 + 0x250)) {
LAB_0c45ac98:
    do {
      iVar4 = *(int *)(unaff_r7 + 0x1c) + 1;
      *(int *)(unaff_r7 + 0x1c) = iVar4;
      if (iVar4 == 4) {
LAB_0c45aca2:
        if (unaff_r8 == (byte *)0x0) goto LAB_0c45acaa;
        uVar5 = 1;
        goto LAB_0c45b1ae;
      }
      if ((*unaff_r4 != 0) && (iVar4 = func_0x0c0769d6(), iVar4 == -1)) {
        *unaff_r4 = 0;
      }
      iVar4 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar4 == 0)) goto LAB_0c45aca2;
      uVar3 = **(undefined1 **)(unaff_r7 + 0x14);
      *(undefined1 **)(unaff_r7 + 0x14) = *(undefined1 **)(unaff_r7 + 0x14) + 1;
      switch(uVar3) {
      case 0:
        if (*(int *)(unaff_r7 + 0x1c) != 3) {
          while( true ) {
            if ((*unaff_r4 != 0) && (iVar4 = func_0x0c0769d6(), iVar4 == -1)) {
              *unaff_r4 = 0;
            }
            iVar4 = *unaff_r4;
            if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
              unaff_r5 = 0;
            }
            if ((((unaff_r5 == 0) == (iVar4 == 0)) ||
                (uVar5 = func_0x0c0769d6(*unaff_r4), (int)(uVar5 << 0x18) < 0)) ||
               (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar5 & 0xff) * 4) << 0x1f
               )) break;
code_r0x0c45ac3e:
            uVar3 = func_0x0c0769ba(*unaff_r4);
            func_0x0c076dba(unaff_r7 + 0x70,uVar3);
          }
        }
        break;
      case 1:
        if (*(int *)(unaff_r7 + 0x1c) != 3) {
          uVar5 = func_0x0c0769d6(*unaff_r4);
          if ((-1 < (int)(uVar5 << 0x18)) &&
             (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar5 & 0xff) * 4) << 0x1f < 0))
          goto code_r0x0c45ac3e;
          goto LAB_0c45ad2a;
        }
        break;
      case 2:
        if ((unaff_r8 == (byte *)0x0) && (1 < *(uint *)(unaff_r7 + 0x1c))) {
          if (*(uint *)(unaff_r7 + 0x1c) == 2) {
            cVar1 = *(char *)(unaff_r7 + 0x2f);
            if (cVar1 != '\0') {
              cVar1 = '\x01';
            }
          }
          else {
            cVar1 = '\0';
          }
        }
        else {
          cVar1 = '\x01';
        }
        uVar5 = *(uint *)(unaff_r7 + 0x240) & 0x200;
        *(uint *)(unaff_r7 + 8) = uVar5;
        if ((uVar5 != 0) || (cVar1 != '\0')) {
          bVar2 = *(byte *)(unaff_r7 + 0x4c);
          if ((bVar2 & 1) == 0) {
            pbVar9 = (byte *)(unaff_r7 + 0x4d);
          }
          else {
            pbVar9 = *(byte **)(unaff_r7 + 0x54);
          }
          pbVar14 = pbVar9;
          if ((*(int *)(unaff_r7 + 0x1c) != 0) && (*(byte *)(*(int *)(unaff_r7 + 0x14) + -2) < 2)) {
            uVar5 = (uint)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar5 = *(uint *)(unaff_r7 + 0x50);
            }
            pbVar16 = pbVar9;
            while (pbVar15 = pbVar16, pbVar15 != pbVar9 + uVar5) {
              if (((*pbVar15 & 0x80) != 0) ||
                 (pbVar16 = pbVar15 + 1,
                 -1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)*pbVar15 * 4) <<
                      0x1f)) break;
            }
            bVar2 = *(byte *)(unaff_r7 + 0x70);
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              uVar5 = *(uint *)(unaff_r7 + 0x74);
              if (uVar5 < (uint)((int)pbVar15 - (int)pbVar9)) goto code_r0x0c45aebc;
              iVar4 = *(int *)(unaff_r7 + 0x78);
            }
            else {
              uVar5 = (uint)(bVar2 >> 1);
              if ((uint)(bVar2 >> 1) < (uint)((int)pbVar15 - (int)pbVar9)) goto code_r0x0c45aebc;
              iVar4 = unaff_r7 + 0x71;
            }
            pbVar16 = pbVar9 + -1;
            pbVar7 = (byte *)(iVar4 + uVar5) + ((int)pbVar9 - (int)pbVar15);
            do {
              pbVar14 = pbVar15;
              if (pbVar7 == (byte *)(iVar4 + uVar5)) break;
              bVar2 = *pbVar7;
              pbVar16 = pbVar16 + 1;
              pbVar7 = pbVar7 + 1;
              pbVar14 = pbVar9;
            } while (*pbVar16 == bVar2);
          }
code_r0x0c45aebc:
          do {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
              uVar5 = *(uint *)(unaff_r7 + 0x50);
              iVar4 = *(int *)(unaff_r7 + 0x54);
            }
            else {
              uVar5 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
              iVar4 = unaff_r7 + 0x4d;
            }
            if (pbVar14 == (byte *)(iVar4 + uVar5)) goto code_r0x0c45af0c;
            if ((*unaff_r4 != 0) && (iVar4 = func_0x0c0769d6(), iVar4 == -1)) {
              *unaff_r4 = 0;
            }
            uVar5 = (uint)(*unaff_r4 == 0);
            if (unaff_r5 == 0) {
code_r0x0c45aeec:
              unaff_r5 = 0;
            }
            else {
              *(uint *)(unaff_r7 + 4) = uVar5;
              iVar4 = func_0x0c0769d6(unaff_r5);
              uVar5 = *(uint *)(unaff_r7 + 4);
              if (iVar4 == -1) goto code_r0x0c45aeec;
            }
            if ((unaff_r5 == 0) == uVar5) goto code_r0x0c45af0c;
            bVar2 = func_0x0c0769d6(*unaff_r4);
            if (*pbVar14 != bVar2) goto code_r0x0c45af0c;
            func_0x0c0769ba(*unaff_r4);
            pbVar14 = pbVar14 + 1;
          } while( true );
        }
        break;
      case 3:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
          uVar5 = *(uint *)(unaff_r7 + 0x5c);
        }
        else {
          uVar5 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
          uVar12 = *(uint *)(unaff_r7 + 0x68);
        }
        else {
          uVar12 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
        }
        if (uVar12 + uVar5 != 0) {
          iVar4 = *unaff_r4;
          if (uVar5 == 0) {
            cVar1 = func_0x0c0769d6(iVar4);
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              pcVar8 = *(char **)(unaff_r7 + 0x6c);
            }
            else {
              pcVar8 = (char *)(unaff_r7 + 0x65);
            }
            if (*pcVar8 == cVar1) {
code_r0x0c45adce:
              func_0x0c0769ba(*unaff_r4);
              **(undefined1 **)(unaff_r7 + 0x248) = 1;
              if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                uVar5 = *(uint *)(unaff_r7 + 0x68);
              }
              else {
                uVar5 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
              }
              if (1 < uVar5) {
                unaff_r8 = (byte *)(unaff_r7 + 100);
              }
            }
            break;
          }
          if (uVar12 == 0) {
            cVar1 = func_0x0c0769d6(iVar4);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
              pcVar8 = *(char **)(unaff_r7 + 0x60);
            }
            else {
              pcVar8 = (char *)(unaff_r7 + 0x59);
            }
            if (*pcVar8 != cVar1) {
              **(undefined1 **)(unaff_r7 + 0x248) = 1;
              break;
            }
            iVar4 = *unaff_r4;
          }
          else {
            cVar1 = func_0x0c0769d6(iVar4);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
              pcVar8 = *(char **)(unaff_r7 + 0x60);
            }
            else {
              pcVar8 = (char *)(unaff_r7 + 0x59);
            }
            iVar4 = *unaff_r4;
            if (*pcVar8 != cVar1) {
              cVar1 = func_0x0c0769d6();
              if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                pcVar8 = *(char **)(unaff_r7 + 0x6c);
              }
              else {
                pcVar8 = (char *)(unaff_r7 + 0x65);
              }
              if (*pcVar8 == cVar1) goto code_r0x0c45adce;
              goto LAB_0c45ad2a;
            }
          }
          func_0x0c0769ba(iVar4);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            uVar5 = *(uint *)(unaff_r7 + 0x5c);
          }
          else {
            uVar5 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
          }
          if (1 < uVar5) {
            unaff_r8 = (byte *)(unaff_r7 + 0x58);
          }
        }
        break;
      case 4:
        goto code_r0x0c45b11e;
      }
    } while( true );
  }
  goto LAB_0c45ad2a;
LAB_0c45af6e:
  if (*unaff_r10 == *(int *)(unaff_r7 + 600)) {
    func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250));
  }
  pbVar9 = (byte *)*unaff_r10;
  unaff_r9 = unaff_r9 + 1;
  *unaff_r10 = (int)(pbVar9 + 1);
  *pbVar9 = bVar2;
  goto LAB_0c45af9a;
LAB_0c45b1ae:
  if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
    uVar12 = *(uint *)(unaff_r8 + 4);
  }
  else {
    uVar12 = (uint)(*unaff_r8 >> 1);
  }
  if (uVar12 <= uVar5) goto LAB_0c45acaa;
  if ((*unaff_r4 != 0) && (iVar4 = func_0x0c0769d6(), iVar4 == -1)) {
    *unaff_r4 = 0;
  }
  iVar4 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar4 == 0)) goto LAB_0c45ad2a;
  bVar2 = func_0x0c0769d6(*unaff_r4);
  pbVar9 = unaff_r8 + 1;
  if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
    pbVar9 = *(byte **)(unaff_r8 + 8);
  }
  if (pbVar9[uVar5] != bVar2) goto LAB_0c45ad2a;
  uVar5 = uVar5 + 1;
  func_0x0c0769ba(*unaff_r4);
  goto LAB_0c45b1ae;
LAB_0c45acaa:
  if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
    uVar13 = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                    unaff_r7 + 0x7c);
    if (*(int *)(unaff_r7 + 0x7c) != 0) {
      *unaff_r6 = *unaff_r6 | 4;
      goto LAB_0c45ad34;
    }
  }
  uVar13 = 1;
  goto LAB_0c45ad34;
code_r0x0c45b11e:
  unaff_r9 = 0;
  goto code_r0x0c45afa0;
code_r0x0c45af0c:
  if (*(int *)(unaff_r7 + 8) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar5 = *(uint *)(unaff_r7 + 0x50);
      iVar4 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar5 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar4 = unaff_r7 + 0x4d;
    }
    if (pbVar14 != (byte *)(iVar4 + uVar5)) goto LAB_0c45ad2a;
  }
  goto LAB_0c45ac98;
LAB_0c45ad2a:
  uVar13 = 0;
  *unaff_r6 = *unaff_r6 | 4;
LAB_0c45ad34:
  func_0x0c0761d8(unaff_r7 + 0x70);
  func_0x0c0761d8(unaff_r7 + 100);
  func_0x0c0761d8(unaff_r7 + 0x58);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  func_0x0c0761d8(unaff_r7 + 0x40);
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    (**(code **)(unaff_r7 + 0x3c))();
  }
  return uVar13;
}


