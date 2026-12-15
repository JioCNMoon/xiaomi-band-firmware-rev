// FUN_0c65e898 @ 0xc65e898  (thumb)

void FUN_0c65e898(uint param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iStack_98;
  uint uStack_88;
  int iStack_84;
  char acStack_80 [8];
  uint uStack_78;
  int iStack_74;
  uint uStack_68;
  int iStack_64;
  
  uStack_88 = param_1;
  iStack_84 = param_2;
  FUN_0ca4ef40(6,0,0x2cc577b8,0x2cc577a8,0x2cdcb62c);
  FUN_0ca4f97c(&uStack_78,0);
  uStack_68 = uStack_78;
  iStack_64 = iStack_74;
  iVar2 = FUN_0ca52f6c(&uStack_68);
  if (iVar2 == 0) {
    func_0x0c596c78(3,0x2cc5774c,0x99,0x2cdcb604,0x2cc577d0);
    uVar9 = 0;
    iVar13 = 0;
    iVar2 = 0;
  }
  else {
    uVar9 = *(uint *)(iVar2 + 0x24);
    iVar2 = 0x15180;
    iVar13 = uVar9 + uStack_68;
    FUN_0ca9dcb8(iVar13,iStack_64 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uStack_68),0x15180,0);
    uVar9 = iVar13 - iVar2;
    iVar2 = (int)uVar9 >> 0x1f;
  }
  uStack_68 = uStack_88;
  iStack_64 = iStack_84;
  iVar3 = FUN_0ca52f6c(&uStack_68);
  if (iVar3 == 0) {
    func_0x0c596c78(3,0x2cc5774c,0x99,0x2cdcb604,0x2cc577d0);
    uVar12 = 0;
    iVar3 = 0;
  }
  else {
    uVar10 = *(uint *)(iVar3 + 0x24);
    uVar12 = uVar10 + uStack_68;
    iVar13 = iVar13 - uVar12;
    iVar3 = iStack_64 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uStack_68);
  }
  if ((int)((iVar3 - iVar2) - (uint)(uVar12 < uVar9)) < 0 ==
      (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)(uVar12 < uVar9)))) {
    bVar1 = false;
    iVar4 = FUN_0ca52f6c(&uStack_88);
  }
  else {
    bVar1 = (int)((iVar2 - iVar3) - (uint)(uVar9 < uVar12)) < (int)(uint)(uVar9 - uVar12 < 0x15181);
    iVar4 = FUN_0ca52f6c(&uStack_88);
  }
  if (iVar4 == 0) {
    func_0x0c596c78(3,0x2cc5774c,0x1ae,0x2cdcb614,0x2cc577f0);
    if (param_3 == 0) {
      return;
    }
    if (param_4 == 0) {
      return;
    }
    FUN_0ca46938(param_3,param_4,0x2cbe8de4,0x2cbd9654);
    return;
  }
  iStack_98 = *(int *)(iVar4 + 8);
  uVar11 = *(undefined4 *)(iVar4 + 4);
  FUN_0c9005fc(acStack_80,10);
  if (iVar13 < 0x3d) {
    uVar11 = FUN_0ca41974(uRam2cdc3ebc);
    FUN_0ca46938(param_3,param_4,0x2cbe8de4,uVar11);
    return;
  }
  if (iVar13 - 0x3dU < 0xdd4) {
    if (!bVar1) {
      uVar11 = FUN_0ca41990(0x2cc57830,0x2cc57818,iVar13 / 0x3c,iVar13 * -0x77777777);
      FUN_0ca46938(param_3,param_4,uVar11,iVar13 / 0x3c);
      return;
    }
    if (acStack_80[0] != '\0') {
LAB_0c65ea0c:
      if (acStack_80[0] != '\x01') {
        return;
      }
      if (*(int *)(iVar4 + 8) < 0xc) {
        puVar8 = (undefined4 *)0x2cdc3e9c;
      }
      else {
        puVar8 = (undefined4 *)0x2cdc3e98;
      }
      puVar5 = (uint *)FUN_0ca41974(*puVar8);
      iStack_98 = *(int *)(iVar4 + 8);
      if (iStack_98 < 0xd) {
        if (iStack_98 == 0) {
          iStack_98 = 0xc;
        }
      }
      else {
        iStack_98 = iStack_98 + -0xc;
      }
      if (((int)((iVar2 - iVar3) - (uint)(uVar9 < uVar12)) < 0 ==
           (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)(uVar9 < uVar12)))) ||
         (iVar13 < 0xe11)) {
        if (bVar1) {
          iVar2 = FUN_0c65e3b0();
          if (iVar2 == 0) {
            puVar6 = (uint *)FUN_0ca41974(uRam2cdc3ea0);
LAB_0c65eb76:
            FUN_0ca46938(param_3,param_4,0x2cc44190,puVar6,iStack_98,uVar11,puVar5);
            return;
          }
          puVar6 = (uint *)FUN_0ca41974(uRam2cdc3ea0);
        }
        else {
          func_0x0c596e18(&uStack_68,0,0x40);
          uVar7 = FUN_0ca41974(uRam2cdc3edc);
          FUN_0ca46938(&uStack_68,0x40,uVar7,*(int *)(iVar4 + 0x10) + 1,*(undefined4 *)(iVar4 + 0xc)
                      );
          iVar2 = FUN_0c65e3b0();
          puVar6 = &uStack_68;
          if (iVar2 == 0) goto LAB_0c65eb76;
        }
        FUN_0ca46938(param_3,param_4,0x2cc44170,puVar6,puVar5,iStack_98,uVar11);
        return;
      }
      iVar2 = FUN_0c65e3b0();
      if (iVar2 == 0) {
        FUN_0ca46938(param_3,param_4,0x2cc44164,iStack_98,uVar11,puVar5);
        return;
      }
      uVar7 = 0x2cc4414c;
      goto LAB_0c65e99e;
    }
LAB_0c65e98e:
    puVar5 = (uint *)FUN_0ca41974(uRam2cdc3ea0);
  }
  else {
    if (acStack_80[0] != '\0') goto LAB_0c65ea0c;
    if ((int)((iVar2 - iVar3) - (uint)(uVar9 < uVar12)) < 0 !=
        (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)(uVar9 < uVar12)))) {
      FUN_0ca46938(param_3,param_4,0x2cc651a8,iStack_98,uVar11);
      return;
    }
    if (bVar1) goto LAB_0c65e98e;
    func_0x0c596e18(&uStack_68,0,0x40);
    uVar7 = FUN_0ca41974(uRam2cdc3edc);
    FUN_0ca46938(&uStack_68,0x40,uVar7,*(int *)(iVar4 + 0x10) + 1,*(undefined4 *)(iVar4 + 0xc));
    puVar5 = &uStack_68;
  }
  uVar7 = 0x2cc4413c;
LAB_0c65e99e:
  FUN_0ca46938(param_3,param_4,uVar7,puVar5,iStack_98,uVar11);
  return;
}


