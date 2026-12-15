// FUN_0c292a88 @ 0xc292a88  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_0c292a88(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  int iStack_50;
  char cStack_3b;
  char cStack_3a;
  undefined1 uStack_39;
  int iStack_38;
  uint auStack_34 [2];
  
  iVar13 = param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cbe98d4);
  }
  uVar4 = (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_2,param_3,param_4);
  if (uVar4 != 0) {
    return uVar4;
  }
  if (*param_4 == '\0') {
    return 0;
  }
  *param_4 = '\0';
  iStack_50 = param_1[3];
  if (iVar13 == 0) {
    if ((int)((*(undefined4 **)(iStack_50 + 0x1c4))[0x13] << 0x11) < 0) {
      FUN_0c29cd8c(param_2,0x2cbe7c2c,**(undefined4 **)(iStack_50 + 0x1c4));
      return 1;
    }
    uVar4 = FUN_0c2bea70();
    if (uVar4 != 0) {
      return uVar4;
    }
    iVar13 = (*pcRam200d3008)(1,0x90);
    if (iVar13 == 0) {
      return 0x1b;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      FUN_0c29ce60(param_2,0x2cbe7c4c);
    }
    FUN_0c29e2c0(iVar13 + 0x50,0x4000);
    FUN_0c29e2c0(iVar13 + 0x60,0x100000);
    FUN_0c2991a8(param_1[3],0);
    FUN_0c29e2f4(iVar13 + 0x50);
    FUN_0c29e2f4(iVar13 + 0x60);
    *(undefined4 *)(iVar13 + 0x80) = 0;
    *(undefined4 *)(iVar13 + 0x84) = 0;
    *(undefined1 *)(iVar13 + 0x78) = 1;
    *(ushort *)(iVar13 + 0x88) = *(ushort *)(iVar13 + 0x88) & 0xfd00;
    iStack_50 = param_1[3];
    param_1[2] = iVar13;
  }
  if (*(char *)(iVar13 + 0x88) != '\x04') {
    if (*(char *)(iVar13 + 0x88) != '\x05') {
      if (param_2 != 0) {
LAB_0c292afe:
        uVar14 = FUN_0c298eb0(param_2,0,1);
        if ((int)(uint)((int)uVar14 == 0) <= (int)((ulonglong)uVar14 >> 0x20)) {
          switch(*(undefined1 *)(iVar13 + 0x88)) {
          case 0:
            if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) &&
               (0 < *(int *)(*param_1 + 8))) {
              FUN_0c29cf04(param_2,param_1,0x2cbe7f18);
            }
            auStack_34[0] = 0;
            (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x110));
            *(undefined4 *)(param_2 + 0x110) = 0;
            uVar4 = FUN_0c2ad69c(auStack_34,param_1,param_2,1);
            if (uVar4 != 0) goto code_r0x0c2932e8;
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              FUN_0c29ce60(param_2,0x2cbe7ecc,*(undefined4 *)(auStack_34[0] + 0x10));
            }
            FUN_0c29e2f4(iVar13 + 0x60);
            *(undefined8 *)(iVar13 + 0x70) = 0;
            iVar6 = *(byte *)(param_1[3] + 0xa4) - 1;
            if (iVar6 != 0) {
              iVar6 = 1;
            }
            uVar4 = FUN_0c2abf00(auStack_34[0],iVar6,iVar13 + 0x60);
            if (uVar4 != 0) goto code_r0x0c2932e8;
            if (auStack_34[0] != 0) {
              FUN_0c2abec0();
            }
            uVar4 = (uint)*(byte *)(param_2 + 0x65e);
            if (*(char *)(iVar13 + 0x88) != '\x01') {
              if (((*(byte *)(param_2 + 0x65e) & 8) != 0) && (0 < *(int *)(*param_1 + 8))) {
                FUN_0c29cf04(param_2,param_1,0x2cbe7eb0);
              }
              *(undefined1 *)(iVar13 + 0x88) = 1;
              *(undefined1 *)(iVar13 + 0x78) = 1;
              FUN_0c29e2f4(iVar13 + 0x50);
              uVar4 = (uint)*(byte *)(param_2 + 0x65e);
            }
            break;
          case 1:
            uVar4 = (uint)*(byte *)(param_2 + 0x65e);
            break;
          case 2:
            goto code_r0x0c292e14;
          case 3:
            goto code_r0x0c292c7a;
          default:
            goto LAB_0c292d16;
          }
          if (((int)(uVar4 << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
            FUN_0c29cf04(param_2,param_1,0x2cbe7ea0);
          }
          iVar6 = FUN_0c29e4d4(iVar13 + 0x60);
          uVar8 = FUN_0c29e4f4(iVar13 + 0x60);
          auStack_34[0] = auStack_34[0] & 0xffffff00;
          uVar4 = *(uint *)(iVar13 + 0x70);
          if (uVar4 < uVar8) {
            iVar7 = (**(code **)(*(int *)param_1[1] + 0x24))
                              ((int *)param_1[1],param_2,iVar6 + uVar4,uVar8 - uVar4,auStack_34);
            if (iVar7 < 0) {
              uVar4 = auStack_34[0] & 0xff;
              if (uVar4 != 0x51) goto code_r0x0c292f90;
              auStack_34[0] = auStack_34[0] & 0xffffff00;
              uVar4 = *(uint *)(iVar13 + 0x70);
            }
            else {
              *(int *)(iVar13 + 0x70) = *(int *)(iVar13 + 0x70) + iVar7;
              FUN_0c29ccfc(param_2,2,iVar6 + uVar4);
              uVar4 = auStack_34[0] & 0xff;
code_r0x0c292f90:
              if (uVar4 != 0) {
                FUN_0c29cd8c(param_2,0x2cbe7e80);
                uVar4 = auStack_34[0] & 0xff;
                if (uVar4 != 0) goto code_r0x0c292fa8;
              }
              uVar4 = *(uint *)(iVar13 + 0x70);
            }
            if (uVar4 < uVar8) goto code_r0x0c29321c;
          }
          cStack_3b = '\x01';
          if (*(char *)(iVar13 + 0x88) != '\x02') {
            if (*(char *)(iVar13 + 0x88) == '\x01') {
              *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
            }
            if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) &&
               (0 < *(int *)(*param_1 + 8))) {
              FUN_0c29cf04(param_2,param_1,0x2cbe7e64);
              *(undefined1 *)(iVar13 + 0x88) = 2;
            }
            else {
              *(undefined1 *)(iVar13 + 0x88) = 2;
            }
          }
