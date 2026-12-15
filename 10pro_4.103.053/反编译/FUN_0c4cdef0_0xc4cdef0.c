// FUN_0c4cdef0 @ 0xc4cdef0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4cdef0(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r8;
  uint uVar12;
  undefined4 uVar13;
  undefined *puVar14;
  undefined1 *puVar15;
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
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = FUN_0c4d4674();
  if (iVar1 == 0) {
    uVar6 = 0x150;
    uStack_20 = 0x2cc1ff54;
    uStack_2c = 0x2cc1ffb4;
    uVar10 = 0;
    goto LAB_0c4cdf26;
  }
  uVar10 = *(uint *)(iVar1 + 0x148);
  if (uVar10 == 0) {
    do {
      uVar6 = 0x152;
      uStack_20 = 0x2cc1ec98;
      uStack_2c = 0x2cc1fffc;
LAB_0c4cdf26:
      uStack_24 = 0x2cd054b0;
      uStack_28 = 0x2cc1ff68;
      piStack_30 = (int *)uVar6;
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1ff44);
      FUN_0ca3dfe4(0x2cc1fb54,uVar6,uVar10);
    } while( true );
  }
  puVar15 = auStack_70;
  if (uVar10 == 0) {
    return (uint *)0x0;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  if (-1 < (int)((uint)*(byte *)(uVar10 + 0x54) << 0x1f)) {
    uStack_64 = *(uint *)(uVar10 + 0x54);
    uStack_60 = *(uint *)(uVar10 + 0x58);
    iStack_5c = *(int *)(uVar10 + 0x5c);
    if ((*(byte *)(uVar10 + 0x3c) & 1) == 0) {
      iVar1 = uVar10 + 0x3d;
    }
    else {
      iVar1 = *(int *)(uVar10 + 0x44);
    }
LAB_0c51aa40:
    uStack_58 = *(uint *)(uVar10 + 0x54);
    uStack_54 = *(uint *)(uVar10 + 0x58);
    uVar8 = *(uint *)(uVar10 + 0x5c);
    uStack_50 = uVar8;
LAB_0c51aa4c:
    uVar11 = uStack_60;
    uVar10 = uStack_50;
    if (-1 < (int)(uStack_58 << 0x1f)) {
      uVar10 = (int)&uStack_58 + 1;
    }
    uVar7 = uStack_64 & 1;
    unaff_r8 = uStack_64 & 1;
    if ((uStack_64 & 1) == 0) {
      uStack_4c = uStack_64;
      uStack_48 = uStack_60;
      iStack_44 = iStack_5c;
      goto LAB_0c51aa70;
    }
    if (uStack_60 < 0xb) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uStack_60 << 1));
      iVar4 = (int)&uStack_4c + 1;
      iVar5 = iStack_5c;
    }
    else {
      iStack_6c = iStack_5c;
      if (0xffffffef < uStack_60) goto LAB_0c51ac20;
      uVar8 = uStack_60 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar8);
      uStack_4c = uVar8 | 1;
      uStack_48 = uVar11;
      iVar5 = iStack_6c;
      iStack_44 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar5,uVar11 + 1);
LAB_0c51aa70:
    piVar2 = (int *)FUN_0c9c1e5c(0x10);
    piStack_30 = piVar2;
    if (piVar2 == (int *)0x0) {
      puVar3 = (uint *)FUN_0c51a760(iVar1,uVar10,param_2,param_3,auStack_40);
      if ((int)(uStack_4c << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_44,uStack_4c & 0xfffffffe);
      }
    }
    else {
      *piVar2 = 0x2cdba334;
      piVar2[1] = uStack_4c;
      piVar2[2] = uStack_48;
      piVar2[3] = iStack_44;
      uStack_4c = 0;
      uStack_48 = 0;
      iStack_44 = 0;
      puVar3 = (uint *)FUN_0c51a760(iVar1,uVar10,param_2,param_3,auStack_40);
      if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c51a621) {
        if ((int)((uint)*(byte *)(piVar2 + 1) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar2[3],piVar2[1] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar2,0x10);
      }
      else {
        (**(code **)(*piVar2 + 0x14))(piVar2);
      }
    }
    if ((int)(uStack_58 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_50,uStack_58 & 0xfffffffe);
    }
    if (uVar7 != 0) {
      FUN_0c9c1eac(iStack_5c,uStack_64 & 0xfffffffe);
    }
    return puVar3;
  }
  uVar11 = *(uint *)(uVar10 + 0x58);
  iVar1 = *(int *)(uVar10 + 0x5c);
  if (uVar11 < 0xb) {
    uStack_64 = CONCAT31(uStack_64._1_3_,(char)(uVar11 << 1));
    iVar5 = (int)&uStack_64 + 1;
LAB_0c51ab62:
    func_0x0c595c58(iVar5,iVar1,uVar11 + 1);
    uVar8 = (uint)*(byte *)(uVar10 + 0x3c);
    if ((int)(uVar8 << 0x1f) < 0) {
      iVar1 = *(int *)(uVar10 + 0x44);
    }
    else {
      iVar1 = uVar10 + 0x3d;
    }
    if ((*(byte *)(uVar10 + 0x54) & 1) == 0) goto LAB_0c51aa40;
    uVar11 = *(uint *)(uVar10 + 0x58);
    unaff_r8 = *(uint *)(uVar10 + 0x5c);
    if (uVar11 < 0xb) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar11 << 1));
      uVar10 = (int)&uStack_58 + 1;
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c51ac20;
      uVar8 = uVar11 + 0x10 & 0xfffffff0;
      uVar10 = FUN_0c9c1e5c(uVar8);
      uStack_58 = uVar8 | 1;
      uStack_54 = uVar11;
      uStack_50 = uVar10;
    }
    uVar8 = uVar11 + 1;
    func_0x0c595c58(uVar10,unaff_r8,uVar8);
    goto LAB_0c51aa4c;
  }
  uVar8 = param_3;
  if (uVar11 < 0xfffffff0) {
    uVar8 = uVar11 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar8);
    uStack_64 = uVar8 | 1;
    uStack_60 = uVar11;
    iStack_5c = iVar5;
    goto LAB_0c51ab62;
  }
LAB_0c51ac20:
  uVar13 = 0xc51ac25;
  puVar3 = (uint *)FUN_0ca47fd4();
  puVar14 = &UNK_0c51acb0;
  uVar6 = FUN_0c536a20(uVar8 >> 0x11);
  uVar7 = func_0x0c5975d8();
  if (uVar7 < 0xb) {
    puVar9 = (undefined1 *)((int)puVar3 + 1);
    *(char *)puVar3 = (char)(uVar7 << 1);
    if (uVar7 == 0) goto LAB_0c51ac54;
  }
  else {
    uVar12 = uVar7 + 0x10 & 0xfffffff0;
    puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar12);
    puVar3[1] = uVar7;
    puVar3[2] = (uint)puVar9;
    *puVar3 = uVar12 | 1;
  }
  puVar9 = (undefined1 *)
           func_0x0c595c58(puVar9,uVar6,uVar7,puVar9,uVar10,uVar11,puVar14,puVar15,unaff_r8,param_3,
                           iVar1,uVar13);
LAB_0c51ac54:
  puVar9[uVar7] = 0;
  FUN_0c9c303c(puVar3,0x2cbef188);
  FUN_0c9c303c(puVar3,uVar8 >> 0x11);
  FUN_0c9c303c(puVar3,0x2cbef188);
  FUN_0c9c303c(puVar3,uVar8);
  return puVar3;
}


