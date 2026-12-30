// FUN_0c070ea8 @ 0xc070ea8  (thumb)

uint * FUN_0c070ea8(int param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *extraout_r1;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  
  if (param_2 == (uint *)0x0) {
    puVar1 = (uint *)FUN_0c070bb0(param_1,param_3);
  }
  else {
    if ((*(uint **)(param_1 + 0x14) < param_2) &&
       (puVar4 = param_2, param_2 < *(uint **)(param_1 + 0x18))) goto LAB_0c070ede;
    param_3 = 0;
    uVar5 = 0x54;
LAB_0c070ed8:
    while( true ) {
      while( true ) {
        while( true ) {
          FUN_0c064b8a(0x2c5e5d43,uVar5);
          puVar4 = extraout_r1;
LAB_0c070ede:
          if (param_3 < 0xc) {
            param_3 = 0xc;
          }
          uVar9 = param_3 + 0xb & 0xfffffff8;
          if (param_3 <= uVar9) break;
          uVar5 = 0x79;
          param_3 = 0x2c5d8d27;
        }
        puVar4 = puVar4 + -2;
        iVar2 = FUN_0c07053c();
        if (-1 < iVar2) break;
        param_3 = 0;
        uVar5 = 0x84;
      }
      uVar8 = param_2[-1];
      if ((~uVar8 & 1) == 0) break;
      param_3 = 0;
      uVar5 = 0x85;
    }
    uVar13 = uVar8 & 0xfffffffc;
    if (uVar9 <= uVar13) {
      if (uVar9 < uVar13) {
        FUN_0c06f5ac(param_1,puVar4,uVar9);
      }
      FUN_0c070584(param_1);
      return param_2;
    }
    uVar6 = *(uint *)((int)puVar4 + uVar13 + 4);
    uVar11 = 0;
    if ((uVar6 & 1) == 0) {
      if ((int)(uVar6 << 0x1e) < 0) {
        uVar5 = 0xa7;
        param_3 = 0;
        goto LAB_0c070ed8;
      }
      uVar11 = uVar6 & 0xfffffffc;
    }
    if ((uVar8 & 2) != 0) {
      iVar2 = (int)puVar4 - param_2[-2];
      if (-1 < (int)(*(uint *)(iVar2 + 4) << 0x1f)) {
        uVar8 = *(uint *)(iVar2 + 4) & 0xfffffffc;
        goto LAB_0c070f70;
      }
      param_3 = 0;
      uVar5 = 0xaf;
      goto LAB_0c070ed8;
    }
    iVar2 = 0;
    uVar8 = 0;
LAB_0c070f70:
    if (uVar11 + uVar13 + uVar8 < uVar9) {
      FUN_0c070584(param_1);
      puVar4 = (uint *)FUN_0c070bb0(param_1,param_3);
      if (puVar4 == (uint *)0x0) {
        return (uint *)0x0;
      }
      func_0x0c4349f0(puVar4,param_2,uVar13 - 4);
      FUN_0c07066c(param_1,param_2);
      return puVar4;
    }
    uVar9 = uVar9 - uVar13;
    uVar6 = uVar13;
    puVar12 = puVar4;
    puVar1 = param_2;
    if (uVar8 < uVar11) {
      if (uVar8 < uVar9) {
        uVar10 = uVar9 - uVar8;
        uVar14 = uVar8;
      }
      else {
        uVar10 = 0;
        uVar14 = uVar9;
      }
      uVar9 = uVar10;
      if (uVar14 != 0) goto LAB_0c070fa6;
    }
    else if (uVar11 < uVar9) {
      uVar14 = uVar9 - uVar11;
      uVar10 = uVar11;
LAB_0c070fa6:
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
        param_3 = 0;
        uVar5 = 0xfb;
        goto LAB_0c070ed8;
      }
      iVar7 = *(int *)(iVar2 + 8);
      *(int *)(*(int *)(iVar2 + 0xc) + 8) = iVar7;
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      }
      if (uVar8 < uVar14 + 0x10) {
        uVar14 = uVar8;
      }
      puVar12 = (uint *)((int)puVar4 - uVar14);
      if (uVar14 < uVar8) {
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar8 - uVar14;
        uVar6 = uVar14 + uVar13;
        *puVar12 = uVar8 - uVar14;
        puVar12[1] = uVar6 | 3;
        FUN_0c06f550(param_1);
      }
      else {
        uVar6 = uVar8 + uVar13;
        puVar12[1] = puVar12[1] & 3 | uVar6 | 1;
      }
      uVar9 = uVar10;
      puVar1 = puVar12 + 2;
    }
    if (uVar9 == 0) goto LAB_0c071066;
    iVar2 = *(int *)((int)puVar4 + uVar13 + 0xc);
    piVar3 = (int *)((int)puVar4 + uVar11 + uVar13);
    if (iVar2 == 0) {
      uVar5 = 0x144;
      param_3 = 0;
      goto LAB_0c070ed8;
    }
    iVar7 = *(int *)((int)puVar4 + uVar13 + 8);
    *(int *)(iVar2 + 8) = iVar7;
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)((int)puVar4 + uVar13 + 0xc);
    }
    if (uVar11 < uVar9 + 0x10) {
      uVar9 = uVar11;
    }
    puVar12[1] = puVar12[1] & 3 | uVar6 + uVar9;
    if (uVar9 < uVar11) {
      *(uint *)((int)puVar12 + uVar6 + uVar9 + 4) = uVar11 - uVar9;
      *piVar3 = uVar11 - uVar9;
      FUN_0c06f550(param_1);
    }
    else {
      piVar3[1] = piVar3[1] & 0xfffffffd;
    }
LAB_0c071066:
    FUN_0c070584(param_1);
    if (puVar1 != param_2) {
      func_0x0c4349f0(puVar1,param_2,uVar13 - 4);
    }
  }
  return puVar1;
}