code_r0x0c292e14:
          if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8)))
          {
            FUN_0c29cf04(param_2,param_1,0x2cbe7e54);
          }
          uVar5 = FUN_0c297234(param_1,param_2);
          cStack_3b = '\0';
          iVar6 = FUN_0c297154(param_2,param_1[4]);
          if (iVar6 != 0) {
            if (*(char *)(iVar13 + 0x78) != '\0') {
              iVar6 = iVar13 + 0x50;
code_r0x0c292e64:
              uVar4 = FUN_0c2b9e10(param_2,uVar5,&cStack_3a,1,&iStack_38);
              if (uVar4 == 0x51) {
                uVar4 = 0;
                goto code_r0x0c292edc;
              }
              iVar7 = FUN_0c2b8384(param_2);
              if (iVar7 != 0) {
                uVar4 = 0x2a;
                goto code_r0x0c292edc;
              }
              if (uVar4 != 0) goto code_r0x0c29337a;
              if (0 < iStack_38) {
                if (*(char *)(iVar13 + 0x78) == '\x02') {
                  iVar7 = *(int *)(iVar13 + 0x80);
                  if (iVar7 == 0 && *(int *)(iVar13 + 0x84) == 0) {
                    auStack_34[0] = uVar4;
                    iVar7 = FUN_0c2acce4(param_2,&cStack_3a,1,auStack_34,&uStack_39);
joined_r0x0c293c76:
                    if (iVar7 == -1) {
                      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                        FUN_0c29ce60(param_2,0x2cbe7cbc);
                      }
                      goto code_r0x0c2934c2;
                    }
                    goto code_r0x0c293348;
                  }
                  iVar12 = *(int *)(iVar13 + 0x84) + -1 + (uint)(iVar7 != 0);
                  *(int *)(iVar13 + 0x80) = iVar7 + -1;
                  *(int *)(iVar13 + 0x84) = iVar12;
                  if (iVar12 < (int)(uint)(iVar7 + -1 == 0)) goto code_r0x0c292ec0;
                  goto code_r0x0c292e64;
                }
                iVar7 = FUN_0c29e350(iVar6,&cStack_3a,1);
                if (iVar7 != 0) goto code_r0x0c293a74;
                if (cStack_3a == '\n') {
                  *(int *)(iVar13 + 0x74) = *(int *)(iVar13 + 0x74) + 1;
                  pcVar9 = (char *)FUN_0c29e4d4(iVar6);
                  uVar10 = FUN_0c29e4f4(iVar6);
                  FUN_0c29ccfc(param_2,1,pcVar9,uVar10);
                  if (-1 < (int)((uint)*(byte *)(param_2 + 0x660) << 0x1c)) {
                    if (*(int *)(iVar13 + 0x74) == 1) {
                      uVar11 = 0x1c;
                    }
                    else {
                      uVar11 = 0x14;
                    }
                    uVar4 = FUN_0c2b98f0(param_2,uVar11,pcVar9,uVar10);
                    if (uVar4 != 0) goto code_r0x0c292edc;
                  }
                  uVar4 = FUN_0c2ab300(param_2,uVar10,1);
                  if (uVar4 != 0) goto code_r0x0c292edc;
                  if ((*pcVar9 == '\r') || (*pcVar9 == '\n')) {
                    if ((*(int *)(param_2 + 0xe0) == 0x197) &&
                       (-1 < (int)((uint)*(byte *)(param_2 + 0xce0) << 0x1a))) {
                      *(undefined1 *)(iVar13 + 0x78) = 2;
                      if (*(int *)(iVar13 + 0x80) == 0 && *(int *)(iVar13 + 0x84) == 0) {
                        if ((int)((uint)*(byte *)(iVar13 + 0x89) << 0x1f) < 0) {
                          if ((*(byte *)(param_2 + 0x65e) & 8) != 0) {
                            FUN_0c29ce60(param_2,0x2cbe7cd0);
                          }
                          *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) | 8;
                          if (pcVar9[1] == '\n') {
                            pcVar9 = pcVar9 + 1;
                          }
                          iVar7 = FUN_0c2acce4(param_2,pcVar9 + 1,1,&iStack_38,auStack_34);
                          goto joined_r0x0c293c76;
                        }
                        if (((*(byte *)(param_2 + 0x65e) & 8) != 0) && (0 < *(int *)(*param_1 + 8)))
                        {
                          FUN_0c29cf04(param_2,param_1,0x2cbe7c94);
                        }
                        goto code_r0x0c2934c2;
                      }
                      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                        FUN_0c29ce60(param_2,0x2cbe7cf0);
                        goto code_r0x0c293348;
                      }
                      goto code_r0x0c292e64;
                    }
                    goto code_r0x0c2934c2;
                  }
                  iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d14,0x11);
                  if (((iVar7 == 0) || (iVar7 = *(int *)(param_2 + 0xe0), iVar7 != 0x191)) &&
                     ((iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d28,0x13), iVar7 == 0 ||
                      (iVar7 = *(int *)(param_2 + 0xe0), iVar7 != 0x197)))) {
                    iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d3c,0xf);
                    if (iVar7 == 0) {
                      iVar7 = FUN_0c2a8cd8(pcVar9,0x2cbe7d4c,0xb,0x2cc76404,5);
                      if (iVar7 == 0) {
                        iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d58,0x12);
                        if (iVar7 == 0) {
                          iVar7 = FUN_0c2a8cd8(pcVar9,0x2cbe7d6c,0x11,0x2cc76404,5);
                          if (iVar7 != 0) goto code_r0x0c293a0c;
                          iVar7 = FUN_0ca4eea8(pcVar9,0x2cbe7d80,7);
                          if (((((iVar7 == 0) && ((byte)pcVar9[7] - 0x30 < 2)) && (pcVar9[8] == ' ')
                               ) && ((((byte)pcVar9[9] - 0x30 & 0xff) < 10 &&
                                     (((byte)pcVar9[10] - 0x30 & 0xff) < 10)))) &&
                             ((((byte)pcVar9[0xb] - 0x30 & 0xff) < 10 &&
                              (9 < (byte)pcVar9[0xc] - 0x30)))) {
                            iVar7 = ((byte)pcVar9[9] - 0x30) * 100 + ((byte)pcVar9[10] - 0x30) * 10
                                    + ((byte)pcVar9[0xb] - 0x30);
                            *(int *)(param_2 + 0xe0) = iVar7;
                            *(int *)(param_2 + 0xcf4) = iVar7;
                          }
                        }
                        else if (*(int *)(param_2 + 0xe0) - 200U < 100) {
                          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                            FUN_0c29ce60(param_2,0x2cbe7dac);
                          }
                        }
                        else {
                          iVar7 = FUN_0c2a8cd8(pcVar9,0x2cbe7d58,0x12,0x2cbe7d88,7);
                          if (iVar7 != 0) {
                            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                              FUN_0c29ce60(param_2,0x2cbe7d90);
                            }
                            *(byte *)(iVar13 + 0x89) = *(byte *)(iVar13 + 0x89) | 1;
                            FUN_0c2accc8(param_2);
                          }
                        }
                      }
                      else {
code_r0x0c293a0c:
                        *(byte *)(iVar13 + 0x89) = *(byte *)(iVar13 + 0x89) | 2;
                      }
                    }
                    else if (*(int *)(param_2 + 0xe0) - 200U < 100) {
                      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                        FUN_0c29ce60(param_2,0x2cbe7de0);
                      }
                    }
                    else {
                      FUN_0c2be6b0(pcVar9 + 0xf,0,10,iVar13 + 0x80);
                    }
                  }
                  else {
                    iVar12 = FUN_0c2a7ec0(pcVar9);
                    if (iVar12 == 0) {
                      uVar4 = 0x1b;
                      goto code_r0x0c292edc;
                    }
                    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) &&
                       (0 < *(int *)(*param_1 + 8))) {
                      FUN_0c29cf04(param_2,param_1,0x2cbe7e14,pcVar9);
                    }
                    uVar4 = FUN_0c2a88c0(param_2,iVar7 == 0x197,iVar12);
                    (*pcRam200d3014)(iVar12);
                    if (uVar4 != 0) goto code_r0x0c292edc;
                  }
                  FUN_0c29e2f4(iVar6);
                }
