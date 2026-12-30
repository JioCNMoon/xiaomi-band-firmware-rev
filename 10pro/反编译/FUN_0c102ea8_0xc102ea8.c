// FUN_0c102ea8 @ 0xc102ea8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c102ea8(int param_1,int *param_2,int *param_3,uint *param_4,int param_5,int param_6)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *unaff_r4;
  int *piVar13;
  int *piVar14;
  uint uStack_5c;
  int iStack_58;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_5 == 0) {
LAB_0c103036:
    if (*(char *)((int)param_2 + 0x16) != '\0') {
      iStack_40 = *param_2;
      uStack_3c = param_2[3];
      uStack_34 = 0xffffffff;
      iVar4 = *(int *)(*(int *)(param_1 + 0x68) + 0x48);
      uStack_38 = param_2[4];
      if (iVar4 == 0) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x68) + 0x1c);
      }
      uStack_2c = iVar4 - 8;
      unaff_r4 = &iStack_40;
      iStack_58 = param_1;
      piStack_54 = unaff_r4;
      uStack_30 = uStack_3c;
      iVar4 = FUN_0c0fed3c(param_1,param_2,uStack_3c,uStack_38,param_4,param_5,0,0,0,0,&UNK_0c1c40e9
                           ,&iStack_58);
      if (iVar4 == 0) goto LAB_0c1031b4;
      goto LAB_0c103094;
    }
  }
  else {
    uVar8 = (*param_4 << 1) >> 0x15;
    if (uVar8 == 0x401) {
      *(short *)(param_2 + 5) = (short)param_2[5] + 1;
LAB_0c102f0a:
      if (param_5 == 1) goto LAB_0c103036;
      bVar2 = false;
LAB_0c102f16:
      uVar8 = (param_4[2] << 1) >> 0x15;
      if (uVar8 == 0x401) {
        *(short *)(param_2 + 5) = (short)param_2[5] + 1;
LAB_0c102f60:
        if (param_5 != 2) goto LAB_0c102f66;
LAB_0c103032:
        if (bVar2) goto LAB_0c1030c2;
        goto LAB_0c103036;
      }
      if (uVar8 != 0x4ff) {
        if ((param_4[2] >> 0x14 & 0x700) == 0x600) {
          param_2[6] = *(int *)param_4[3];
          param_2[7] = *(int *)(param_4[3] + 4);
          *(byte *)((int)param_2 + 0x17) = (byte)((param_4[2] << 0xb) >> 0x1f);
        }
        goto LAB_0c102f60;
      }
      if ((short)param_2[5] == 0) goto LAB_0c1031a8;
      *(short *)(param_2 + 5) = (short)param_2[5] + -1;
      if (param_5 == 2) goto LAB_0c1030c2;
      bVar2 = true;
LAB_0c102f66:
      uVar8 = (param_4[4] << 1) >> 0x15;
      if (uVar8 == 0x401) {
        *(short *)(param_2 + 5) = (short)param_2[5] + 1;
LAB_0c102fb0:
        if (param_5 == 3) goto LAB_0c103032;
      }
      else {
        if (uVar8 != 0x4ff) {
          if ((param_4[4] >> 0x14 & 0x700) == 0x600) {
            param_2[6] = *(int *)param_4[5];
            param_2[7] = *(int *)(param_4[5] + 4);
            *(byte *)((int)param_2 + 0x17) = (byte)((param_4[4] << 0xb) >> 0x1f);
          }
          goto LAB_0c102fb0;
        }
        if ((short)param_2[5] == 0) goto LAB_0c1031a8;
        *(short *)(param_2 + 5) = (short)param_2[5] + -1;
        if (param_5 == 3) goto LAB_0c1030c2;
        bVar2 = true;
      }
      uVar8 = (param_4[6] << 1) >> 0x15;
      if (uVar8 == 0x401) {
        *(short *)(param_2 + 5) = (short)param_2[5] + 1;
LAB_0c103000:
        if (param_5 != 5) goto LAB_0c103032;
      }
      else {
        if (uVar8 != 0x4ff) {
          if ((param_4[6] >> 0x14 & 0x700) == 0x600) {
            param_2[6] = *(int *)param_4[7];
            param_2[7] = *(int *)(param_4[7] + 4);
            *(byte *)((int)param_2 + 0x17) = (byte)((param_4[6] << 0xb) >> 0x1f);
          }
          goto LAB_0c103000;
        }
        if ((short)param_2[5] == 0) goto LAB_0c1031a8;
        *(short *)(param_2 + 5) = (short)param_2[5] + -1;
        if (param_5 != 5) goto LAB_0c1030c2;
        bVar2 = true;
      }
      uVar8 = (param_4[8] << 1) >> 0x15;
      if (uVar8 != 0x401) {
        if (uVar8 != 0x4ff) {
          if ((param_4[8] >> 0x14 & 0x700) != 0x600) goto LAB_0c103032;
          param_2[6] = *(int *)param_4[9];
          param_2[7] = *(int *)(param_4[9] + 4);
          *(byte *)((int)param_2 + 0x17) = (byte)((param_4[8] << 0xb) >> 0x1f);
          goto joined_r0x0c103334;
        }
        if ((short)param_2[5] == 0) goto LAB_0c1031a8;
        *(short *)(param_2 + 5) = (short)param_2[5] + -1;
        sVar1 = (short)param_2[5];
        goto joined_r0x0c103420;
      }
      *(short *)(param_2 + 5) = (short)param_2[5] + 1;
joined_r0x0c103334:
      if (bVar2) goto LAB_0c1030c2;
      goto LAB_0c103036;
    }
    if (uVar8 != 0x4ff) {
      if ((*param_4 >> 0x14 & 0x700) == 0x600) {
        param_2[6] = *(int *)param_4[1];
        param_2[7] = *(int *)(param_4[1] + 4);
        *(byte *)((int)param_2 + 0x17) = (byte)((*param_4 << 0xb) >> 0x1f);
      }
      goto LAB_0c102f0a;
    }
    if ((short)param_2[5] != 0) {
      *(short *)(param_2 + 5) = (short)param_2[5] + -1;
      if (param_5 != 1) {
        bVar2 = true;
        goto LAB_0c102f16;
      }
LAB_0c1030c2:
      sVar1 = (short)param_2[5];
joined_r0x0c103420:
      if (sVar1 == 0) {
        if (param_6 == 0) {
          uVar3 = FUN_0c124180(0x2cb25a00,0x894,0);
          goto LAB_0c1035b0;
        }
        iVar4 = FUN_0c10027c(param_1,param_2);
        if (iVar4 == 0) {
          if (*(char *)(param_6 + 0x17) != '\0') {
            iVar4 = 2;
            goto LAB_0c10310a;
          }
        }
        else if (iVar4 != -2) {
          return iVar4;
        }
      }
      goto LAB_0c103036;
    }
LAB_0c1031a8:
    FUN_0c124180(0x2cb25a00,0x887,0);
LAB_0c1031b4:
    uStack_50 = (*(uint *)(param_1 + 0x3c) ^ *(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x48))
                & 0xfffffc00;
    uStack_4c = *(uint *)(param_1 + 0x34) ^ *(uint *)(param_1 + 0x40) ^ *(uint *)(param_1 + 0x4c);
    uStack_48 = *(uint *)(param_1 + 0x44) ^ *(uint *)(param_1 + 0x38) ^ *(uint *)(param_1 + 0x50);
    if ((uStack_4c != 0 || uStack_48 != 0) || uStack_50 != 0) {
      iVar4 = FUN_0c0ff09c(param_1,param_2,&uStack_50);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (uStack_2c < uStack_3c + 0x10) goto LAB_0c1030e8;
      uVar8 = uStack_38 ^ 0x7ffffc0c;
      uStack_5c = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18;
      iVar4 = FUN_0c0fe878(param_1,unaff_r4,&uStack_5c,4);
      if ((iVar4 != 0) || (iVar4 = FUN_0c0fe878(param_1,unaff_r4,&uStack_50,0xc), iVar4 != 0))
      goto LAB_0c103094;
      uStack_38 = 0x7ffffc0c;
    }
    iVar4 = FUN_0c0fe990(param_1,unaff_r4);
    if (iVar4 == 0) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0x68) + 0x18);
      uVar3 = 0;
      if (uStack_3c != uVar8 * (uStack_3c / uVar8)) {
LAB_0c1035b0:
        FUN_0c124180(0x2cb25a00,0x8de,uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      param_2[3] = uStack_3c;
      param_2[4] = uStack_38;
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      iVar4 = 0;
      goto LAB_0c10310a;
    }
LAB_0c103094:
    if ((iVar4 != -0x1c) && (iVar4 != -0x54)) {
      return iVar4;
    }
  }
