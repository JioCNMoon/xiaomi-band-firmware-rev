// FUN_0c27f2b8 @ 0xc27f2b8  (thumb)

uint FUN_0c27f2b8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r8;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auStack_248 [8];
  undefined4 uStack_240;
  uint uStack_228;
  int iStack_224;
  undefined1 auStack_1e0 [32];
  int iStack_1c0;
  int iStack_1bc;
  undefined1 auStack_178 [4];
  undefined1 uStack_174;
  undefined1 uStack_158;
  uint uStack_154;
  uint uStack_150;
  uint uStack_14c;
  longlong lStack_148;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  uint uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined1 auStack_68 [24];
  uint uStack_50;
  
  uVar7 = 6;
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_174 = 6;
  uStack_158 = 1;
  uStack_a0 = 0;
  uStack_8c = 0;
  if (*(uint *)(param_1 + 0x34) == 0) {
LAB_0c27f52e:
    lStack_148 = 0;
    uStack_158 = 1;
    uStack_174 = 6;
    uStack_154 = uStack_8c;
    uStack_150 = uStack_8c;
    uStack_14c = uStack_8c;
    uStack_a0 = uStack_8c;
    FUN_0ca3dfe4(0x2cbe5df0,0x7b1,0);
LAB_0c27f53a:
    FUN_0c278bf0(unaff_r8);
    goto LAB_0c27f51e;
  }
  uStack_98 = 1;
  uStack_94 = 0;
  lStack_148 = (ulonglong)*(uint *)(param_1 + 0x34) << 0x20;
  FUN_0c27f61c(auStack_68);
  unaff_r8 = uStack_14c;
  FUN_0c27f214(auStack_178);
  if ((int)unaff_r8 < 0) {
    return unaff_r8;
  }
  uVar2 = FUN_0ca27958(unaff_r8,auStack_248);
  if (uVar2 == 0) {
    if ((*(uint *)(param_1 + 0xe0) & 1) == 0) {
      uVar5 = 6;
    }
    else {
      uVar5 = 0xe;
    }
    uStack_174 = 6;
    uStack_158 = 1;
    uStack_8c = uVar2;
    if (*(uint *)(param_1 + 0xd8) == 0) goto LAB_0c27f52e;
    uStack_94 = uStack_240;
    lStack_148 = (ulonglong)*(uint *)(param_1 + 0xd8) << 0x20;
    uStack_154 = uVar2;
    uStack_150 = uVar2;
    uStack_14c = uVar2;
    uStack_a0 = uVar2;
    uStack_98 = uVar5;
    FUN_0c27f61c(auStack_68);
    uVar7 = uStack_14c;
    FUN_0c27f214(auStack_178);
    if ((int)uVar7 < 0) goto LAB_0c27f53a;
    if (*(int *)(param_1 + 0xe0) << 0x1f < 0) goto LAB_0c27f396;
    iVar3 = FUN_0ca27958(uVar7,auStack_1e0);
    if (iVar3 != 0) goto LAB_0c27f542;
    uVar10 = func_0x0c597140(*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0x34));
    if ((int)uVar10 == 0) {
LAB_0c27f4e8:
      uVar2 = FUN_0c278bf0(unaff_r8);
      if (uVar2 != 0) goto LAB_0c27f4f4;
      uVar7 = FUN_0c278bf0(uVar7);
      if (uVar7 == 0) goto LAB_0c27f4ba;
    }
    else {
      iVar3 = FUN_0ca2ada4(uVar7,(int)((ulonglong)uVar10 >> 0x20),0,0);
      if (iVar3 == 0) {
LAB_0c27f396:
        iVar3 = FUN_0ca276c4(uVar7,uStack_240);
        if (iVar3 == -1) {
LAB_0c27f542:
          piVar4 = (int *)FUN_0ca40254();
          iVar3 = *piVar4;
          goto LAB_0c27f54c;
        }
        if ((*(uint *)(param_1 + 0xe0) & 4) == 0) {
          if (uStack_228 != 0 || iStack_224 != 0) {
            iVar3 = 0;
            uVar2 = 0;
            uVar5 = uStack_228;
            iVar8 = iStack_224;
            do {
              uStack_14c = 0;
              uStack_154 = 0;
              uStack_a0 = 0;
              uStack_8c = 0;
              uStack_150 = 0;
              uStack_174 = 6;
              uStack_50 = uVar5;
              if ((int)(uint)(uVar5 < 0x80000000) <= iVar8) {
                uStack_50 = 0x7fffffff;
              }
              uStack_158 = 5;
              uStack_9c = uVar7;
              lStack_148 = 0;
              uStack_98 = unaff_r8;
              uStack_88 = uVar2;
              iStack_84 = iVar3;
              FUN_0c27f61c(auStack_68);
              uVar6 = uStack_14c;
              iVar1 = (int)uStack_14c >> 0x1f;
              FUN_0c27f214(auStack_178);
              if (iVar1 < 0) {
                iVar3 = FUN_0c278bf0(unaff_r8);
                if (iVar3 != 0) goto LAB_0c27f560;
                FUN_0c278bf0(uVar7);
                uVar7 = uVar6;
                goto LAB_0c27f46a;
              }
              bVar9 = uVar5 < uVar6;
              uVar5 = uVar5 - uVar6;
              iVar8 = (iVar8 - iVar1) - (uint)bVar9;
              bVar9 = CARRY4(uVar6,uVar2);
              uVar2 = uVar6 + uVar2;
              iVar3 = iVar1 + iVar3 + (uint)bVar9;
            } while (uVar5 != 0 || iVar8 != 0);
          }
          goto LAB_0c27f4e8;
        }
        iVar3 = FUN_0c278bf0(unaff_r8);
        if (iVar3 != 0) {
          uVar6 = 0xffffffda;
          goto LAB_0c27f560;
        }
        FUN_0c278bf0(uVar7);
        uVar7 = 0xffffffda;
      }
      else {
        piVar4 = (int *)FUN_0ca40254();
        iVar3 = *piVar4;
        if (iVar3 != 0xd) goto LAB_0c27f54c;
        if (iStack_1bc < (int)(uint)(iStack_1c0 == 0)) goto LAB_0c27f396;
        FUN_0c278bf0(unaff_r8);
        FUN_0c278bf0(uVar7);
        uVar7 = 0xfffffff3;
      }
    }