code_r0x0c293348:
                if (*(char *)(iVar13 + 0x78) == '\0') goto code_r0x0c292ec4;
                goto code_r0x0c292e64;
              }
              if (((*(int *)(param_2 + 0x148) == 0) || (*(int *)(param_2 + 0x918) == 0)) ||
                 (*(int *)(param_2 + 0xca4) == 0)) goto code_r0x0c2939d4;
              *(byte *)(iVar13 + 0x89) = *(byte *)(iVar13 + 0x89) | 2;
              if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                FUN_0c29ce60(param_2,0x2cbe7e34);
              }
code_r0x0c2934c2:
              *(undefined1 *)(iVar13 + 0x78) = 0;
            }
            goto code_r0x0c292ec4;
          }
          goto code_r0x0c292c36;
        }
        goto LAB_0c29398a;
      }
      do {
        do {
          uVar14 = FUN_0c298eb0(0,0,1);
          if ((int)((ulonglong)uVar14 >> 0x20) < (int)(uint)((int)uVar14 == 0)) goto LAB_0c29398a;
          switch(*(undefined1 *)(iVar13 + 0x88)) {
          case 0:
            auStack_34[0] = 0;
            (*pcRam200d3014)(iRam00000110);
            iRam00000110 = 0;
            uVar4 = FUN_0c2ad69c(auStack_34,param_1,0,1);
            if (uVar4 != 0) goto code_r0x0c2932e8;
            if ((int)((uint)bRam0000065e << 0x1c) < 0) {
              FUN_0c29ce60(0,0x2cbe7ecc,*(undefined4 *)(auStack_34[0] + 0x10));
            }
            FUN_0c29e2f4(iVar13 + 0x60);
            *(undefined8 *)(iVar13 + 0x70) = 0;
            iVar6 = *(byte *)(param_1[3] + 0xa4) - 1;
            if (iVar6 != 0) {
              iVar6 = 1;
            }
            uVar4 = FUN_0c2abf00(auStack_34[0],iVar6,iVar13 + 0x60);
            if (uVar4 != 0) goto code_r0x0c2932e8;
            if (auStack_34[0] != 0) {
              FUN_0c2abec0();
            }
            if (*(char *)(iVar13 + 0x88) != '\x01') {
              if (((bRam0000065e & 8) != 0) && (0 < *(int *)(*param_1 + 8))) {
                FUN_0c29cf04(0,param_1,0x2cbe7eb0);
              }
              *(undefined1 *)(iVar13 + 0x88) = 1;
              *(undefined1 *)(iVar13 + 0x78) = 1;
              FUN_0c29e2f4(iVar13 + 0x50);
            }
            if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
              FUN_0c29cf04(0,param_1,0x2cbe7ea0);
            }
            break;
          case 1:
            break;
          case 2:
            goto FUN_0c2930d0;
          case 3:
            goto sitronix;
          default:
            goto joined_r0x0c293f8e;
          }
          iVar6 = FUN_0c29e4d4(iVar13 + 0x60);
          uVar8 = FUN_0c29e4f4(iVar13 + 0x60);
          auStack_34[0] = auStack_34[0] & 0xffffff00;
          uVar4 = *(uint *)(iVar13 + 0x70);
          if (uVar4 < uVar8) {
            iVar7 = (**(code **)(*(int *)param_1[1] + 0x24))
                              ((int *)param_1[1],0,iVar6 + uVar4,uVar8 - uVar4,auStack_34);
            if (iVar7 < 0) {
              uVar4 = auStack_34[0] & 0xff;
              if (uVar4 != 0x51) goto code_r0x0c2931fe;
              auStack_34[0] = auStack_34[0] & 0xffffff00;
            }
            else {
              *(int *)(iVar13 + 0x70) = *(int *)(iVar13 + 0x70) + iVar7;
              FUN_0c29ccfc(0,2,iVar6 + uVar4);
              uVar4 = auStack_34[0] & 0xff;
code_r0x0c2931fe:
              if (uVar4 != 0) {
                FUN_0c29cd8c(0,0x2cbe7e80);
                uVar4 = auStack_34[0] & 0xff;
                if (uVar4 != 0) goto code_r0x0c292fa8;
              }
            }
            if (*(uint *)(iVar13 + 0x70) < uVar8) goto code_r0x0c29321c;
          }
          cStack_3b = '\x01';
          if (*(char *)(iVar13 + 0x88) != '\x02') {
            if (*(char *)(iVar13 + 0x88) == '\x01') {
              bRam00000126 = bRam00000126 & 0xf7;
              if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
                FUN_0c29cf04(0,param_1,0x2cbe7e64);
              }
              *(undefined1 *)(iVar13 + 0x88) = 2;
              if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
                FUN_0c29cf04(0,param_1,0x2cbe7e54);
              }
            }
            else {
              *(undefined1 *)(iVar13 + 0x88) = 2;
            }
          }
