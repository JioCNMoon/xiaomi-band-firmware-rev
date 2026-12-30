// FUN_0c2389b0 @ 0xc2389b0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2389b0(int *param_1,int param_2,int param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint auStack_124 [65];
  
  iVar8 = param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
LAB_0c238a6a:
    *param_4 = 1;
    return 0;
  }
  if (param_3 != 0) {
    return 1;
  }
  *param_4 = 0;
  iVar4 = *(int *)(iVar8 + 0x94);
  if (iVar4 == -1) {
    iVar4 = FUN_0c2384c0();
    if (iVar4 != 0) goto LAB_0c238a14;
    bVar9 = *(byte *)(param_1 + 5) & 1;
    if ((*(byte *)(param_1 + 5) & 1) != 0) goto LAB_0c238a6a;
    iVar4 = param_1[2];
    if ((-1 < (int)((uint)*(byte *)(param_1[3] + 0x1c3) << 0x1f)) &&
       (iVar4 = FUN_0c13d228(*(undefined4 *)(iVar4 + 0x94),iVar4 + 0x14,
                             *(undefined4 *)(iVar4 + 0x10)), iVar4 != -1)) {
      iVar4 = *(int *)(iVar8 + 0x94);
      goto LAB_0c2389dc;
    }
    piVar2 = (int *)FUN_0c1245bc();
    iVar4 = *piVar2;
    if (iVar4 == 0xb) {
      return 0;
    }
    if (iVar4 == 0x73) {
      return 0;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      uVar6 = FUN_0c2613d4(iVar4,auStack_124 + 1,0x100);
      FUN_0c23f820(param_2,0x2cb41044,iVar8 + 0xb8,uVar6);
    }
    *(int *)(param_2 + 0x8ac) = iVar4;
    uVar5 = *(uint *)(iVar8 + 0x150);
    iVar4 = 7;
  }
  else {
    bVar9 = 7;
LAB_0c2389dc:
    uVar12 = 0;
    iVar4 = FUN_0c25c1b8(0xffffffff,0xffffffff,iVar4);
    if (iVar4 == 0) {
      if (param_2 == 0) {
        return 0;
      }
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) {
        return 0;
      }
      if (*(int *)(*param_1 + 8) < 1) {
        return 0;
      }
      FUN_0c23f8c4(param_2,param_1,0x2cb410f4,*(int *)(*param_1 + 8),uVar12);
      return 0;
    }
    if ((iVar4 == 2) || ((*(byte *)(param_1[3] + 0x1c3) & 1) != 0)) {
      auStack_124[0] = 0;
      auStack_124[1] = 4;
      iVar4 = FUN_0c13dc44(*(undefined4 *)(iVar8 + 0x94),1,4,auStack_124,auStack_124 + 1);
      if (iVar4 != 0) {
        puVar3 = (uint *)FUN_0c1245bc();
        auStack_124[0] = *puVar3;
      }
      if ((auStack_124[0] == 0) || (auStack_124[0] == 0x6a)) {
        *(uint *)(iVar8 + 0x150) = auStack_124[0];
        wxpay_bind_success(&uStack_138);
        *(undefined4 *)(iVar8 + 0x130) = uStack_138;
        *(undefined4 *)(iVar8 + 0x134) = uStack_134;
        *(undefined4 *)(iVar8 + 0x138) = uStack_130;
        *(undefined4 *)(iVar8 + 0x13c) = uStack_12c;
        FUN_0c238394(param_1[2],param_2);
        *param_4 = 1;
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
        if (param_2 == 0) {
          return 0;
        }
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) {
          return 0;
        }
        if (*(int *)(*param_1 + 8) < 1) {
          return 0;
        }
        FUN_0c23f8c4(param_2,param_1,0x2cb47730);
        return 0;
      }
      *(uint *)(iVar8 + 0x150) = auStack_124[0];
    }
    else if (iVar4 << 0x1d < 0) {
      auStack_124[1] = 4;
      auStack_124[0] = *(byte *)(param_1[3] + 0x1c3) & 1;
      iVar4 = FUN_0c13dc44(*(undefined4 *)(iVar8 + 0x94),1,4,auStack_124,auStack_124 + 1);
      uVar5 = auStack_124[0];
      if (iVar4 != 0) {
        puVar3 = (uint *)FUN_0c1245bc();
        uVar5 = *puVar3;
      }
      iVar4 = 7;
      *(uint *)(iVar8 + 0x150) = uVar5;
      goto LAB_0c238a18;
    }
    if (bVar9 == 0) {
      return 0;
    }
    iVar4 = 7;
LAB_0c238a14:
    uVar5 = *(uint *)(iVar8 + 0x150);
  }
LAB_0c238a18:
  if (uVar5 != 0) {
    *(uint *)(param_2 + 0x8ac) = uVar5;
    puVar1 = (undefined4 *)FUN_0c1245bc();
    uVar6 = *(undefined4 *)(iVar8 + 0x150);
    *puVar1 = uVar6;
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      uVar11 = *(undefined4 *)(iVar8 + 0xe8);
      uVar6 = FUN_0c2613d4(uVar6,auStack_124 + 1,0x100);
      FUN_0c23f820(param_2,0x2cb41108,iVar8 + 0xb8,uVar11,uVar6);
    }
  }
  iVar10 = *(int *)(iVar8 + 0x94);
  if (iVar10 == -1) goto LAB_0c238a4a;
  iVar7 = param_1[3];
  if (iVar7 == 0) {
LAB_0c238a3c:
    FUN_0c0f9e48(iVar10);
  }
  else {
    if (*(int *)(iVar7 + 0x30) == 0) {
      FUN_0c256a1c(param_2,iVar10);
      goto LAB_0c238a3c;
    }
    FUN_0c256a1c(param_2,iVar10);
    FUN_0c2592d8(param_2,1);
    (**(code **)(iVar7 + 0x30))(*(undefined4 *)(iVar7 + 0x34),iVar10);
    FUN_0c2592d8(param_2,0);
  }
  *(undefined4 *)(iVar8 + 0x94) = 0xffffffff;
LAB_0c238a4a:
  *param_4 = 0;
  return iVar4;
}


