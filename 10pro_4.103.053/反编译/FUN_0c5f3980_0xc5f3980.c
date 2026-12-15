// FUN_0c5f3980 @ 0xc5f3980  (thumb)

void FUN_0c5f3980(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  char acStack_80 [8];
  uint uStack_78;
  int iStack_74;
  uint uStack_68;
  int iStack_64;
  
  uStack_88 = param_1;
  iStack_84 = param_2;
  FUN_0ca4f97c(&uStack_78,0);
  uStack_68 = uStack_78;
  iStack_64 = iStack_74;
  iVar2 = FUN_0ca52f6c(&uStack_68);
  uVar15 = uStack_68;
  iVar9 = iStack_64;
  if (iVar2 != 0) {
    uVar13 = *(uint *)(iVar2 + 0x24);
    uVar15 = uVar13 + uStack_68;
    iVar9 = iStack_64 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uStack_68);
  }
  uStack_68 = uStack_88;
  iStack_64 = iStack_84;
  iVar3 = FUN_0ca52f6c(&uStack_68);
  uVar13 = uStack_68;
  iVar2 = iStack_64;
  if (iVar3 != 0) {
    uVar14 = *(uint *)(iVar3 + 0x24);
    uVar13 = uVar14 + uStack_68;
    iVar2 = iStack_64 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uStack_68);
  }
  iVar3 = 0x15180;
  FUN_0ca9dcb8(uVar15,iVar9);
  uVar14 = uVar15 - iVar3;
  iVar9 = (int)uVar14 >> 0x1f;
  iVar3 = uVar15 - uVar13;
  if ((int)((iVar2 - iVar9) - (uint)(uVar13 < uVar14)) < 0 ==
      (SBORROW4(iVar2,iVar9) != SBORROW4(iVar2 - iVar9,(uint)(uVar13 < uVar14)))) {
    bVar1 = false;
  }
  else {
    bVar1 = (int)((iVar9 - iVar2) - (uint)(uVar14 < uVar13)) <
            (int)(uint)(uVar14 - uVar13 < 0x15181);
  }
  iVar4 = FUN_0ca52f6c(&uStack_88);
  iVar5 = FUN_0c90820c();
  iVar17 = *(int *)(iVar4 + 8);
  if (iVar5 != 0) {
    iVar17 = *(int *)(iVar4 + 4);
  }
  iVar16 = *(int *)(iVar4 + 4);
  if (iVar5 != 0) {
    iVar16 = *(int *)(iVar4 + 8);
  }
  FUN_0c9005fc(acStack_80,10);
  if (iVar3 < 0x3d) {
    uVar7 = FUN_0ca41974(uRam2cdc3ebc);
    FUN_0ca46938(param_3,param_4,0x2cbe8de4,uVar7);
    return;
  }
  if (iVar3 - 0x3dU < 0xdd4) {
    if (!bVar1) {
      uVar7 = FUN_0ca41990(uRam2cdc3eb4,uRam2cdc3eb8,iVar3 / 0x3c);
      FUN_0ca46938(param_3,param_4,uVar7,iVar3 / 0x3c);
      return;
    }
    if (acStack_80[0] != '\0') {
LAB_0c5f3a9e:
      if (acStack_80[0] != '\x01') {
        return;
      }
      if (*(int *)(iVar4 + 8) < 0xc) {
        puVar11 = (undefined4 *)0x2cdc3e9c;
      }
      else {
        puVar11 = (undefined4 *)0x2cdc3e98;
      }
      uVar7 = FUN_0ca41974(*puVar11);
      iStack_8c = *(int *)(iVar4 + 8);
      if (iStack_8c < 0xd) {
        if (iStack_8c == 0) {
          iStack_8c = 0xc;
        }
      }
      else {
        iStack_8c = iStack_8c + -0xc;
      }
      iVar8 = FUN_0c90820c();
      iVar5 = iStack_8c;
      if (iVar8 != 0) {
        iVar5 = iVar17;
        iVar16 = iStack_8c;
      }
      if (((int)((iVar9 - iVar2) - (uint)(uVar14 < uVar13)) < 0 ==
           (SBORROW4(iVar9,iVar2) != SBORROW4(iVar9 - iVar2,(uint)(uVar14 < uVar13)))) ||
         (iVar3 < 0xe11)) {
        if (bVar1) {
          iVar9 = FUN_0c5f3894();
          uVar10 = uRam2cdc3ea0;
          if (iVar9 == 0) {
            iVar9 = FUN_0c90820c();
            if (iVar9 == 0) {
              uVar10 = FUN_0ca41974(uVar10);
              uVar12 = 0x2cc44190;
            }
            else {
              uVar10 = FUN_0ca41974(uVar10);
              uVar12 = 0x2cc44180;
            }
            FUN_0ca46938(param_3,param_4,uVar12,uVar10,iVar5,iVar16,uVar7);
            return;
          }
          puVar6 = (uint *)FUN_0ca41974(uRam2cdc3ea0);
        }
        else {
          func_0x0c596e18(&uStack_68,0,0x40);
          uVar10 = FUN_0ca41974(uRam2cdc3edc);
          FUN_0ca46938(&uStack_68,0x40,uVar10,*(int *)(iVar4 + 0x10) + 1,
                       *(undefined4 *)(iVar4 + 0xc));
          iVar9 = FUN_0c5f3894();
          if (iVar9 == 0) {
            iVar9 = FUN_0c90820c();
            if (iVar9 != 0) {
              FUN_0ca46938(param_3,param_4,0x2cc44180,&uStack_68,iVar5,iVar16,uVar7);
              return;
            }
            FUN_0ca46938(param_3,param_4,0x2cc44190,&uStack_68,iVar5,iVar16,uVar7);
            return;
          }
          puVar6 = &uStack_68;
        }
        FUN_0ca46938(param_3,param_4,0x2cc44170,puVar6,uVar7,iVar5,iVar16);
        return;
      }
      iVar9 = FUN_0c5f3894();
      if (iVar9 != 0) {
        FUN_0ca46938(param_3,param_4,0x2cc4414c,uVar7,iVar5,iVar16);
        return;
      }
      iVar9 = FUN_0c90820c();
      if (iVar9 != 0) {
        FUN_0ca46938(param_3,param_4,0x2cc44158,iVar5,iVar16,uVar7);
        return;
      }
      FUN_0ca46938(param_3,param_4,0x2cc44164,iVar5,iVar16,uVar7);
      return;
    }
  }
  else {
    if (acStack_80[0] != '\0') goto LAB_0c5f3a9e;
    if ((int)((iVar9 - iVar2) - (uint)(uVar14 < uVar13)) < 0 !=
        (SBORROW4(iVar9,iVar2) != SBORROW4(iVar9 - iVar2,(uint)(uVar14 < uVar13)))) {
      FUN_0ca46938(param_3,param_4,0x2cc651a8,iVar17,iVar16);
      return;
    }
    if (!bVar1) {
      func_0x0c596e18(&uStack_68,0,0x40);
      uVar7 = FUN_0ca41974(uRam2cdc3edc);
      FUN_0ca46938(&uStack_68,0x40,uVar7,*(int *)(iVar4 + 0x10) + 1,*(undefined4 *)(iVar4 + 0xc));
      puVar6 = &uStack_68;
      goto LAB_0c5f3a6a;
    }
  }
  puVar6 = (uint *)FUN_0ca41974(uRam2cdc3ea0);
LAB_0c5f3a6a:
  FUN_0ca46938(param_3,param_4,0x2cc4413c,puVar6,iVar17,iVar16);
  return;
}