FUN_0c2930d0:
          uVar5 = FUN_0c297234(param_1,0);
          cStack_3b = '\0';
          iVar6 = FUN_0c297154(0,param_1[4]);
          if (iVar6 != 0) {
            if (*(char *)(iVar13 + 0x78) != '\0') {
              iVar6 = iVar13 + 0x50;
code_r0x0c293102:
              uVar4 = FUN_0c2b9e10(0,uVar5,&cStack_3a,1,&iStack_38);
              if (uVar4 == 0x51) {
                uVar4 = 0;
                goto code_r0x0c293546;
              }
              iVar7 = FUN_0c2b8384(0);
              if (iVar7 != 0) {
                uVar4 = 0x2a;
                goto code_r0x0c293546;
              }
              if (uVar4 != 0) goto code_r0x0c29337a;
              if (0 < iStack_38) {
                if (*(char *)(iVar13 + 0x78) == '\x02') {
                  iVar7 = *(int *)(iVar13 + 0x80);
                  if (iVar7 == 0 && *(int *)(iVar13 + 0x84) == 0) {
                    auStack_34[0] = uVar4;
                    iVar7 = FUN_0c2acce4(0,&cStack_3a,1,auStack_34,&uStack_39);
                    if (iVar7 != -1) goto code_r0x0c29336e;
                  }
                  else {
                    iVar12 = *(int *)(iVar13 + 0x84) + -1 + (uint)(iVar7 != 0);
                    *(int *)(iVar13 + 0x80) = iVar7 + -1;
                    *(int *)(iVar13 + 0x84) = iVar12;
                    if ((int)(uint)(iVar7 + -1 == 0) <= iVar12) goto code_r0x0c293102;
                  }
                  *(undefined1 *)(iVar13 + 0x78) = 0;
                  goto code_r0x0c293162;
                }
                iVar7 = FUN_0c29e350(iVar6,&cStack_3a,1);
                if (iVar7 != 0) goto code_r0x0c293a74;
                if (cStack_3a == '\n') {
                  *(int *)(iVar13 + 0x74) = *(int *)(iVar13 + 0x74) + 1;
                  pcVar9 = (char *)FUN_0c29e4d4(iVar6);
                  uVar10 = FUN_0c29e4f4(iVar6);
                  FUN_0c29ccfc(0,1,pcVar9);
                  if ((bRam00000660 & 8) == 0) {
                    if (*(int *)(iVar13 + 0x74) == 1) {
                      uVar11 = 0x1c;
                    }
                    else {
                      uVar11 = 0x14;
                    }
                    uVar4 = FUN_0c2b98f0(bRam00000660 & 8,uVar11,pcVar9);
                    if (uVar4 != 0) goto code_r0x0c293546;
                  }
                  uVar4 = FUN_0c2ab300(0,uVar10,1);
                  if (uVar4 != 0) goto code_r0x0c293546;
                  if ((*pcVar9 == '\r') || (*pcVar9 == '\n')) {
                    if ((iRam000000e0 == 0x197) &&
                       (uVar4 = bRam00000ce0 & 0x20, (bRam00000ce0 & 0x20) == 0)) {
                      *(undefined1 *)(iVar13 + 0x78) = 2;
                      if (*(int *)(iVar13 + 0x80) != 0 || *(int *)(iVar13 + 0x84) != 0) {
                        if ((int)((uint)*(byte *)(uVar4 + 0x65e) << 0x1c) < 0) {
                          FUN_0c29ce60(uVar4,0x2cbe7cf0);
                          cVar1 = *(char *)(iVar13 + 0x78);
                          goto joined_r0x0c29379e;
                        }
                        goto code_r0x0c293102;
                      }
                      if ((*(byte *)(iVar13 + 0x89) & 1) == 0) {
                        if (((*(byte *)(uVar4 + 0x65e) & 8) != 0) && (0 < *(int *)(*param_1 + 8))) {
                          FUN_0c29cf04(*(byte *)(iVar13 + 0x89) & 1,param_1,0x2cbe7c94);
                        }
                      }
                      else {
                        if ((*(byte *)(uVar4 + 0x65e) & 8) != 0) {
                          FUN_0c29ce60(uVar4,0x2cbe7cd0);
                        }
                        bRam00000126 = bRam00000126 | 8;
                        if (pcVar9[1] == '\n') {
                          pcVar9 = pcVar9 + 1;
                        }
                        iVar7 = FUN_0c2acce4(0,pcVar9 + 1,1,&iStack_38,auStack_34);
                        if (iVar7 != -1) goto code_r0x0c29336e;
                        if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                          FUN_0c29ce60(0,0x2cbe7cbc);
                        }
                      }
                    }
code_r0x0c29385e:
                    *(undefined1 *)(iVar13 + 0x78) = 0;
                    goto code_r0x0c293162;
                  }
                  iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d14,0x11);
                  if (((iVar7 == 0) || (iRam000000e0 != 0x191)) &&
                     ((iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d28,0x13), iVar7 == 0 ||
                      (iRam000000e0 != 0x197)))) {
                    iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d3c,0xf);
                    if (iVar7 == 0) {
                      iVar7 = FUN_0c2a8cd8(pcVar9,0x2cbe7d4c,0xb,0x2cc76404,5);
                      if (iVar7 == 0) {
                        iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d58,0x12);
                        if (iVar7 == 0) {
                          iVar7 = FUN_0c2a8cd8(pcVar9,0x2cbe7d6c,0x11,0x2cc76404,5);
                          if (iVar7 != 0) goto code_r0x0c293be6;
                          iVar7 = FUN_0ca4eea8(pcVar9,0x2cbe7d80,7);
                          if ((((iVar7 == 0) && ((byte)pcVar9[7] - 0x30 < 2)) && (pcVar9[8] == ' '))
                             && (((((byte)pcVar9[9] - 0x30 & 0xff) < 10 &&
                                  (((byte)pcVar9[10] - 0x30 & 0xff) < 10)) &&
                                 ((((byte)pcVar9[0xb] - 0x30 & 0xff) < 10 &&
                                  (9 < (byte)pcVar9[0xc] - 0x30)))))) {
                            iRam000000e0 = ((byte)pcVar9[9] - 0x30) * 100 +
                                           ((byte)pcVar9[10] - 0x30) * 10 +
                                           ((byte)pcVar9[0xb] - 0x30);
                            iRam00000cf4 = iRam000000e0;
                          }
                        }
                        else if (iRam000000e0 - 200U < 100) {
                          if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                            FUN_0c29ce60(0,0x2cbe7dac);
                          }
                        }
                        else {
                          iVar7 = FUN_0c2a8cd8(pcVar9,0x2cbe7d58,0x12,0x2cbe7d88,7);
                          if (iVar7 != 0) {
                            if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                              FUN_0c29ce60(0,0x2cbe7d90);
                            }
                            *(byte *)(iVar13 + 0x89) = *(byte *)(iVar13 + 0x89) | 1;
                            FUN_0c2accc8(0);
                          }
                        }
                      }
                      else {
code_r0x0c293be6:
                        *(byte *)(iVar13 + 0x89) = *(byte *)(iVar13 + 0x89) | 2;
                      }
                    }
                    else if (iRam000000e0 - 200U < 100) {
                      if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                        FUN_0c29ce60(0,0x2cbe7de0);
                      }
                    }
                    else {
                      FUN_0c2be6b0(pcVar9 + 0xf,0,10,iVar13 + 0x80);
                    }
                  }
                  else {
                    bVar2 = iRam000000e0 == 0x197;
                    iVar7 = FUN_0c2a7ec0(pcVar9);
                    if (iVar7 == 0) {
                      uVar4 = 0x1b;
                      goto code_r0x0c293546;
                    }
                    if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
                      FUN_0c29cf04(0,param_1,0x2cbe7e14,pcVar9);
                    }
                    uVar4 = FUN_0c2a88c0(0,bVar2,iVar7);
                    (*pcRam200d3014)(iVar7);
                    if (uVar4 != 0) goto code_r0x0c293546;
                  }
                  FUN_0c29e2f4(iVar6);
                  cVar1 = *(char *)(iVar13 + 0x78);
                }
                else {
code_r0x0c29336e:
                  cVar1 = *(char *)(iVar13 + 0x78);
                }
