// FUN_0c3cc814 @ 0xc3cc814  (thumb)

undefined4 FUN_0c3cc814(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 extraout_r1;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uStack_80;
  byte abStack_7c [88];
  
  FUN_0c130d20(6,0x2cb7d770,0x2cb7ce68,param_1);
  iVar3 = iRam2010b920;
  if ((iRam2010b920 == 0) || (1 < param_1 - 1U)) {
    return 0xffffffff;
  }
  if (*(uint *)(iRam2010b920 + 0xb4) <= *(uint *)(iRam2010b920 + 0xb0)) {
    FUN_0c130d20(3,0x2cb7d780,0x2cb7ce68);
    return 0xffffffff;
  }
  func_0x0c4c8980(abStack_7c + 0x14,0,0x40);
  FUN_0c12a8bc(abStack_7c + 0x14,0x3f);
  uStack_80 = 0;
  iVar1 = FUN_0c110a98(abStack_7c + 0x14,0x401);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d7d4,0x2cb7ce68,*puVar5);
    return 0xffffffff;
  }
  iVar2 = FUN_0c11129c(iVar1,&uStack_80,4);
  if (iVar2 == 4) {
    uVar8 = *(uint *)(iVar3 + 0xb4);
    if (uVar8 < uStack_80) {
      FUN_0c130d20(3,0x2cb7d7f4,0x2cb7ce68);
    }
    else {
      uVar6 = *(uint *)(iVar3 + 0xb0);
      if (uStack_80 < uVar6) {
        uVar8 = uVar8 - uVar6;
        uVar10 = (uVar6 - uStack_80) + 0x3b;
        uVar6 = uVar10 * -0x77777777;
        uVar9 = (uint)((ulonglong)uVar8 * 0x88888889 >> 0x20);
        uVar8 = uVar10 / 0x3c + 4;
      }
      else {
        uVar9 = (uint)((ulonglong)(uVar8 - uStack_80) * 0x88888889 >> 0x20);
        uVar8 = 4;
      }
      uVar10 = (uVar9 >> 5) + 1;
      uVar13 = FUN_0c110524(iVar1,uVar6,0,0,2);
      iVar2 = (int)((ulonglong)uVar13 >> 0x20);
      uVar6 = (uint)uVar13;
      if (iVar2 < (int)(uint)(uVar6 < 5)) {
        FUN_0c130d20(3,0x2cb7d800,0x2cb7ce68);
      }
      else {
        uVar16 = 0;
        iVar15 = iVar2;
        uVar9 = uVar8;
        FUN_0c130d20(6,0x2cb7d810,0x2cb7ce68,uVar10,uVar13,uVar8,0);
        uVar14 = 0;
        uVar13 = FUN_0c110524(iVar1,extraout_r1,uVar8,0,0);
        if ((int)((ulonglong)uVar13 >> 0x20) == 0 && (uint)uVar13 == uVar8) {
          uVar9 = uVar6 - uVar8;
          if ((int)-(iVar2 - (uint)(uVar6 < uVar8)) < (int)(uint)(uVar10 < uVar6 - uVar8)) {
            uVar9 = uVar10;
          }
          uVar14 = *(undefined4 *)(iVar3 + 0xb4);
          uVar8 = uStack_80;
          FUN_0c130d20(6,0x2cb7d840,0x2cb7ce68,uVar9,*(undefined4 *)(iVar3 + 0xb0),uVar14,uStack_80,
                       uVar16);
          if (uVar9 != 0) {
            uVar12 = 0;
            uVar6 = 0;
            uVar11 = 0;
            uVar10 = 0;
            while( true ) {
              abStack_7c[0] = 0;
              abStack_7c[1] = 0;
              abStack_7c[2] = 0;
              abStack_7c[3] = 0;
              abStack_7c[4] = 0;
              abStack_7c[5] = 0;
              abStack_7c[6] = 0;
              abStack_7c[7] = 0;
              abStack_7c[8] = 0;
              abStack_7c[9] = 0;
              abStack_7c[10] = 0;
              abStack_7c[0xb] = 0;
              abStack_7c[0xc] = 0;
              abStack_7c[0xd] = 0;
              abStack_7c[0xe] = 0;
              abStack_7c[0xf] = 0;
              abStack_7c[0x10] = 0;
              abStack_7c[0x11] = 0;
              abStack_7c[0x12] = 0;
              abStack_7c[0x13] = 0;
              iVar3 = FUN_0c11129c(iVar1,abStack_7c,0x14);
              if (iVar3 < 0) break;
              if (iVar3 == 0) goto LAB_0c3cc996;
              if (uVar6 < uVar9) {
                uVar4 = iVar3 + uVar6;
                pbVar7 = abStack_7c;
                do {
                  uVar6 = uVar6 + 1;
                  if (*pbVar7 != 0) {
                    uVar10 = uVar10 + 1;
                    uVar11 = uVar11 + *pbVar7;
                  }
                } while ((uVar6 != uVar4) && (pbVar7 = pbVar7 + 1, uVar9 != uVar6));
              }
              if ((iVar3 < 0x14) || (uVar12 = uVar12 + 0x14 & 0xff, uVar9 <= uVar12))
              goto LAB_0c3cc996;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cb7d864,0x2cb7ce68,iVar3,*puVar5,uVar14,uVar8);
LAB_0c3cc996:
            if (uVar10 != 0) {
              uVar13 = FUN_0c67ddfc((float)uVar11 / (float)uVar10);
              fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000)
              ;
              uVar14 = FUN_0c67e40c();
              FUN_0c130d20(6,0x2cb7d878,0x2cb7ce68,uVar14,uVar11,uVar10);
              goto LAB_0c3cc9d4;
            }
          }
        }
        else {
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb7d82c,0x2cb7ce68,*puVar5,uVar14,iVar15,uVar9,uVar16);
        }
      }
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d7e4,0x2cb7ce68,*puVar5);
  }
  uVar14 = 0xffffffff;
LAB_0c3cc9d4:
  FUN_0c0f9e48(iVar1);
  return uVar14;
}


