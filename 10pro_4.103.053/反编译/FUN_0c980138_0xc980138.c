// FUN_0c980138 @ 0xc980138  (thumb)

void FUN_0c980138(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined1 uStack_8d;
  undefined2 auStack_8c [2];
  uint uStack_88;
  undefined2 uStack_84;
  uint uStack_80;
  undefined2 uStack_7c;
  int iStack_78;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  uint *puStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca61a5c(2,&uStack_50);
  uVar2 = 0x7fffffff;
  iVar4 = uStack_4c +
          ((((uStack_4c << 5 | uStack_50 >> 0x1b) - uStack_4c) -
           (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
  uVar3 = (int)puStack_48 / 1000;
  iStack_78 = uStack_50 * 1000000 + uVar3;
  iStack_74 = uStack_4c +
              (((iVar4 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
              (uint)CARRY4(uStack_50 * 999999,uStack_50) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar3);
  puVar6 = param_1 + 0x14;
  bVar8 = *puVar6 == 0x7fffffff;
  iVar4 = iStack_74;
  if (bVar8) {
    bVar1 = (bool)hasExclusiveAccess(puVar6);
    iVar4 = 1;
    if (bVar1) {
      iVar4 = 0;
      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar8) {
    bVar8 = iVar4 == 0;
  }
  while (((!bVar8 && (uVar2 = FUN_0ca67ca8(puVar6), (int)uVar2 < 0)) &&
         ((uVar2 == 0xfffffffc || (uVar2 == 0xffffff83))))) {
    bVar8 = *puVar6 == 0x7fffffff;
    if (bVar8) {
      bVar8 = (bool)hasExclusiveAccess(puVar6);
      if (bVar8) {
        *puVar6 = *(uint *)(iRam200b8060 + 0x34);
      }
      uVar2 = (uint)!bVar8;
      bVar8 = uVar2 == 0;
    }
  }
  if (*(char *)(param_1 + 9) != '\0') {
    uVar2 = FUN_0ca6c144(0,param_1 + 0xc,0xc980139,param_1,(uint)param_1[10] / 100,0);
  }
  if (*(char *)(param_1 + 0x12) == '\0') {
    iVar4 = param_1[0xb];
    uStack_80 = CONCAT31(uStack_80._1_3_,9);
    puStack_48 = &uStack_80;
    uStack_50 = *(undefined4 *)(*(int *)(iVar4 + 4) + 8);
    puStack_30 = &uStack_88;
    uStack_44 = 1;
    uStack_4c = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar4 + 4) + 4));
    uStack_38 = *(undefined4 *)(*(int *)(iVar4 + 4) + 8);
    uStack_34 = *(undefined2 *)(*(int *)(iVar4 + 4) + 4);
    uStack_32 = 1;
    uStack_2c = 1;
    iVar4 = FUN_0c94b950(*(undefined4 *)(iVar4 + 4),&uStack_50,2);
    if (iVar4 < 0) {
      uVar3 = FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
    }
    else {
      uVar3 = uStack_88 & 0xff;
      if ((uStack_88 & 1) == 0) {
        if (*(char *)(param_1 + 9) != '\0') {
          FUN_0ca6c348(uStack_88 & 1,param_1 + 0xc);
          uVar3 = FUN_0ca6c144(uStack_88 & 1,param_1 + 0xc,0xc980139,param_1,0x32);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x12) = 1;
      }
    }
    ExclusiveAccess(puVar6);
    bVar8 = *puVar6 == (*puVar6 & 0x7fffffff);
    if (bVar8) {
      *puVar6 = 0x7fffffff;
      uVar3 = 0;
    }
    if (!bVar8 || uVar3 != 0) {
      FUN_0ca67ffc(puVar6);
    }
  }
  else {
    ExclusiveAccess(puVar6);
    bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
    if (!bVar8) {
      *puVar6 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar8 || uVar2 != 0) {
      FUN_0ca67ffc(puVar6);
    }
    iVar4 = param_1[0xb];
    uStack_88 = CONCAT31(uStack_88._1_3_,1);
    uStack_80 = 0;
    uStack_7c = 0;
    puStack_48 = (uint *)&uStack_8d;
    uStack_50 = *(uint *)(*(int *)(iVar4 + 4) + 8);
    puStack_30 = &uStack_88;
    uStack_44 = 1;
    uStack_4c = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar4 + 4) + 4));
    uStack_38 = *(undefined4 *)(*(int *)(iVar4 + 4) + 8);
    uStack_8d = 1;
    uStack_34 = *(undefined2 *)(*(int *)(iVar4 + 4) + 4);
    uStack_2c = 6;
    uStack_32 = 1;
    iVar4 = FUN_0c94b950(*(undefined4 *)(iVar4 + 4),&uStack_50,2);
    if (iVar4 < 0) {
      FUN_0c983d6c(0x2ce0f3d8,0x2cceed98);
    }
    iVar4 = param_1[0xb];
    uStack_80 = uStack_88;
    uStack_7c = uStack_84;
    if (*(char *)((int)param_1 + 0x4a) == '\0') {
      if ((12000 < ((uStack_88 & 0xffff) + 6000 & 0xffff)) ||
         (20000 < ((uStack_88 >> 0x10) + 10000 & 0xffff))) {
        auStack_8c[0] = 10;
        uStack_50 = *(undefined4 *)(*(int *)(iVar4 + 4) + 8);
        uStack_44 = 2;
        uStack_4c = (uint)*(ushort *)(*(int *)(iVar4 + 4) + 4);
        puStack_48 = (uint *)auStack_8c;
        iVar4 = FUN_0c94b950(*(undefined4 *)(iVar4 + 4),&uStack_50,1);
        if (iVar4 < 0) {
          FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
        }
        auStack_8c[0] = 0x10b;
        iVar4 = *(int *)(param_1[0xb] + 4);
        uStack_50 = *(undefined4 *)(iVar4 + 8);
        uStack_44 = 2;
        uStack_4c = (uint)*(ushort *)(iVar4 + 4);
        puStack_48 = (uint *)auStack_8c;
        iVar4 = FUN_0c94b950(*(undefined4 *)(param_1[0xb] + 4),&uStack_50,1);
        if (iVar4 < 0) {
          FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
        }
        auStack_8c[0] = 0xcd0a;
        iVar4 = *(int *)(param_1[0xb] + 4);
        uStack_50 = *(uint *)(iVar4 + 8);
        uStack_44 = 2;
        uStack_4c = (uint)*(ushort *)(iVar4 + 4);
        puStack_48 = (uint *)auStack_8c;
        iVar4 = FUN_0c94b950(*(undefined4 *)(param_1[0xb] + 4),&uStack_50,1);
        if (iVar4 < 0) {
          FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
        }
        iVar4 = param_1[0xb];
        *(undefined1 *)((int)param_1 + 0x4a) = 1;
      }
    }
    else if ((((uStack_88 & 0xffff) + 4999 & 0xffff) < 9999) &&
            (((uStack_88 >> 0x10) + 7999 & 0xffff) < 15999)) {
      auStack_8c[0] = 10;
      uStack_50 = *(undefined4 *)(*(int *)(iVar4 + 4) + 8);
      uStack_44 = 2;
      uStack_4c = (uint)*(ushort *)(*(int *)(iVar4 + 4) + 4);
      puStack_48 = (uint *)auStack_8c;
      iVar4 = FUN_0c94b950(*(undefined4 *)(iVar4 + 4),&uStack_50,1);
      if (iVar4 < 0) {
        FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
      }
      auStack_8c[0] = 0xb;
      iVar4 = *(int *)(param_1[0xb] + 4);
      uStack_50 = *(undefined4 *)(iVar4 + 8);
      uStack_44 = 2;
      uStack_4c = (uint)*(ushort *)(iVar4 + 4);
      puStack_48 = (uint *)auStack_8c;
      iVar4 = FUN_0c94b950(*(undefined4 *)(param_1[0xb] + 4),&uStack_50,1);
      if (iVar4 < 0) {
        FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
      }
      auStack_8c[0] = 0xcd0a;
      iVar4 = *(int *)(param_1[0xb] + 4);
      uStack_50 = *(uint *)(iVar4 + 8);
      uStack_44 = 2;
      uStack_4c = (uint)*(ushort *)(iVar4 + 4);
      puStack_48 = (uint *)auStack_8c;
      iVar4 = FUN_0c94b950(*(undefined4 *)(param_1[0xb] + 4),&uStack_50,1);
      if (iVar4 < 0) {
        FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
      }
      iVar4 = param_1[0xb];
      *(undefined1 *)((int)param_1 + 0x4a) = 0;
    }
    FUN_0c9f6384(&uStack_80,&uStack_50,*(undefined1 *)(*(int *)(iVar4 + 4) + 0xc));
    if (*(char *)(param_1 + 0x18) == '\0') {
      fStack_70 = (float)(longlong)(int)(short)uStack_50 / 10.0;
      fStack_6c = (float)(longlong)(int)uStack_50._2_2_ / 10.0;
    }
    else {
      if ((short)uStack_50 == -0x8000) {
        fStack_70 = 3276.7;
      }
      else {
        fStack_70 = (float)(longlong)(int)-(short)uStack_50 / 10.0;
      }
      if (uStack_50._2_2_ == -0x8000) {
        fStack_6c = 3276.7;
      }
      else {
        fStack_6c = (float)(longlong)(int)-uStack_50._2_2_ / 10.0;
      }
    }
    fStack_68 = (float)(longlong)(int)(short)uStack_4c / 10.0;
    uStack_58 = 0;
    uStack_54 = 0;
    puVar7 = param_1 + 0x1a;
    (*(code *)param_1[3])(param_1[7],&iStack_78,0x28);
    FUN_0c980d9c(puVar7,&iStack_78,1);
    if (*(char *)((int)param_1 + 0x61) != '\0') {
      FUN_0c980bd0(puVar7,*param_1,*(undefined1 *)(param_1 + 9),
                   (uint)(0.0 < (float)(uint)param_1[10] * 8.0) *
                   (int)((float)(uint)param_1[10] * 8.0));
      *(undefined1 *)((int)param_1 + 0x61) = 0;
    }
    uVar5 = param_1[0x21];
    FUN_0ca61a5c(2,&uStack_50);
    iVar4 = uStack_4c +
            ((((uStack_4c << 5 | uStack_50 >> 0x1b) - uStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
    uVar3 = (int)puStack_48 / 1000;
    FUN_0c980f20(puVar7,uVar5,uStack_50 * 1000000 + uVar3,
                 uStack_4c +
                 (((iVar4 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar4) -
                 (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
                 (uint)CARRY4(uStack_50 * 999999,uStack_50) +
                 ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar3));
  }
  return;
}