joined_r0x0c29379e:
                if (cVar1 == '\0') goto code_r0x0c293162;
                goto code_r0x0c293102;
              }
              if (((iRam00000148 != 0) && (iRam00000918 != 0)) && (iRam00000ca4 != 0)) {
                *(byte *)(iVar13 + 0x89) = *(byte *)(iVar13 + 0x89) | 2;
                if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                  FUN_0c29ce60(0,0x2cbe7e34);
                }
                goto code_r0x0c29385e;
              }
code_r0x0c2939d4:
              FUN_0c29cd8c(param_2,0x2cbe7f28);
              *(undefined1 *)(iVar13 + 0x78) = 0;
              cStack_3b = '\x01';
              iVar6 = FUN_0c2b8384(param_2);
              goto joined_r0x0c2939ee;
            }
code_r0x0c293162:
            cStack_3b = '\x01';
            if (iRam00000cf4 - 200U < 100) goto code_r0x0c293174;
            uVar4 = FUN_0c2a7f6c();
code_r0x0c293546:
            iVar6 = FUN_0c2b8384(0);
            if (iVar6 != 0) goto code_r0x0c293d56;
            if (uVar4 == 0) goto code_r0x0c29317e;
            if (*(char *)(iVar13 + 0x88) == '\x05') goto LAB_0c293596;
            if (*(char *)(iVar13 + 0x88) == '\x01') goto LAB_0c292f06;
            goto LAB_0c29356c;
          }
