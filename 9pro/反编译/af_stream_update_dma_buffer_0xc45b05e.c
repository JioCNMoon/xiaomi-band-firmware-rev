// af_stream_update_dma_buffer @ 0xc45b05e  (thumb)

undefined4 af_stream_update_dma_buffer(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  int *unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  byte *pbVar15;
  uint unaff_r9;
  int *unaff_r10;
  byte *pbVar16;
  byte *pbVar17;
  
code_r0x0c45b05e:
  if ((unaff_r5 == 0) || (iVar5 = func_0x0c0769d6(unaff_r5), iVar5 == -1)) {
    unaff_r5 = 0;
  }
  if ((((unaff_r5 == 0) != unaff_r9) &&
      (uVar4 = func_0x0c0769d6(*unaff_r4), -1 < (int)(uVar4 << 0x18))) &&
     (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar4 & 0xff) * 4) << 0x19 < 0)) {
    if (*unaff_r10 == *(int *)(unaff_r7 + 600)) {
      func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250));
    }
    uVar2 = func_0x0c0769d6(*unaff_r4);
    puVar12 = (undefined1 *)*unaff_r10;
    *unaff_r10 = (int)(puVar12 + 1);
    *puVar12 = uVar2;
    iVar5 = *unaff_r4;
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
    func_0x0c0769ba(iVar5);
    if (*(int *)(unaff_r7 + 0x18) == 0) {
code_r0x0c45b0cc:
      if (*unaff_r10 != **(int **)(unaff_r7 + 0x250)) {
LAB_0c45ac98:
        do {
          iVar5 = *(int *)(unaff_r7 + 0x1c) + 1;
          *(int *)(unaff_r7 + 0x1c) = iVar5;
          if (iVar5 == 4) {
LAB_0c45aca2:
            if (unaff_r8 == (byte *)0x0) goto LAB_0c45acaa;
            uVar4 = 1;
            goto LAB_0c45b1ae;
          }
          if ((*unaff_r4 != 0) && (iVar5 = func_0x0c0769d6(), iVar5 == -1)) {
            *unaff_r4 = 0;
          }
          iVar5 = *unaff_r4;
          if ((unaff_r5 == 0) || (iVar7 = func_0x0c0769d6(unaff_r5), iVar7 == -1)) {
            unaff_r5 = 0;
          }
          if ((unaff_r5 == 0) == (iVar5 == 0)) goto LAB_0c45aca2;
          uVar2 = **(undefined1 **)(unaff_r7 + 0x14);
          *(undefined1 **)(unaff_r7 + 0x14) = *(undefined1 **)(unaff_r7 + 0x14) + 1;
          switch(uVar2) {
          case 0:
            if (*(int *)(unaff_r7 + 0x1c) != 3) {
              while( true ) {
                if ((*unaff_r4 != 0) && (iVar5 = func_0x0c0769d6(), iVar5 == -1)) {
                  *unaff_r4 = 0;
                }
                iVar5 = *unaff_r4;
                if ((unaff_r5 == 0) || (iVar7 = func_0x0c0769d6(unaff_r5), iVar7 == -1)) {
                  unaff_r5 = 0;
                }
                if ((((unaff_r5 == 0) == (iVar5 == 0)) ||
                    (uVar4 = func_0x0c0769d6(*unaff_r4), (int)(uVar4 << 0x18) < 0)) ||
                   (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar4 & 0xff) * 4) <<
                         0x1f)) break;
code_r0x0c45ac3e:
                uVar2 = func_0x0c0769ba(*unaff_r4);
                func_0x0c076dba(unaff_r7 + 0x70,uVar2);
              }
            }
            break;
          case 1:
            if (*(int *)(unaff_r7 + 0x1c) != 3) {
              uVar4 = func_0x0c0769d6(*unaff_r4);
              if ((-1 < (int)(uVar4 << 0x18)) &&
                 (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar4 & 0xff) * 4) << 0x1f <
                  0)) goto code_r0x0c45ac3e;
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
            uVar4 = *(uint *)(unaff_r7 + 0x240) & 0x200;
            *(uint *)(unaff_r7 + 8) = uVar4;
            if ((uVar4 != 0) || (cVar1 != '\0')) {
              bVar3 = *(byte *)(unaff_r7 + 0x4c);
              if ((bVar3 & 1) == 0) {
                pbVar10 = (byte *)(unaff_r7 + 0x4d);
              }
              else {
                pbVar10 = *(byte **)(unaff_r7 + 0x54);
              }
              pbVar15 = pbVar10;
              if ((*(int *)(unaff_r7 + 0x1c) != 0) &&
                 (*(byte *)(*(int *)(unaff_r7 + 0x14) + -2) < 2)) {
                uVar4 = (uint)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar4 = *(uint *)(unaff_r7 + 0x50);
                }
                pbVar17 = pbVar10;
                while (pbVar16 = pbVar17, pbVar16 != pbVar10 + uVar4) {
                  if (((*pbVar16 & 0x80) != 0) ||
                     (pbVar17 = pbVar16 + 1,
                     -1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)*pbVar16 * 4) <<
                          0x1f)) break;
                }
                bVar3 = *(byte *)(unaff_r7 + 0x70);
                if ((int)((uint)bVar3 << 0x1f) < 0) {
                  uVar4 = *(uint *)(unaff_r7 + 0x74);
                  if (uVar4 < (uint)((int)pbVar16 - (int)pbVar10)) goto code_r0x0c45aebc;
                  iVar5 = *(int *)(unaff_r7 + 0x78);
                }
                else {
                  uVar4 = (uint)(bVar3 >> 1);
                  if ((uint)(bVar3 >> 1) < (uint)((int)pbVar16 - (int)pbVar10))
                  goto code_r0x0c45aebc;
                  iVar5 = unaff_r7 + 0x71;
                }
                pbVar17 = pbVar10 + -1;
                pbVar8 = (byte *)(iVar5 + uVar4) + ((int)pbVar10 - (int)pbVar16);
                do {
                  pbVar15 = pbVar16;
                  if (pbVar8 == (byte *)(iVar5 + uVar4)) break;
                  bVar3 = *pbVar8;
                  pbVar17 = pbVar17 + 1;
                  pbVar8 = pbVar8 + 1;
                  pbVar15 = pbVar10;
                } while (*pbVar17 == bVar3);
              }
