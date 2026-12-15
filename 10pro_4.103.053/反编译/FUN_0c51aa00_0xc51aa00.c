// FUN_0c51aa00 @ 0xc51aa00  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c51aa00(uint param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint unaff_r8;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  int *piStack_30;
  
  puVar14 = auStack_70;
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x54) << 0x1f)) {
    uStack_64 = *(uint *)(param_1 + 0x54);
    uStack_60 = *(uint *)(param_1 + 0x58);
    iStack_5c = *(int *)(param_1 + 0x5c);
    if ((*(byte *)(param_1 + 0x3c) & 1) == 0) {
      iVar10 = param_1 + 0x3d;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x44);
    }
LAB_0c51aa40:
    uStack_58 = *(uint *)(param_1 + 0x54);
    uStack_54 = *(uint *)(param_1 + 0x58);
    uVar7 = *(uint *)(param_1 + 0x5c);
    uStack_50 = uVar7;
LAB_0c51aa4c:
    uVar9 = uStack_60;
    param_1 = uStack_50;
    if (-1 < (int)(uStack_58 << 0x1f)) {
      param_1 = (int)&uStack_58 + 1;
    }
    uVar6 = uStack_64 & 1;
    unaff_r8 = uStack_64 & 1;
    if ((uStack_64 & 1) == 0) {
      uStack_4c = uStack_64;
      uStack_48 = uStack_60;
      iStack_44 = iStack_5c;
      goto LAB_0c51aa70;
    }
    if (uStack_60 < 0xb) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uStack_60 << 1));
      iVar3 = (int)&uStack_4c + 1;
      iVar4 = iStack_5c;
    }
    else {
      iStack_6c = iStack_5c;
      if (0xffffffef < uStack_60) goto LAB_0c51ac20;
      uVar7 = uStack_60 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar7);
      uStack_4c = uVar7 | 1;
      uStack_48 = uVar9;
      iVar4 = iStack_6c;
      iStack_44 = iVar3;
    }
    func_0x0c595c58(iVar3,iVar4,uVar9 + 1);
LAB_0c51aa70:
    piVar1 = (int *)FUN_0c9c1e5c(0x10);
    piStack_30 = piVar1;
    if (piVar1 == (int *)0x0) {
      puVar2 = (uint *)FUN_0c51a760(iVar10,param_1,param_2,param_3,auStack_40);
      if ((int)(uStack_4c << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_44,uStack_4c & 0xfffffffe);
      }
    }
    else {
      *piVar1 = 0x2cdba334;
      piVar1[1] = uStack_4c;
      piVar1[2] = uStack_48;
      piVar1[3] = iStack_44;
      uStack_4c = 0;
      uStack_48 = 0;
      iStack_44 = 0;
      puVar2 = (uint *)FUN_0c51a760(iVar10,param_1,param_2,param_3,auStack_40);
      if (*(code **)(*piVar1 + 0x14) == (code *)0xc51a621) {
        if ((int)((uint)*(byte *)(piVar1 + 1) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar1[3],piVar1[1] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar1,0x10);
      }
      else {
        (**(code **)(*piVar1 + 0x14))(piVar1);
      }
    }
    if ((int)(uStack_58 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_50,uStack_58 & 0xfffffffe);
    }
    if (uVar6 != 0) {
      FUN_0c9c1eac(iStack_5c,uStack_64 & 0xfffffffe);
    }
    return puVar2;
  }
  uVar9 = *(uint *)(param_1 + 0x58);
  iVar10 = *(int *)(param_1 + 0x5c);
  if (uVar9 < 0xb) {
    uStack_64 = CONCAT31(uStack_64._1_3_,(char)(uVar9 << 1));
    iVar4 = (int)&uStack_64 + 1;
LAB_0c51ab62:
    func_0x0c595c58(iVar4,iVar10,uVar9 + 1);
    uVar7 = (uint)*(byte *)(param_1 + 0x3c);
    if ((int)(uVar7 << 0x1f) < 0) {
      iVar10 = *(int *)(param_1 + 0x44);
    }
    else {
      iVar10 = param_1 + 0x3d;
    }
    if ((*(byte *)(param_1 + 0x54) & 1) == 0) goto LAB_0c51aa40;
    uVar9 = *(uint *)(param_1 + 0x58);
    unaff_r8 = *(uint *)(param_1 + 0x5c);
    if (uVar9 < 0xb) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar9 << 1));
      uVar6 = (int)&uStack_58 + 1;
    }
    else {
      if (0xffffffef < uVar9) goto LAB_0c51ac20;
      uVar7 = uVar9 + 0x10 & 0xfffffff0;
      uVar6 = FUN_0c9c1e5c(uVar7);
      uStack_58 = uVar7 | 1;
      uStack_54 = uVar9;
      uStack_50 = uVar6;
    }
    uVar7 = uVar9 + 1;
    func_0x0c595c58(uVar6,unaff_r8,uVar7);
    goto LAB_0c51aa4c;
  }
  uVar7 = param_3;
  if (uVar9 < 0xfffffff0) {
    uVar7 = uVar9 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar7);
    uStack_64 = uVar7 | 1;
    uStack_60 = uVar9;
    iStack_5c = iVar4;
    goto LAB_0c51ab62;
  }
LAB_0c51ac20:
  uVar12 = 0xc51ac25;
  puVar2 = (uint *)FUN_0ca47fd4();
  puVar13 = &UNK_0c51acb0;
  uVar5 = FUN_0c536a20(uVar7 >> 0x11);
  uVar6 = func_0x0c5975d8();
  if (uVar6 < 0xb) {
    puVar8 = (undefined1 *)((int)puVar2 + 1);
    *(char *)puVar2 = (char)(uVar6 << 1);
    if (uVar6 == 0) goto LAB_0c51ac54;
  }
  else {
    uVar11 = uVar6 + 0x10 & 0xfffffff0;
    puVar8 = (undefined1 *)FUN_0c9c1e5c(uVar11);
    puVar2[1] = uVar6;
    puVar2[2] = (uint)puVar8;
    *puVar2 = uVar11 | 1;
  }
  puVar8 = (undefined1 *)
           func_0x0c595c58(puVar8,uVar5,uVar6,puVar8,param_1,uVar9,puVar13,puVar14,unaff_r8,param_3,
                           iVar10,uVar12);
LAB_0c51ac54:
  puVar8[uVar6] = 0;
  FUN_0c9c303c(puVar2,0x2cbef188);
  FUN_0c9c303c(puVar2,uVar7 >> 0x11);
  FUN_0c9c303c(puVar2,0x2cbef188);
  FUN_0c9c303c(puVar2,uVar7);
  return puVar2;
}