code_r0x0c293174:
          iVar6 = FUN_0c2b8384();
          if (iVar6 != 0) {
code_r0x0c293d56:
            if (*(char *)(iVar13 + 0x88) == '\x05') goto code_r0x0c293f66;
            if (*(char *)(iVar13 + 0x88) == '\x01') goto code_r0x0c293f60;
            uVar4 = 0x2a;
            goto LAB_0c29356c;
          }
code_r0x0c29317e:
          if (cStack_3b == '\0') goto LAB_0c292fb4;
          if (*(char *)(iVar13 + 0x88) != '\x03') {
            if (*(char *)(iVar13 + 0x88) == '\x01') {
              bRam00000126 = bRam00000126 & 0xf7;
              if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
                FUN_0c29cf04(0,param_1,0x2cbe7c78);
              }
              *(undefined1 *)(iVar13 + 0x88) = 3;
              if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
                FUN_0c29cf04(0,param_1,0x2cbe7c64);
              }
            }
            else {
              *(undefined1 *)(iVar13 + 0x88) = 3;
            }
          }
sitronix:
          if (iRam00000110 == 0) goto LAB_0c292d20;
          if (((int)((uint)*(byte *)(iVar13 + 0x89) << 0x1e) < 0) ||
             (uVar4 = *(byte *)(iStack_50 + 0x1c0) & 0x40,
             (*(byte *)(iStack_50 + 0x1c0) & 0x40) != 0)) goto code_r0x0c293946;
        } while (*(char *)(iVar13 + 0x88) == '\0');
        if (*(char *)(iVar13 + 0x88) == '\x01') {
          *(byte *)(uVar4 + 0x126) = *(byte *)(uVar4 + 0x126) & 0xf7;
        }
        if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
          FUN_0c29cf04(0,param_1,0x2cbe7bf8);
        }
        FUN_0c29e2f4(iVar13 + 0x50);
        FUN_0c29e2f4(iVar13 + 0x60);
        *(undefined8 *)(iVar13 + 0x80) = 0;
        *(undefined1 *)(iVar13 + 0x78) = 1;
        *(ushort *)(iVar13 + 0x88) = *(ushort *)(iVar13 + 0x88) & 0xfd00;
