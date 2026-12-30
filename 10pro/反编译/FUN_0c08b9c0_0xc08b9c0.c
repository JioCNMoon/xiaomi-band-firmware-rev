// FUN_0c08b9c0 @ 0xc08b9c0  (thumb)

void FUN_0c08b9c0(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  int iStack_e0;
  undefined1 *puStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [36];
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int *apiStack_54 [5];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  int *piStack_34;
  
  if (*(byte *)(param_2 + 0x28) < 3) {
    return;
  }
  iVar7 = *(int *)(param_2 + 0x24);
  if (iVar7 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 0x29);
  if ((bVar1 & 0x1f) == 0) {
    return;
  }
  iVar13 = (param_3[2] - *param_3) + 1;
  iVar11 = (param_3[3] - param_3[1]) + 1;
  if (iVar13 <= iVar11) {
    iVar11 = iVar13;
  }
  iVar13 = iVar11 >> 1;
  if (*(int *)(param_2 + 0x1c) <= iVar11 >> 1) {
    iVar13 = *(int *)(param_2 + 0x1c);
  }
  iStack_cc = iVar7;
  if (-1 < (int)((uint)bVar1 << 0x1d)) {
    iStack_cc = -(iVar7 + iVar13);
  }
  iStack_cc = iStack_cc + *param_3;
  iStack_c4 = iVar7;
  if ((bVar1 & 8) == 0) {
    iStack_c4 = -(iVar7 + iVar13);
  }
  iStack_c4 = param_3[2] - iStack_c4;
  iStack_c8 = iVar7;
  if ((bVar1 & 2) == 0) {
    iStack_c8 = -(iVar7 + iVar13);
  }
  iStack_c8 = iStack_c8 + param_3[1];
  bVar18 = (bVar1 & 1) == 0;
  iStack_c0 = iVar7;
  if (bVar18) {
    iStack_c0 = iVar7 + iVar13;
  }
  uVar14 = iVar13 - iVar7;
  if (bVar18) {
    iStack_c0 = -iStack_c0;
  }
  iStack_c0 = param_3[3] - iStack_c0;
  uStack_40 = CONCAT13(*(undefined1 *)(param_2 + 0x22),
                       CONCAT12(*(undefined1 *)(param_2 + 0x21),
                                CONCAT11(*(undefined1 *)(param_2 + 0x20),*(byte *)(param_2 + 0x28)))
                      );
  if ((iVar13 == 0) && ((int)uVar14 < 1)) {
    FUN_0c0ada24(apiStack_54,0,0x2c);
    iVar13 = iStack_c0;
    iVar11 = iStack_c4;
    iVar7 = iStack_cc;
    iStack_74 = param_3[1];
    apiStack_54[0] = &iStack_78;
    iVar16 = param_3[3];
    iVar12 = param_3[2];
    iVar15 = *param_3;
    iStack_6c = iStack_c8 + -1;
    iStack_78 = iVar15;
    iStack_70 = iVar12;
    if (iStack_c8 < iStack_74) {
      if (iVar16 < iStack_c0) {
        iStack_70 = iStack_cc + -1;
        goto LAB_0c08baf4;
      }
      iStack_74 = iStack_c0 + 1;
      iStack_6c = iVar16;
      FUN_0c085310(param_1,apiStack_54);
      iStack_78 = *param_3;
      iStack_74 = param_3[1];
    }
    else {
      FUN_0c085310(param_1,apiStack_54);
      iStack_6c = param_3[3];
      iStack_74 = iStack_c0 + 1;
      if (iVar16 < iVar13) {
        iStack_78 = *param_3;
        iStack_74 = iStack_c8;
      }
      else {
        FUN_0c085310(param_1,apiStack_54);
        iStack_78 = *param_3;
        iStack_74 = iStack_c8;
      }
    }
    iStack_70 = iStack_cc + -1;
    bVar18 = iVar16 < iVar13;
    iVar16 = iStack_c0;
    if (bVar18) {
      iVar16 = param_3[3];
    }
LAB_0c08baf4:
    iStack_6c = iVar16;
    if (iVar15 <= iVar7) {
      FUN_0c085310(param_1,apiStack_54);
    }
    iStack_70 = param_3[2];
    iStack_78 = iStack_c4 + 1;
    if (iVar11 <= iVar12) {
      FUN_0c085310(param_1,apiStack_54);
    }
    return;
  }
  iStack_e0 = FUN_0c0a7814(&iStack_bc,param_3,*(undefined4 *)(param_1 + 8));
  if (iStack_e0 == 0) {
    return;
  }
  iVar7 = (iStack_b4 - iStack_bc) + 1;
  FUN_0c0ada24(apiStack_54,0,0x2c);
  uVar2 = FUN_0c0adaa8(iVar7);
  puStack_d8 = (undefined1 *)0x0;
  piStack_d4 = (int *)0x0;
  uStack_d0 = 0;
  uStack_3c = uVar2;
  FUN_0c08fec8(auStack_9c,&iStack_cc,uVar14 & ~((int)uVar14 >> 0x1f),1);
  puStack_d8 = auStack_9c;
  if (0 < iVar13) {
    FUN_0c08fec8(&iStack_78,param_3,iVar13,0);
    piStack_d4 = &iStack_78;
  }
  iVar15 = iStack_c0;
  iVar12 = iStack_c4;
  iVar16 = iStack_c8;
  iVar11 = iStack_cc;
  iVar3 = param_3[3];
  iVar8 = *param_3;
  iVar4 = param_3[1];
  iVar5 = param_3[2];
  apiStack_54[0] = &iStack_ac;
  iVar9 = iStack_cc;
  if (iStack_cc < iVar13 + iVar8) {
    iVar9 = iVar13 + iVar8;
  }
  iVar17 = iVar5 - iVar13;
  if (iStack_c4 <= iVar5 - iVar13) {
    iVar17 = iStack_c4;
  }
  iVar6 = iStack_c8;
  if (iStack_c8 < iVar4 + iVar13) {
    iVar6 = iVar4 + iVar13;
  }
  iVar10 = iVar3 - iVar13;
  if (iStack_c0 <= iVar3 - iVar13) {
    iVar10 = iStack_c0;
  }
  piStack_34 = apiStack_54[0];
  if ((iStack_cc < iVar8) || (iVar5 < iStack_c4)) {
    uStack_38 = 1;
    if (iStack_c8 < iVar4) {
      if (iStack_c0 <= iVar3) goto LAB_0c08befc;
    }
    else {
LAB_0c08bd02:
      uStack_38 = 1;
      iStack_a0 = iStack_c8 + -1;
      iStack_ac = iVar9;
      iStack_a8 = iVar4;
      iStack_a4 = iVar17;
      FUN_0c085310(param_1,apiStack_54);
      if (iVar15 <= iVar3) {
        iStack_a0 = param_3[3];
        goto LAB_0c08bf00;
      }
    }
LAB_0c08bd30:
    if (iStack_cc < iStack_c4) {
      if (iVar11 < iVar8) goto LAB_0c08bd3e;
      iStack_ac = *param_3;
LAB_0c08bc32:
      iStack_a4 = iStack_cc + -1;
      iStack_a8 = iVar6;
      iStack_a0 = iVar10;
      FUN_0c085310(param_1,apiStack_54);
      if (iVar12 <= iVar5) {
LAB_0c08bf9a:
        iStack_ac = iStack_c4 + 1;
        iStack_a4 = param_3[2];
        iStack_a8 = iVar6;
        iStack_a0 = iVar10;
        FUN_0c085310(param_1,apiStack_54);
      }
      goto LAB_0c08bc50;
    }
    if (iVar8 <= iVar11) {
      iStack_ac = *param_3;
      if (iVar12 <= iVar5) {
        iStack_a4 = param_3[2];
        goto LAB_0c08bfdc;
      }
      goto LAB_0c08bc32;
    }
LAB_0c08bd3e:
    if (iVar12 <= iVar5) goto LAB_0c08bf9a;
    iStack_a4 = iVar9 + -1;
    if (iStack_b4 <= iVar9 + -1) {
      iStack_a4 = iStack_b4;
    }
    iVar7 = (iStack_a4 - iStack_bc) + 1;
    if (0 < iVar7) goto LAB_0c08bd66;
  }
  else {
    if (iStack_c8 < iVar4) {
      if (iStack_c0 <= iVar3) {
LAB_0c08befc:
        uStack_38 = 1;
        iStack_a0 = iVar3;
LAB_0c08bf00:
        iStack_a8 = iStack_c0 + 1;
        iStack_ac = iVar9;
        iStack_a4 = iVar17;
        FUN_0c085310(param_1,apiStack_54);
        goto LAB_0c08bd30;
      }
    }
    else {
      if ((iVar3 < iStack_c0) || (0x30 < iVar17 - iVar9)) goto LAB_0c08bd02;
      iStack_e0 = 0;
    }
    uStack_38 = 1;
    iStack_a4 = iVar5;
    iStack_ac = iVar8;
    if (iStack_cc < iStack_c4) goto LAB_0c08bc32;
LAB_0c08bfdc:
    iStack_a8 = iVar6;
    iStack_a0 = iVar10;
    FUN_0c085310(param_1,apiStack_54);
LAB_0c08bc50:
    iStack_ac = iStack_bc;
    if (iStack_e0 == 0) {
      iVar16 = param_3[1];
      iStack_a4 = iStack_b4;
      iVar11 = iStack_c8 - iVar16;
      if (iStack_c8 - iVar16 < iVar13) {
        iVar11 = iVar13;
      }
      if (0 < iVar11) {
        iVar12 = 0;
        while( true ) {
          iVar16 = iVar12 + iVar16;
          iVar15 = param_3[3] - iVar12;
          if ((iStack_b8 <= iVar16) || (iVar15 <= iStack_b0)) {
            FUN_0c0ada24(uVar2,0xff,iVar7);
            uStack_38 = FUN_0c08fa90(&puStack_d8,uVar2,iStack_ac,iVar16,iVar7);
            if (iStack_b8 <= iVar16) {
              iStack_a8 = iVar16;
              iStack_a0 = iVar16;
              FUN_0c085310(param_1,apiStack_54);
            }
            if (iVar15 <= iStack_b0) {
              iStack_a8 = iVar15;
              iStack_a0 = iVar15;
              FUN_0c085310(param_1,apiStack_54);
            }
          }
          iVar12 = iVar12 + 1;
          if (iVar11 == iVar12) break;
          iVar16 = param_3[1];
        }
      }
      goto LAB_0c08bed2;
    }
    iStack_a4 = iVar9 + -1;
    if (iStack_b4 <= iVar9 + -1) {
      iStack_a4 = iStack_b4;
    }
    iVar7 = (iStack_a4 - iStack_bc) + 1;
    if (0 < iVar7) {
      if (iVar11 < iVar8) {
LAB_0c08bd66:
        iStack_ac = iStack_bc;
        if ((iVar4 <= iVar16) && (iVar9 = iStack_b8, iStack_b8 < iVar6)) goto LAB_0c08bd80;
LAB_0c08bff0:
        if (iVar3 < iVar15) goto LAB_0c08be0e;
      }
      else {
        iVar9 = iStack_b8;
        if (iStack_b8 < iVar6) {
LAB_0c08bd80:
          do {
            iStack_a8 = iVar9;
            iStack_a0 = iVar9;
            FUN_0c0ada24(uVar2,0xff,iVar7);
            uStack_38 = FUN_0c08fa90(&puStack_d8,uVar2,iStack_ac,iVar9,iVar7);
            iVar9 = iVar9 + 1;
            FUN_0c085310(param_1,apiStack_54);
          } while (iVar9 < iVar6);
          if (iVar11 < iVar8) goto LAB_0c08bff0;
        }
      }
      iVar11 = iVar10 + 1;
      if (iVar11 <= iStack_b0) {
        do {
          iStack_a8 = iVar11;
          iStack_a0 = iVar11;
          FUN_0c0ada24(uVar2,0xff,iVar7);
          uStack_38 = FUN_0c08fa90(&puStack_d8,uVar2,iStack_ac,iVar11,iVar7);
          FUN_0c085310(param_1,apiStack_54);
          iVar11 = iVar11 + 1;
        } while (iVar11 <= iStack_b0);
      }
    }
  }
LAB_0c08be0e:
  iStack_ac = iVar17 + 1;
  if (iVar17 + 1 < iStack_bc) {
    iStack_ac = iStack_bc;
  }
  iVar7 = (iStack_b4 - iStack_ac) + 1;
  iStack_a4 = iStack_b4;
  if (iVar7 < 1) goto LAB_0c08bed2;
  iVar11 = iStack_b8;
  if (iVar5 < iVar12) {
    if ((iVar4 <= iVar16) && (iStack_b8 < iVar6)) {
LAB_0c08be4e:
      do {
        iStack_a8 = iVar11;
        iStack_a0 = iVar11;
        FUN_0c0ada24(uVar2,0xff,iVar7);
        uStack_38 = FUN_0c08fa90(&puStack_d8,uVar2,iStack_ac,iVar11,iVar7);
        iVar11 = iVar11 + 1;
        FUN_0c085310(param_1,apiStack_54);
      } while (iVar11 < iVar6);
      if (iVar12 <= iVar5) goto LAB_0c08be90;
    }
    if (iVar3 < iVar15) goto LAB_0c08bed2;
  }
  else if (iStack_b8 < iVar6) goto LAB_0c08be4e;
LAB_0c08be90:
  iVar10 = iVar10 + 1;
  if (iVar10 <= iStack_b0) {
    do {
      iStack_a8 = iVar10;
      iStack_a0 = iVar10;
      FUN_0c0ada24(uVar2,0xff,iVar7);
      uStack_38 = FUN_0c08fa90(&puStack_d8,uVar2,iStack_ac,iVar10,iVar7);
      FUN_0c085310(param_1,apiStack_54);
      iVar10 = iVar10 + 1;
    } while (iVar10 <= iStack_b0);
  }
LAB_0c08bed2:
  FUN_0c08faf0(auStack_9c);
  if (0 < iVar13) {
    FUN_0c08faf0(&iStack_78);
  }
  FUN_0c0adae4(uVar2);
  return;
}


