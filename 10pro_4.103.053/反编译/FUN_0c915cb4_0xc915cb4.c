// FUN_0c915cb4 @ 0xc915cb4  (thumb)

undefined4 FUN_0c915cb4(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar7 = *(uint *)(param_1 + 0x10);
  uVar1 = FUN_0ca57fd4(uVar7 << 2);
  param_3[1] = uVar1;
  if (uVar1 == 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdaf30,0x2ccdad88,0x2ce07ecc,*puVar4);
    uVar3 = 0xffffffff;
  }
  else {
    uVar1 = 0x18;
    *param_3 = 0;
LAB_0c915ce4:
    if ((int)uVar1 < param_2) {
LAB_0c915ce8:
      if (param_2 <= (int)(uVar1 + 0x15f)) {
        FUN_0ca4ef40(3,0,0x2ccdaf4c,0x2ccdad88,0x2ce07ecc,uVar1,0x160,param_2);
        goto LAB_0c915ddc;
      }
      iVar11 = param_1 + uVar1;
      uVar1 = uVar1 + 0x160 & 0xffff;
      if (*(char *)(iVar11 + 0x14) < '\0') {
        uVar8 = (uint)*(ushort *)(iVar11 + 0x1e);
        if (param_2 < (int)(uVar1 + uVar8 * 0xc)) {
          FUN_0ca4ef40(3,0,0x2ccdaf74,0x2ccdad88,0x2ce07ecc,uVar1,uVar8 * 0xc,param_2);
          goto LAB_0c915ddc;
        }
        uVar2 = *param_3;
        uVar1 = uVar1 + uVar8 * 0xc & 0xffff;
        if (uVar2 != 0) {
          uVar8 = 0;
          piVar9 = (int *)(param_3[1] - 4);
          do {
            piVar9 = piVar9 + 1;
            iVar10 = *piVar9;
            if (*(char *)(iVar10 + 0x13) == *(char *)(iVar11 + 0x13)) {
              uVar14 = *(uint *)(iVar10 + 8);
              uVar12 = *(uint *)(iVar10 + 0xc);
              uVar5 = uVar14;
              if (uVar12 <= uVar14) {
                uVar5 = uVar12;
              }
              uVar13 = *(uint *)(iVar11 + 8);
              uVar6 = uVar14;
              if (uVar14 < uVar12) {
                uVar6 = uVar12;
              }
              if (uVar13 <= uVar5) {
                uVar5 = uVar13;
              }
              uVar15 = *(uint *)(iVar11 + 0xc);
              if (uVar6 < uVar13) {
                uVar6 = uVar13;
              }
              if (uVar15 <= uVar5) {
                uVar5 = uVar15;
              }
              if (uVar6 < uVar15) {
                uVar6 = uVar15 - uVar5;
              }
              else {
                uVar6 = uVar6 - uVar5;
              }
              if (uVar6 < ((uVar12 - uVar14) + uVar15) - uVar13) goto code_r0x0c915d9e;
            }
            uVar8 = uVar8 + 1;
            if (uVar8 == uVar2) break;
          } while( true );
        }
        if (uVar2 < uVar7) {
          *(int *)(param_3[1] + uVar2 * 4) = iVar11;
          *param_3 = *param_3 + 1;
        }
      }
      goto LAB_0c915ce4;
    }
LAB_0c915ddc:
    if (*param_3 != *(uint *)(param_1 + 0x10)) {
      FUN_0ca4ef40(3,0,0x2ccdafcc,0x2ccdad88,0x2ce07ecc,*param_3,*(uint *)(param_1 + 0x10));
    }
    uVar3 = 0;
  }
  return uVar3;
code_r0x0c915d9e:
  FUN_0ca4ef40(6,0,0x2ccdaf9c,0x2ccdad88,0x2ce07e80,uVar13,uVar15,uVar14,uVar12);
  if ((uint)(*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8)) <=
      (uint)(*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8))) goto LAB_0c915ce4;
  *(int *)(param_3[1] + uVar8 * 4) = iVar11;
  if (param_2 <= (int)uVar1) goto LAB_0c915ddc;
  goto LAB_0c915ce8;
}