joined_r0x0c293f8e:
      } while (iRam00000110 != 0);
LAB_0c292d20:
      if (*(int *)(param_2 + 0xcf4) - 200U < 100) {
        if (*(char *)(iVar13 + 0x88) != '\x04') {
          if (*(char *)(iVar13 + 0x88) == '\x01') {
            *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
          }
          if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) &&
             ((*(int *)(*param_1 + 8) < 1 ||
              (FUN_0c29cf04(param_2,param_1,0x2cbe7fcc),
              (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)))) {
            FUN_0c29ce60(param_2,0x2cbe7fb4);
          }
          *(byte *)(param_2 + 0x91c) = *(byte *)(param_2 + 0x91c) & 0xfc | 1;
          *(undefined1 *)(iVar13 + 0x88) = 4;
          FUN_0c29e2f4(iVar13 + 0x50);
          FUN_0c29e2f4(iVar13 + 0x60);
          pcVar3 = pcRam200d3014;
          *(undefined4 *)(param_2 + 0xcf0) = 0;
          (*pcVar3)(*(undefined4 *)(param_2 + 0xca4));
          *(undefined4 *)(param_2 + 0xca4) = 0;
        }
        if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_2,0x2cbe7fec,*(undefined4 *)(param_2 + 0xcf4));
        }
        goto LAB_0c292fb4;
      }
      (*pcRam200d3014)(0);
      *(undefined4 *)(param_2 + 0x110) = 0;
      FUN_0c2991a8(iStack_50,2);
      if (*(char *)(iVar13 + 0x88) != '\x05') {
        if (*(char *)(iVar13 + 0x88) == '\x01') {
          *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
        }
        if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
          FUN_0c29cf04(param_2,param_1,0x2cbe7c10);
        }
        *(undefined1 *)(iVar13 + 0x88) = 5;
        FUN_0c29e2f4(iVar13 + 0x50);
        FUN_0c29e2f4(iVar13 + 0x60);
        pcVar3 = pcRam200d3014;
        *(undefined4 *)(param_2 + 0xcf0) = 0;
        (*pcVar3)(*(undefined4 *)(param_2 + 0xca4));
        *(undefined4 *)(param_2 + 0xca4) = 0;
      }
      FUN_0c29cd8c(param_2,0x2cbe7f90,*(undefined4 *)(param_2 + 0xe0));
    }
    uVar4 = 0x38;
    goto LAB_0c293596;
  }
  goto LAB_0c292fb4;
code_r0x0c292ec0:
  *(undefined1 *)(iVar13 + 0x78) = 0;
code_r0x0c292ec4:
  cStack_3b = '\x01';
  if (*(int *)(param_2 + 0xcf4) - 200U < 100) {
code_r0x0c292c36:
    iVar6 = FUN_0c2b8384(param_2);
    if (iVar6 != 0) {
code_r0x0c293c7c:
      if (*(char *)(iVar13 + 0x88) == '\x05') goto code_r0x0c293f66;
      if (*(char *)(iVar13 + 0x88) == '\x01') goto code_r0x0c293f60;
      uVar4 = 0x2a;
      goto LAB_0c293310;
    }
  }
  else {
    uVar4 = FUN_0c2a7f6c();
code_r0x0c292edc:
    iVar6 = FUN_0c2b8384(param_2);
    if (iVar6 != 0) goto code_r0x0c293c7c;
    if (uVar4 != 0) {
      if (*(char *)(iVar13 + 0x88) == '\x05') goto LAB_0c293596;
      if (*(char *)(iVar13 + 0x88) != '\x01') goto LAB_0c293310;
      goto LAB_0c292f06;
    }
  }
  if (cStack_3b == '\0') goto LAB_0c292fb4;
  if (*(char *)(iVar13 + 0x88) != '\x03') {
    if (*(char *)(iVar13 + 0x88) == '\x01') {
      *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
    }
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(param_2,param_1,0x2cbe7c78);
      *(undefined1 *)(iVar13 + 0x88) = 3;
    }
    else {
      *(undefined1 *)(iVar13 + 0x88) = 3;
    }
  }
