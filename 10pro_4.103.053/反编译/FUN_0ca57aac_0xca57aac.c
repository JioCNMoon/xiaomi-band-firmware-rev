// FUN_0ca57aac @ 0xca57aac  (thumb)

/* WARNING: Instruction at (ram,0x0ca57c5c) overlaps instruction at (ram,0x0ca57c5a)
    */

void FUN_0ca57aac(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  char cVar13;
  undefined1 uVar14;
  char cVar15;
  undefined8 uVar16;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [32];
  uint uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  piVar9 = (int *)&stack0xfffffff0;
  piVar12 = &uStack_20;
  puVar11 = &uStack_20;
  uVar6 = *(uint *)(param_1 + 4);
  uVar5 = uVar6 & 0xfffffffc;
  if ((uVar6 & 1) != 0) {
    if (uVar5 < 8) {
      param_1 = FUN_0ca3dfe4(0x2ccfdcfc,0xcf,0);
    }
    else {
      iVar3 = *param_2;
      if (iVar3 != -6) {
        if (iVar3 == -5) {
          uVar6 = param_2[0x21];
          if (uVar6 < 0x1e) {
            uVar5 = uVar6 + 1;
            param_2[uVar6 + 3] = param_1;
            param_2[0x21] = uVar5;
            if (uVar5 == 1) {
              return;
            }
          }
          else {
            if (uVar5 <= (*(uint *)(param_2[3] + 4) & 0xfffffffc)) {
              return;
            }
            param_2[3] = param_1;
            uVar5 = uVar6;
          }
          (*(code *)0x276c9d)(param_2 + 3,uVar5,4,0xca57a85);
          return;
        }
        if (iVar3 != -3) {
          return;
        }
        goto LAB_0ca57b3c;
      }
    }
    if ((-1 < (int)(uVar6 << 0x1e)) && (*(int *)(param_1 + uVar5 + 4) << 0x1f < 0)) {
      return;
    }
LAB_0ca57b3c:
    param_2[1] = param_2[1] + 1;
    param_2[2] = param_2[2] + uVar5;
    iStack_18 = param_1 + 8;
    uStack_14 = 0x2ccef414;
    uStack_20 = 8;
    uStack_1c = 0xb;
    FUN_0ca4ef40(6,0,0x2ccfdd20,*(uint *)(param_1 + 4) & 0xfffffffc);
    return;
  }
  if (*param_2 != -4) {
    return;
  }
  if (uVar5 < 0x10) {
    FUN_0ca3dfe4(0x2ccfdcfc,0xed);
LAB_0ca57bba:
    FUN_0ca3dfe4(0x2ccfdcfc,0xee);
LAB_0ca57bc2:
    uVar16 = FUN_0ca3dfe4(0x2ccfdcfc,0xf0);
    iVar3 = (int)((ulonglong)uVar16 >> 0x20);
    param_1 = (uint)uVar16;
  }
  else {
    uVar6 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
    if (uVar6 != param_1) goto LAB_0ca57bba;
    if (uVar5 < (*(uint *)(*(int *)(param_1 + 0xc) + 4) & 0xfffffffc)) goto LAB_0ca57bc2;
    iVar3 = *(int *)(uVar6 + 8);
    if (iVar3 == 0) goto LAB_0ca57af8;
  }
  uVar7 = *(uint *)(iVar3 + 0xc);
  cVar15 = SBORROW4(uVar7,uVar6);
  if (uVar7 == uVar6) {
    if ((*(uint *)(iVar3 + 4) < 4) ||
       (uVar2 = *(uint *)(iVar3 + 4) & 0xfffffffc, cVar15 = SBORROW4(uVar2,uVar5), uVar5 <= uVar2))
    {
LAB_0ca57af8:
      iStack_18 = param_1 + 8;
      param_2[1] = param_2[1] + 1;
      param_2[2] = param_2[2] + uVar5;
      uStack_1c = 0xb;
      uStack_20 = 4;
      FUN_0ca4ef40(6,0,0x2ccfdd34);
      return;
    }
    FUN_0ca3dfe4(0x2ccfdcfc,0xf4);
  }
  uVar14 = 0;
  cVar13 = '\0';
  uVar16 = FUN_0ca3dfe4(0x2ccfdcfc);
  uVar5 = (uint)uVar16;
  do {
    if ((bool)uVar14 || cVar13 != cVar15) {
      *(short *)(uVar6 + 4) = (short)((ulonglong)uVar16 >> 0x20);
      goto code_r0x0ca57c5e;
    }
    cVar15 = SBORROW4(uVar6,0xcf);
    cVar13 = (int)(uVar6 - 0xcf) < 0;
    uVar14 = uVar6 == 0xcf;
  } while (0xcf < (int)uVar6);
  uVar2 = uVar5;
  if ((uVar6 & 0x67000) == 0 || SBORROW4(uVar6,0xcf)) {
LAB_0ca57c40:
    puVar11[1] = uVar2;
    puVar11[2] = 0x2cbc4c5c;
    *puVar11 = 0x2ccfddb4;
    FUN_0ca4ef40(6,0,0x2ccfdda8,0x2cd67d20);
    uVar5 = uVar6;
    puVar1 = puVar11;
    piVar12 = puVar11;
    if (piVar9[0xb] == 0) {
code_r0x0ca57c5e:
      FUN_0ca56f38(uVar6);
      FUN_0ca572b0(uVar6,0xca57aad,piVar9 + 10);
      goto LAB_0ca57c70;
    }
code_r0x0ca57da0:
    puVar10 = (uint *)(piVar9 + 10);
    piVar12 = puVar1;
    goto LAB_0ca57da4;
  }
  uStack_3c = uVar6 >> 0x12;
  puVar11 = &uStack_100;
  puVar1 = &uStack_100;
  piVar12 = &uStack_100;
  piVar9 = &iStack_f0;
  uVar7 = *(uint *)((ulonglong)uVar16 >> 0x20);
  uStack_40 = uVar6;
  func_0x0cbbb510(&iStack_c4,0,0x84);
  uStack_c8 = uVar7;
  switch(uVar7) {
  case 0xfffffffa:
    FUN_0ca4ef40(6,0,0x2ccfddf4);
    break;
  case 0xfffffffb:
    FUN_0ca4ef40(6,0,0x2ccfddc0,0x1e);
    uStack_fc = 0xb;
    uStack_f8 = 0x2cbc4c5c;
    uStack_100 = 0x2ccfddb4;
    FUN_0ca4ef40(6,0,0x2ccfdde4,0x2cd67d20);
    if (iStack_c4 != 0) goto code_r0x0ca57da0;
    FUN_0ca56f38(uVar5);
    FUN_0ca572b0(uVar5,0xca57aad,&uStack_c8);
    goto LAB_0ca57cd4;
  case 0xfffffffc:
    FUN_0ca4ef40(6,0,0x2ccfdd88);
    uVar2 = 0xb;
    uVar6 = uVar5;
    goto LAB_0ca57c40;
  case 0xfffffffd:
    uVar4 = 0x2ccfdd68;
    goto code_r0x0ca57d2e;
  case 0xfffffffe:
    uVar4 = 0x2ccfdd58;
code_r0x0ca57d2e:
    FUN_0ca4ef40(6,0,uVar4);
LAB_0ca57d32:
    FUN_0ca5620c(piVar9,*(undefined4 *)(uVar5 + 0x164),&uStack_c8);
    iStack_c4 = iStack_f0;
    uStack_c0 = uStack_ec;
    break;
  case 0xffffffff:
    FUN_0ca4ef40(6,0,0x2ccfdd44);
    break;
  default:
    if ((int)uVar7 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfde40,uVar7);
      break;
    }
    func_0x0cbbb510(auStack_e8,0,0x20);
    iVar3 = FUN_0ca6ade8(4,auStack_e8,uVar7);
    if (iVar3 < 0) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(6,0,0x2ccfde10,*puVar1);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccfde2c,auStack_e8);
    }
    goto LAB_0ca57d32;
  }
  puVar10 = &uStack_c8;
  uStack_f8 = 0x2cbc4c5c;
  uStack_100 = 0x2ccfddb4;
  uStack_fc = 0xb;
  FUN_0ca4ef40(6,0,0x2ccfdde4,0x2cd67d20);
  piVar12 = &uStack_100;
  if (iStack_c4 == 0) {
    FUN_0ca56f38(uVar5);
    FUN_0ca572b0(uVar5,0xca57aad,puVar10);
    piVar12 = &uStack_100;
  }
  else {
LAB_0ca57da4:
    FUN_0ca56274(*(undefined4 *)(uVar5 + 0x164),puVar10);
    FUN_0ca56f38(uVar5);
    FUN_0ca572b0(uVar5,0xca57aad,puVar10);
    if (uVar7 == 0xfffffffb) {
LAB_0ca57cd4:
      uVar6 = piVar9[0x2b];
      if (uVar6 != 0) {
        uVar5 = 0;
        piVar8 = piVar9 + 0xc;
        do {
          piVar8 = piVar8 + 1;
          iVar3 = *piVar8;
          piVar9[0xc] = piVar9[0xc] + (*(uint *)(iVar3 + 4) & 0xfffffffc);
          uVar6 = *(uint *)(iVar3 + 4);
          piVar12[2] = iVar3 + 8;
          piVar12[3] = 0x2ccef414;
          *piVar12 = 8;
          piVar12[1] = 0xb;
          FUN_0ca4ef40(6,0,0x2ccfdd20,uVar6 & 0xfffffffc);
          uVar6 = piVar9[0x2b];
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar6);
      }
      piVar9[0xb] = uVar6;
    }
  }
LAB_0ca57c70:
  *piVar12 = 0x2ccfde70;
  FUN_0ca4ef40(6,0,0x2ccfde64,0x2ccfde58);
  iVar3 = piVar9[0xb];
  *piVar12 = piVar9[0xc];
  FUN_0ca4ef40(6,0,0x2ccfde7c,iVar3);
  return;
}


