// FUN_0c23688c @ 0xc23688c  (thumb)

int FUN_0c23688c(int param_1)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r1;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int *unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined8 in_d16;
  undefined8 in_d20;
  undefined8 uVar15;
  undefined8 uVar16;
  uint in_stack_00000000;
  int in_stack_00000004;
  byte *pbStack_fc;
  byte abStack_f8 [132];
  int *piStack_74;
  uint uStack_70;
  undefined4 *puStack_6c;
  undefined1 *puStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar10 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = in_stack_00000000;
  iStack_38 = 0;
  iStack_40 = param_1;
  uVar15 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                     (*(undefined4 **)(param_1 + 0x10) + 4,in_stack_00000000 + 0x11);
  puVar5 = (undefined4 *)uVar15;
  if (puVar5 == (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    puVar5 = (undefined4 *)0x0;
    if (*(char *)(iVar1 + 0x88) == '\0') {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar1 + 0x88) = 0;
      if (*(code **)(iVar1 + 0xdc) == (code *)0x0) {
        iVar1 = *(int *)(param_1 + 0x10);
      }
      else {
        (**(code **)(iVar1 + 0xdc))(param_1);
        iVar1 = *(int *)(param_1 + 0x10);
      }
    }
LAB_0c236a3e:
    (**(code **)(iVar1 + 4))(iVar1 + 0x10,puVar5);
    return 0;
  }
  puVar5[1] = in_stack_00000000 & 0x7fffffff;
  puVar5[2] = 0;
  puVar5[3] = 0;
  *puVar5 = 1;
  puStack_3c = puVar5;
  if (0 < (int)in_stack_00000000) {
    puVar5 = (undefined4 *)(in_stack_00000004 + -8);
LAB_0c236918:
    do {
      uVar16 = CONCAT44(unaff_r9,unaff_r8);
      puStack_3c = (undefined4 *)uVar15;
      puVar4 = puVar5 + 2;
      piVar8 = (int *)*puVar4;
      uVar7 = puVar5[3];
      if (uVar7 != 0) {
        if (uVar7 < 0xfffffff5) {
          if (uVar7 < 3) {
            uVar16 = FUN_0ca9d338(piVar8);
          }
          else {
            if (uVar7 + 0xb < 0x12) goto LAB_0c23692e;
            iStack_44 = uVar7 + 0x7ff8000c;
            uVar16 = CONCAT44(iStack_44,piVar8);
            piStack_48 = piVar8;
          }
LAB_0c236952:
          uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar14 = (undefined4)uVar16;
          iVar1 = FUN_0ca9d8f0(uVar14,uVar12,0,0);
          if ((iVar1 == 0) && (iVar1 = FUN_0ca9d92c(uVar14,uVar12,0,0x4130ffff), iVar1 == 0)) {
            piVar8 = (int *)FUN_0ca9d96c(uVar14,uVar12);
            uVar15 = FUN_0ca9d338();
            iVar1 = FUN_0ca9d8dc((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar14,uVar12);
            if (iVar1 != 0) goto joined_r0x0c236996;
          }
          goto LAB_0c236a30;
        }
        *piVar8 = *piVar8 + 1;
LAB_0c23692e:
        uVar15 = FUN_0c2217d4(param_1,(int)((ulonglong)uVar15 >> 0x20),piVar8);
        iVar1 = (int)((ulonglong)uVar15 >> 0x20);
        if (iVar1 != 6) {
          puVar5 = (undefined4 *)(iVar1 + 0xb);
          if (puVar5 < (undefined4 *)0x12) {
            if (iVar1 != 0) {
              uVar14 = 0xc236ac1;
              FUN_0ca47fd4();
              VectorShiftRightAccumulate(in_d20,in_d16,1);
              piVar2 = (int *)piVar8[0x18];
              uStack_54 = uVar14;
              iStack_58 = param_1;
              uStack_5c = in_stack_00000000;
              uStack_60 = unaff_r9;
              piStack_64 = unaff_r8;
              puStack_68 = (undefined1 *)&piStack_50;
              puStack_6c = puVar4;
              uStack_70 = uVar10;
              piStack_74 = piVar8;
              pbVar11 = (byte *)*extraout_r1;
              piVar8 = piStack_50;
              if (piStack_50 != (int *)0x0) {
                piVar8 = (int *)0x1;
                abStack_f8[0] = 0x23;
              }
              pbVar6 = abStack_f8;
              uVar10 = 0x80;
LAB_0c236afa:
              pbVar3 = pbVar6 + (int)piVar8;
              pbStack_fc = pbVar11;
              if (0x7f < (int)uVar7) goto LAB_0c236be8;
LAB_0c236b04:
              piVar8 = (int *)((int)piVar8 + 1);
              *pbVar3 = (byte)uVar7;
              pbVar11 = pbStack_fc;
              pbVar3 = pbVar6;
              uVar13 = uVar10;
              do {
                pbVar6 = pbStack_fc + 1;
                uVar7 = (uint)*pbStack_fc;
                if (uVar7 != 0x5c) {
                  pbStack_fc = pbVar6;
                  if (0x7f < uVar7) {
                    uVar7 = FUN_0c277048(pbVar11,6,&pbStack_fc);
                    goto LAB_0c236b26;
                  }
LAB_0c236b94:
                  iVar1 = (int)uVar7 >> 5;
                  uVar10 = uVar7 & 0x1f;
LAB_0c236b9a:
                  if ((int)((*(uint *)(iVar1 * 4 + 0x2cd8aef0) >> uVar10) << 0x1f) < 0)
                  goto LAB_0c236ba4;
LAB_0c236b42:
                  iVar1 = *piVar2;
                  if (((piVar8 != (int *)0x0) && (*pbVar3 - 0x30 < 10)) ||
                     (iVar9 = FUN_0c210f7c(*(undefined4 *)(iVar1 + 0x10),pbVar3,piVar8), iVar9 == 0)
                     ) {
                    uVar15 = FUN_0c2310e4(iVar1,pbVar3,piVar8);
                    if ((int)((ulonglong)uVar15 >> 0x20) == 6) {
                      iVar9 = 0;
                    }
                    else {
                      iVar9 = FUN_0c213f98(*(undefined4 *)(iVar1 + 0x10),(int)uVar15);
                    }
                  }
                  if (pbVar3 == abStack_f8) goto LAB_0c236b72;
LAB_0c236c36:
                  (**(code **)(*(int *)(*piVar2 + 0x10) + 4))
                            (*(int *)(*piVar2 + 0x10) + 0x10,pbVar3);
LAB_0c236b72:
                  *extraout_r1 = pbVar11;
                  return iVar9;
                }
                if (pbStack_fc[1] != 0x75) {
                  uVar10 = 0x1c;
                  iVar1 = 2;
                  pbStack_fc = pbVar6;
                  goto LAB_0c236b9a;
                }
                pbStack_fc = pbVar6;
                uVar7 = FUN_0c2726d8(&pbStack_fc,1);
                *puVar5 = 1;
LAB_0c236b26:
                if (uVar7 < 0x80) goto LAB_0c236b94;
                iVar1 = FUN_0c275f88(uVar7);
                if (((iVar1 == 0) && (uVar7 != 0x200c)) && (uVar7 != 0x200d)) goto LAB_0c236b42;
LAB_0c236ba4:
                pbVar11 = pbStack_fc;
                pbVar6 = pbVar3;
                uVar10 = uVar13;
                if (piVar8 < (int *)(uVar13 - 6)) goto LAB_0c236afa;
                iVar1 = *piVar2;
                if (uVar13 < 0xaaaaaaaa) {
                  uVar10 = uVar13 + (uVar13 >> 1);
                }
                else {
                  uVar10 = 0xffffffff;
                }
                puVar4 = *(undefined4 **)(iVar1 + 0x10);
                if (pbVar3 == abStack_f8) {
                  pbVar6 = (byte *)(*(code *)*puVar4)(puVar4 + 4,uVar10);
                  if (pbVar6 == (byte *)0x0) {
                    iVar9 = *(int *)(iVar1 + 0x10);
                    if (*(char *)(iVar9 + 0x88) == '\0') {
                      *(undefined1 *)(iVar9 + 0x88) = 1;
                      FUN_0c22c384(iVar1,0x2cbf6e20);
                      *(undefined1 *)(iVar9 + 0x88) = 0;
                      if (*(code **)(iVar9 + 0xdc) != (code *)0x0) {
                        (**(code **)(iVar9 + 0xdc))(iVar1);
                      }
                    }
                    iVar9 = 0;
                    goto LAB_0c236b72;
                  }
                  func_0x0c595e30(pbVar6,pbVar3,uVar13);
                  goto LAB_0c236afa;
                }
                pbVar6 = (byte *)(*(code *)puVar4[2])(puVar4 + 4,pbVar3,uVar10);
                if (pbVar6 == (byte *)0x0) {
                  if (uVar10 != 0) {
                    FUN_0c22c470(iVar1);
                  }
                  iVar9 = 0;
                  goto LAB_0c236c36;
                }
                pbVar3 = pbVar6 + (int)piVar8;
                pbStack_fc = pbVar11;
                if ((int)uVar7 < 0x80) goto LAB_0c236b04;
LAB_0c236be8:
                pbStack_fc = pbVar11;
                iVar1 = FUN_0c276f84(pbVar3,uVar7);
                piVar8 = (int *)((int)piVar8 + iVar1);
                pbVar3 = pbVar6;
                uVar13 = uVar10;
              } while( true );
            }
            uVar16 = FUN_0ca9d338();
          }
          else {
            iStack_4c = iVar1 + 0x7ff8000c;
            uVar16 = CONCAT44(iStack_4c,(int *)uVar15);
            piStack_50 = (int *)uVar15;
          }
          goto LAB_0c236952;
        }
LAB_0c236a38:
        iVar1 = *(int *)(iStack_40 + 0x10);
        puVar5 = puStack_3c;
        goto LAB_0c236a3e;
      }
      if ((int *)0x10ffff < piVar8) {
LAB_0c236a30:
        FUN_0c22b8a0(param_1,0x2cbe2898);
        goto LAB_0c236a38;
      }
joined_r0x0c236996:
      unaff_r9 = (undefined4)((ulonglong)uVar16 >> 0x20);
      unaff_r8 = (int *)uVar16;
      puVar5 = puVar4;
      if (piVar8 < (int *)0x10000) {
        if ((int)uStack_34 <= iStack_38) goto LAB_0c236906;
        if (iStack_30 != 0) goto LAB_0c2369d6;
        if ((int *)0xff < piVar8) goto LAB_0c236906;
        *(char *)((int)puStack_3c + iStack_38 + 0x10) = (char)piVar8;
        iStack_38 = iStack_38 + 1;
LAB_0c236912:
        uVar15 = CONCAT44(piVar8,puStack_3c);
        uVar10 = uVar10 + 1;
        if (in_stack_00000000 == uVar10) break;
        goto LAB_0c236918;
      }
      iVar1 = ((uint)(piVar8 + -0x4000) >> 10) + 0xd800;
      if (((int)uStack_34 <= iStack_38) || (iStack_30 == 0)) {
        unaff_r8 = &iStack_40;
        iVar1 = FUN_0c22ea20(unaff_r8,iVar1);
        if (iVar1 != 0) goto LAB_0c236a38;
        piVar8 = (int *)(((uint)piVar8 & 0x3ff) + 0xdc00);
        if ((iStack_38 < (int)uStack_34) && (iStack_30 != 0)) goto LAB_0c2369d6;
LAB_0c236906:
        unaff_r8 = &iStack_40;
        uVar15 = FUN_0c22ea20(unaff_r8);
        piVar8 = (int *)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 != 0) goto LAB_0c236a38;
        goto LAB_0c236912;
      }
      piVar8 = (int *)(((uint)piVar8 & 0x3ff) + 0xdc00);
      iVar9 = iStack_38 + 1;
      *(short *)((int)puStack_3c + (iStack_38 + 8) * 2) = (short)iVar1;
      iStack_38 = iVar9;
      if ((int)uStack_34 <= iVar9) goto LAB_0c236906;
LAB_0c2369d6:
      uVar15 = CONCAT44(piVar8,puStack_3c);
      uVar10 = uVar10 + 1;
      iVar1 = iStack_38 + 1;
      *(short *)((int)puStack_3c + (iStack_38 + 8) * 2) = (short)piVar8;
      iStack_38 = iVar1;
    } while (in_stack_00000000 != uVar10);
  }
  iVar1 = FUN_0c212220(&iStack_40);
  return iVar1;
}