LAB_0c1030e8:
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  iVar4 = FUN_0c101f48(param_1,param_2,param_4,param_5,param_2,(short)param_2[5]);
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_0c10310a:
  piVar13 = *(int **)(param_1 + 0x28);
  iVar5 = *param_3;
  iVar11 = param_3[1];
  do {
    if (piVar13 == (int *)0x0) {
      return iVar4;
    }
    while ((((iVar5 == piVar13[2] || (iVar11 == piVar13[3])) || (iVar11 == piVar13[2])) ||
           (iVar5 == piVar13[3]))) {
      piVar14 = piVar13 + 2;
      iVar6 = param_2[1];
      iVar9 = param_2[2];
      iVar12 = param_2[3];
      *piVar14 = *param_2;
      piVar13[3] = iVar6;
      piVar13[4] = iVar9;
      piVar13[5] = iVar12;
      iVar6 = param_2[5];
      iVar9 = param_2[6];
      iVar12 = param_2[7];
      piVar13[6] = param_2[4];
      piVar13[7] = iVar6;
      piVar13[8] = iVar9;
      piVar13[9] = iVar12;
      uVar8 = (uint)*(ushort *)(piVar13 + 1);
      if ((piVar14 != param_3) && (param_5 != 0)) {
        uVar10 = *param_4;
        uVar7 = (uVar10 << 1) >> 0x15;
        if (uVar7 == 0x4ff) {
          uVar7 = (uVar10 << 0xc) >> 0x16;
          if (uVar7 == uVar8) {
            piVar13[2] = -1;
            piVar13[3] = -1;
          }
          else if (uVar7 < uVar8) {
            uVar7 = uVar8 - 1;
            uVar8 = uVar7 & 0xffff;
            *(short *)(piVar13 + 1) = (short)uVar7;
            if (*(char *)((int)piVar13 + 6) == '\x02') {
              piVar13[10] = piVar13[10] + -1;
            }
          }
        }
        else if ((uVar7 == 0x401) && ((uVar10 << 0xc) >> 0x16 <= uVar8)) {
          uVar7 = uVar8 + 1;
          uVar8 = uVar7 & 0xffff;
          *(short *)(piVar13 + 1) = (short)uVar7;
          if (*(char *)((int)piVar13 + 6) == '\x02') {
            piVar13[10] = piVar13[10] + 1;
          }
        }
        if (param_5 != 1) {
          uVar10 = param_4[2];
          uVar7 = (uVar10 << 1) >> 0x15;
          if (uVar7 == 0x4ff) {
            uVar7 = (uVar10 << 0xc) >> 0x16;
            if (uVar8 == uVar7) {
              piVar13[2] = -1;
              piVar13[3] = -1;
            }
            else if (uVar7 < uVar8) {
              uVar7 = uVar8 - 1;
              uVar8 = uVar7 & 0xffff;
              *(short *)(piVar13 + 1) = (short)uVar7;
              if (*(char *)((int)piVar13 + 6) == '\x02') {
                piVar13[10] = piVar13[10] + -1;
              }
            }
          }
          else if ((uVar7 == 0x401) && ((uVar10 << 0xc) >> 0x16 <= uVar8)) {
            uVar7 = uVar8 + 1;
            uVar8 = uVar7 & 0xffff;
            *(short *)(piVar13 + 1) = (short)uVar7;
            if (*(char *)((int)piVar13 + 6) == '\x02') {
              piVar13[10] = piVar13[10] + 1;
            }
          }
          if (param_5 != 2) {
            uVar10 = param_4[4];
            uVar7 = (uVar10 << 1) >> 0x15;
            if (uVar7 == 0x4ff) {
              uVar7 = (uVar10 << 0xc) >> 0x16;
              if (uVar8 == uVar7) {
                piVar13[2] = -1;
                piVar13[3] = -1;
              }
              else if (uVar7 < uVar8) {
                uVar7 = uVar8 - 1;
                uVar8 = uVar7 & 0xffff;
                *(short *)(piVar13 + 1) = (short)uVar7;
                if (*(char *)((int)piVar13 + 6) == '\x02') {
                  piVar13[10] = piVar13[10] + -1;
                }
              }
            }
            else if ((uVar7 == 0x401) && ((uVar10 << 0xc) >> 0x16 <= uVar8)) {
              uVar7 = uVar8 + 1;
              uVar8 = uVar7 & 0xffff;
              *(short *)(piVar13 + 1) = (short)uVar7;
              if (*(char *)((int)piVar13 + 6) == '\x02') {
                piVar13[10] = piVar13[10] + 1;
              }
            }
            if (param_5 != 3) {
              uVar10 = param_4[6];
              uVar7 = (uVar10 << 1) >> 0x15;
              if (uVar7 == 0x4ff) {
                uVar7 = (uVar10 << 0xc) >> 0x16;
                if (uVar8 == uVar7) {
                  piVar13[2] = -1;
                  piVar13[3] = -1;
                }
                else if (uVar7 < uVar8) {
                  uVar7 = uVar8 - 1;
                  uVar8 = uVar7 & 0xffff;
                  *(short *)(piVar13 + 1) = (short)uVar7;
                  if (*(char *)((int)piVar13 + 6) == '\x02') {
                    piVar13[10] = piVar13[10] + -1;
                  }
                }
              }
              else if ((uVar7 == 0x401) && ((uVar10 << 0xc) >> 0x16 <= uVar8)) {
                uVar7 = uVar8 + 1;
                uVar8 = uVar7 & 0xffff;
                *(short *)(piVar13 + 1) = (short)uVar7;
                if (*(char *)((int)piVar13 + 6) == '\x02') {
                  piVar13[10] = piVar13[10] + 1;
                }
              }
              if (param_5 == 5) {
                uVar10 = param_4[8];
                uVar7 = (uVar10 << 1) >> 0x15;
                if (uVar7 == 0x4ff) {
                  uVar7 = (uVar10 << 0xc) >> 0x16;
                  if (uVar7 == uVar8) {
                    piVar13[2] = -1;
                    piVar13[3] = -1;
                  }
                  else if (uVar7 < uVar8) {
                    uVar7 = uVar8 - 1;
                    uVar8 = uVar7 & 0xffff;
                    *(short *)(piVar13 + 1) = (short)uVar7;
                    if (*(char *)((int)piVar13 + 6) == '\x02') {
                      piVar13[10] = piVar13[10] + -1;
                    }
                  }
                }
                else if ((uVar7 == 0x401) && ((uVar10 << 0xc) >> 0x16 <= uVar8)) {
                  uVar7 = uVar8 + 1;
                  uVar8 = uVar7 & 0xffff;
                  *(short *)(piVar13 + 1) = (short)uVar7;
                  if (*(char *)((int)piVar13 + 6) == '\x02') {
                    piVar13[10] = piVar13[10] + 1;
                  }
                }
              }
            }
          }
        }
      }
      while (*(ushort *)(piVar13 + 7) <= uVar8) {
        if (*(char *)((int)piVar13 + 0x1f) == '\0') goto LAB_0c103138;
        *(ushort *)(piVar13 + 1) = (short)uVar8 - *(ushort *)(piVar13 + 7);
        iVar6 = FUN_0c0ffa7c(param_1,piVar14,piVar13 + 8,0xffffffff,0xffffffff,0,0,0);
        if (iVar6 != 0) {
          return iVar6;
        }
        uVar8 = (uint)*(ushort *)(piVar13 + 1);
      }
      piVar13 = (int *)*piVar13;
      if (piVar13 == (int *)0x0) {
        return iVar4;
      }
    }
LAB_0c103138:
    piVar13 = (int *)*piVar13;
  } while( true );
}