code_r0x0c45aebc:
              do {
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  uVar4 = *(uint *)(unaff_r7 + 0x50);
                  iVar5 = *(int *)(unaff_r7 + 0x54);
                }
                else {
                  uVar4 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
                  iVar5 = unaff_r7 + 0x4d;
                }
                if (pbVar15 == (byte *)(iVar5 + uVar4)) goto code_r0x0c45af0c;
                if ((*unaff_r4 != 0) && (iVar5 = func_0x0c0769d6(), iVar5 == -1)) {
                  *unaff_r4 = 0;
                }
                uVar4 = (uint)(*unaff_r4 == 0);
                if (unaff_r5 == 0) {
code_r0x0c45aeec:
                  unaff_r5 = 0;
                }
                else {
                  *(uint *)(unaff_r7 + 4) = uVar4;
                  iVar5 = func_0x0c0769d6(unaff_r5);
                  uVar4 = *(uint *)(unaff_r7 + 4);
                  if (iVar5 == -1) goto code_r0x0c45aeec;
                }
                if ((unaff_r5 == 0) == uVar4) goto code_r0x0c45af0c;
                bVar3 = func_0x0c0769d6(*unaff_r4);
                if (*pbVar15 != bVar3) goto code_r0x0c45af0c;
                func_0x0c0769ba(*unaff_r4);
                pbVar15 = pbVar15 + 1;
              } while( true );
            }
            break;
          case 3:
            if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
              uVar4 = *(uint *)(unaff_r7 + 0x5c);
            }
            else {
              uVar4 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              uVar13 = *(uint *)(unaff_r7 + 0x68);
            }
            else {
              uVar13 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
            }
            if (uVar13 + uVar4 != 0) {
              iVar5 = *unaff_r4;
              if (uVar4 == 0) {
                cVar1 = func_0x0c0769d6(iVar5);
                if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                  pcVar9 = *(char **)(unaff_r7 + 0x6c);
                }
                else {
                  pcVar9 = (char *)(unaff_r7 + 0x65);
                }
                if (*pcVar9 == cVar1) {
code_r0x0c45adce:
                  func_0x0c0769ba(*unaff_r4);
                  **(undefined1 **)(unaff_r7 + 0x248) = 1;
                  if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                    uVar4 = *(uint *)(unaff_r7 + 0x68);
                  }
                  else {
                    uVar4 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
                  }
                  if (1 < uVar4) {
                    unaff_r8 = (byte *)(unaff_r7 + 100);
                  }
                }
                break;
              }
              if (uVar13 == 0) {
                cVar1 = func_0x0c0769d6(iVar5);
                if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
                  pcVar9 = *(char **)(unaff_r7 + 0x60);
                }
                else {
                  pcVar9 = (char *)(unaff_r7 + 0x59);
                }
                if (*pcVar9 != cVar1) {
                  **(undefined1 **)(unaff_r7 + 0x248) = 1;
                  break;
                }
                iVar5 = *unaff_r4;
              }
              else {
                cVar1 = func_0x0c0769d6(iVar5);
                if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
                  pcVar9 = *(char **)(unaff_r7 + 0x60);
                }
                else {
                  pcVar9 = (char *)(unaff_r7 + 0x59);
                }
                iVar5 = *unaff_r4;
                if (*pcVar9 != cVar1) {
                  cVar1 = func_0x0c0769d6();
                  if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
                    pcVar9 = *(char **)(unaff_r7 + 0x6c);
                  }
                  else {
                    pcVar9 = (char *)(unaff_r7 + 0x65);
                  }
                  if (*pcVar9 == cVar1) goto code_r0x0c45adce;
                  goto LAB_0c45ad2a;
                }
              }
              func_0x0c0769ba(iVar5);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
                uVar4 = *(uint *)(unaff_r7 + 0x5c);
              }
              else {
                uVar4 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
              }
              if (1 < uVar4) {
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
    }
    goto LAB_0c45b044;
  }
  goto LAB_0c45ad2a;