LAB_0c27f46a:
    do {
      iVar3 = 0;
      uStack_158 = 0x11;
      uStack_174 = 6;
      lStack_148 = 0;
      uStack_14c = 0;
      uStack_154 = 0;
      uStack_a0 = 0;
      uStack_8c = 0;
      uStack_150 = 0;
      if (*(uint *)(param_1 + 0xd8) != 0) {
        lStack_148 = (ulonglong)*(uint *)(param_1 + 0xd8) << 0x20;
        FUN_0c27f61c(auStack_68);
        FUN_0c27f214(auStack_178);
        goto LAB_0c27f51e;
      }
      FUN_0ca3dfe4(0x2cbe5df0,0x85f);
LAB_0c27f54c:
      uVar5 = -iVar3;
      uVar2 = FUN_0c278bf0(unaff_r8);
      uVar6 = uVar5 & (int)uVar5 >> 0x1f;
      if (uVar2 != 0) {
        if ((int)uVar5 < 0) {
LAB_0c27f560:
          FUN_0c278bf0(uVar7);
          uVar7 = uVar6;
        }
        else {
LAB_0c27f4f4:
          FUN_0c278bf0(uVar7);
          uVar7 = uVar2;
        }
        goto LAB_0c27f46a;
      }
      uVar7 = FUN_0c278bf0(uVar7);
      if (uVar7 != 0) {
        if (0 < iVar3) {
          uVar7 = uVar6;
        }
        goto LAB_0c27f46a;
      }
      uVar7 = uVar6;
    } while (0 < iVar3);
LAB_0c27f4ba:
    uVar2 = 0;
  }
  else {
    piVar4 = (int *)FUN_0ca40254();
    iVar3 = *piVar4;
    uVar7 = FUN_0c278bf0(unaff_r8);
    uVar2 = -iVar3 & -iVar3 >> 0x1f;
    if (uVar7 == 0) {
      uVar7 = uVar2;
      if (iVar3 < 1) goto LAB_0c27f4ba;
    }
    else if (0 < iVar3) {
      uVar7 = uVar2;
    }
LAB_0c27f51e:
    piVar4 = (int *)FUN_0ca40254();
    uVar2 = 0xffffffff;
    *piVar4 = -uVar7;
  }
  return uVar2;
}