code_r0x0c292c7a:
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cbe7c64);
  }
  if (*(int *)(param_2 + 0x110) == 0) goto LAB_0c292d20;
  if (((int)((uint)*(byte *)(iVar13 + 0x89) << 0x1e) < 0) ||
     ((*(byte *)(iStack_50 + 0x1c0) & 0x40) != 0)) goto code_r0x0c293946;
  if (*(char *)(iVar13 + 0x88) == '\0') goto LAB_0c292afe;
  if (*(char *)(iVar13 + 0x88) == '\x01') {
    *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
  }
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cbe7bf8);
  }
  FUN_0c29e2f4(iVar13 + 0x50);
  FUN_0c29e2f4(iVar13 + 0x60);
  *(undefined8 *)(iVar13 + 0x80) = 0;
  *(undefined1 *)(iVar13 + 0x78) = 1;
  *(ushort *)(iVar13 + 0x88) = *(ushort *)(iVar13 + 0x88) & 0xfd00;
LAB_0c292d16:
  if (*(int *)(param_2 + 0x110) == 0) goto LAB_0c292d20;
  goto LAB_0c292afe;
code_r0x0c2932e8:
  FUN_0c29cd8c(param_2,0x2cbe7e80);
  if (auStack_34[0] != 0) {
    FUN_0c2abec0();
  }
  goto LAB_0c2932f8;
code_r0x0c29337a:
  *(undefined1 *)(iVar13 + 0x78) = 0;
  cStack_3b = '\x01';
  iVar6 = FUN_0c2b8384(param_2);
  if (iVar6 != 0) goto code_r0x0c29338e;
  goto LAB_0c2932f8;
code_r0x0c293a74:
  FUN_0c29cd8c(param_2,0x2cbe7f40);
  iVar6 = FUN_0c2b8384(param_2);
joined_r0x0c2939ee:
  if (iVar6 == 0) {
    uVar4 = 0x38;
  }
  else {
code_r0x0c29338e:
    uVar4 = 0x2a;
  }
  goto LAB_0c2932f8;
code_r0x0c293f66:
  uVar4 = 0x2a;
  goto LAB_0c293596;
code_r0x0c293f60:
  uVar4 = 0x2a;
  goto LAB_0c292f06;
code_r0x0c293946:
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) &&
     ((*(int *)(*param_1 + 8) < 1 ||
      (FUN_0c29cf04(param_2,param_1,0x2cbe7f74), (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0
      )))) {
    FUN_0c29ce60(param_2,0x2cbe7f5c);
  }
  FUN_0c296f14(param_1,param_2);
  FUN_0c2991a8(iStack_50,0);
  uVar4 = FUN_0c296efc(param_1[1],param_2,0,&cStack_3b);
  goto joined_r0x0c292fae;
LAB_0c29398a:
  FUN_0c29cd8c(param_2,0x2cbe7ef0);
  uVar4 = 0x1c;
  goto LAB_0c2932f8;
code_r0x0c29321c:
  uVar4 = 0;
code_r0x0c292fa8:
  cStack_3b = '\0';
joined_r0x0c292fae:
  if (uVar4 == 0) {
LAB_0c292fb4:
    (*pcRam200d3014)(*(undefined4 *)(param_2 + 0xca4));
    *(undefined4 *)(param_2 + 0xca4) = 0;
    if ((param_1[2] == 0) || (*(char *)(param_1[2] + 0x88) != '\x04')) {
      *param_4 = '\0';
    }
    else {
      *param_4 = '\x01';
      iVar13 = param_1[2];
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
      if (iVar13 != 0) {
        if (*(char *)(iVar13 + 0x88) != '\x05') {
          if (*(char *)(iVar13 + 0x88) == '\x01') {
            *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
          }
          if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8)))
          {
            FUN_0c29cf04(param_2,param_1,0x2cbe7c10);
          }
          *(undefined1 *)(iVar13 + 0x88) = 5;
          FUN_0c29e2f4(iVar13 + 0x50);
          FUN_0c29e2f4(iVar13 + 0x60);
          pcVar3 = pcRam200d3014;
          *(undefined4 *)(param_2 + 0xcf0) = 0;
          (*pcVar3)(*(undefined4 *)(param_2 + 0xca4));
          *(undefined4 *)(param_2 + 0xca4) = 0;
        }
        FUN_0c29e2d8(iVar13 + 0x50);
        FUN_0c29e2d8(iVar13 + 0x60);
        (*pcRam200d3014)(iVar13);
        param_1[2] = 0;
      }
    }
    return 0;
  }
LAB_0c2932f8:
  if (*(char *)(iVar13 + 0x88) == '\x05') goto LAB_0c293596;
  if (*(char *)(iVar13 + 0x88) == '\x01') {
LAB_0c292f06:
    *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
LAB_0c293310:
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(param_2,param_1,0x2cbe7c10);
    }
  }
  else if (param_2 != 0) goto LAB_0c293310;
LAB_0c29356c:
  *(undefined1 *)(iVar13 + 0x88) = 5;
  FUN_0c29e2f4(iVar13 + 0x50);
  FUN_0c29e2f4(iVar13 + 0x60);
  pcVar3 = pcRam200d3014;
  *(undefined4 *)(param_2 + 0xcf0) = 0;
  (*pcVar3)(*(undefined4 *)(param_2 + 0xca4));
  *(undefined4 *)(param_2 + 0xca4) = 0;
LAB_0c293596:
  *param_4 = '\0';
  return uVar4;
}