LAB_0c45b1ae:
  if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
    uVar13 = *(uint *)(unaff_r8 + 4);
  }
  else {
    uVar13 = (uint)(*unaff_r8 >> 1);
  }
  if (uVar13 <= uVar4) goto LAB_0c45acaa;
  if ((*unaff_r4 != 0) && (iVar5 = func_0x0c0769d6(), iVar5 == -1)) {
    *unaff_r4 = 0;
  }
  iVar5 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar7 = func_0x0c0769d6(unaff_r5), iVar7 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar5 == 0)) goto LAB_0c45ad2a;
  bVar3 = func_0x0c0769d6(*unaff_r4);
  pbVar10 = unaff_r8 + 1;
  if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
    pbVar10 = *(byte **)(unaff_r8 + 8);
  }
  if (pbVar10[uVar4] != bVar3) goto LAB_0c45ad2a;
  uVar4 = uVar4 + 1;
  func_0x0c0769ba(*unaff_r4);
  goto LAB_0c45b1ae;
LAB_0c45acaa:
  if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
    uVar14 = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                    unaff_r7 + 0x7c);
    if (*(int *)(unaff_r7 + 0x7c) != 0) {
      *unaff_r6 = *unaff_r6 | 4;
      goto LAB_0c45ad34;
    }
  }
  uVar14 = 1;
  goto LAB_0c45ad34;
code_r0x0c45b11e:
  iVar5 = 0;
  while( true ) {
    if ((*unaff_r4 != 0) && (iVar7 = func_0x0c0769d6(), iVar7 == -1)) {
      *unaff_r4 = 0;
    }
    iVar7 = *unaff_r4;
    if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
      unaff_r5 = 0;
    }
    if ((unaff_r5 == 0) == (iVar7 == 0)) break;
    bVar3 = func_0x0c0769d6(*unaff_r4);
    if (((int)((uint)bVar3 << 0x18) < 0) ||
       (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)bVar3 * 4) << 0x19)) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
        uVar4 = *(uint *)(unaff_r7 + 0x44);
      }
      else {
        uVar4 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
      }
      if (((uVar4 == 0) || (iVar5 == 0)) || ((uint)bVar3 != *(uint *)(unaff_r7 + 0xc))) break;
      if (*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r7 + 0x24)) {
        func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
      }
      piVar11 = *(int **)(unaff_r7 + 0x24);
      *piVar11 = iVar5;
      *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
      iVar5 = 0;
    }
    else {
      if (*unaff_r10 == *(int *)(unaff_r7 + 600)) {
        func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250));
      }
      pbVar10 = (byte *)*unaff_r10;
      iVar5 = iVar5 + 1;
      *unaff_r10 = (int)(pbVar10 + 1);
      *pbVar10 = bVar3;
    }
    func_0x0c0769ba(*unaff_r4);
  }
  if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (iVar5 != 0)) {
    if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
      func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
    }
    piVar11 = *(int **)(unaff_r7 + 0x24);
    *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
    *piVar11 = iVar5;
  }
  if (0 < *(int *)(unaff_r7 + 0x18)) goto code_r0x0c45b000;
  goto code_r0x0c45b0cc;
code_r0x0c45b000:
  if ((*unaff_r4 != 0) && (iVar5 = func_0x0c0769d6(), iVar5 == -1)) {
    *unaff_r4 = 0;
  }
  iVar5 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar7 = func_0x0c0769d6(unaff_r5), iVar7 == -1)) {
    unaff_r5 = 0;
  }
  if (((unaff_r5 == 0) == (iVar5 == 0)) ||
     (bVar3 = func_0x0c0769d6(*unaff_r4), (uint)bVar3 != *(uint *)(unaff_r7 + 0x10)))
  goto LAB_0c45ad2a;
  func_0x0c0769ba(*unaff_r4);
LAB_0c45b044:
  if ((*unaff_r4 != 0) && (iVar5 = func_0x0c0769d6(), iVar5 == -1)) {
    *unaff_r4 = 0;
  }
  unaff_r9 = (uint)(*unaff_r4 == 0);
  goto code_r0x0c45b05e;
code_r0x0c45af0c:
  if (*(int *)(unaff_r7 + 8) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar4 = *(uint *)(unaff_r7 + 0x50);
      iVar5 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar4 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar5 = unaff_r7 + 0x4d;
    }
    if (pbVar15 != (byte *)(iVar5 + uVar4)) goto LAB_0c45ad2a;
  }
  goto LAB_0c45ac98;
LAB_0c45ad2a:
  uVar14 = 0;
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
  return uVar14;
}


