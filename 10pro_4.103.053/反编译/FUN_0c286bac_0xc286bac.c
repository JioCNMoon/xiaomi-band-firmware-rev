// FUN_0c286bac @ 0xc286bac  (thumb)

int FUN_0c286bac(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int unaff_r8;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x1f7,0x2cbe6aa0);
    return -1;
  }
  uVar8 = *param_1;
  iVar10 = param_1[6];
  func_0x0c596e18(&iStack_48,0);
  uStack_50 = 0;
  iStack_4c = 0;
  uVar16 = FUN_0ca284b8(uVar8,1);
  iVar3 = (int)uVar16;
  if (iVar3 < 1) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0xaf,0x2cbe6c04);
    if (iVar3 == 0) goto LAB_0c286c28;
  }
  else {
    uVar11 = -iVar10 - 6;
    FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar16 >> 0x20),uVar11,(int)uVar11 >> 0x1f,2);
    uVar16 = FUN_0ca28e80(iVar3,&uStack_50,4);
    unaff_r8 = (int)uVar16;
    if (unaff_r8 == 4) {
      FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar16 >> 0x20),uStack_50 - 0x18,
                   iStack_4c - (uint)(uStack_50 < 0x18),0);
      uVar16 = FUN_0ca28e80(iVar3,&uStack_3c,4);
      if ((int)uVar16 == 4) {
        unaff_r8 = uStack_50 - uStack_3c;
        FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar16 >> 0x20),unaff_r8,
                     iStack_4c - (uint)(uStack_50 < uStack_3c),0);
        uVar1 = uStack_3c;
        iStack_40 = FUN_0ca57fd4(uStack_3c);
        if (iStack_40 == 0) {
          puVar2 = (undefined4 *)FUN_0ca40254(0,0,uVar1);
          uVar8 = FUN_0ca4e8c0(*puVar2);
          FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0xbe,0x2cbe6c88);
        }
        else {
          uVar16 = FUN_0ca28e80(iVar3);
          if ((uint)uVar16 == uStack_3c) {
            iVar10 = -iVar10 + -0x16;
            FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar16 >> 0x20),iVar10,
                         ((int)uVar11 >> 0x1f) - (uint)(uVar11 < 0x10),2);
            iStack_2c = -iVar10;
            uVar16 = FUN_0ca27eb8(iVar3,extraout_r1,0,0,1);
            iStack_30 = (int)uVar16;
            uStack_38 = FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar16 >> 0x20),uStack_50,iStack_4c,0);
            iStack_48 = iStack_40;
            iStack_34 = (int)uVar16 - uStack_50;
            iStack_44 = unaff_r8;
          }
          else {
            puVar2 = (undefined4 *)FUN_0ca40254();
            uVar8 = FUN_0ca4e8c0(*puVar2);
            FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0xbf,0x2cbe6cdc);
          }
        }
      }
      else {
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar8 = FUN_0ca4e8c0(*puVar2);
        FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0xb9,0x2cbe6c54);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar8 = FUN_0ca4e8c0(*puVar2);
      FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0xb4,0x2cbe6c28);
    }
LAB_0c286c28:
    FUN_0ca2661c(iVar3);
  }
  iVar3 = iStack_48;
  if (iStack_40 == 0) {
    FUN_0ca3dfe4(0x2cbe68c4,0x98);
LAB_0c286ecc:
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar2);
    uVar4 = 0x10e;
    uVar7 = 0x2cbe6dd0;
LAB_0c286ede:
    FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,uVar4,uVar7);
    FUN_0ca57f88(unaff_r8);
    FUN_0ca85640(&iStack_48);
LAB_0c286e78:
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x146,0x2cbe6ea0);
    FUN_0ca57f88(iVar3);
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x1f9,0x2cbe6f24);
    return -1;
  }
  iVar15 = *(int *)(iStack_40 + 0x14);
  iVar5 = *(int *)(iStack_40 + 0x20);
  iVar12 = iStack_40 + 0x18;
  iVar9 = iVar12 + iVar15;
  iVar14 = iStack_40 + *(int *)(iStack_40 + 0x24) + 0x28;
  iVar6 = *(int *)(iVar9 + 8);
  uVar4 = *(undefined4 *)(iVar14 + 4);
  uVar7 = *(undefined4 *)(iVar9 + 0xc);
  iVar10 = *(int *)(iVar12 + iVar15) + 4;
  uVar13 = *(undefined4 *)(iVar9 + iVar10);
  uVar8 = FUN_0ca57fd4(uVar4);
  param_1[10] = uVar4;
  param_1[9] = uVar8;
  func_0x0c595e30(uVar8,iVar14 + 8);
  FUN_0ca8562c(&iStack_48);
  iVar10 = FUN_0ca87914(&iStack_48,iVar10 + iVar9 + 4,uVar13);
  if (iVar10 != 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x107,0x2cbe6d50);
    FUN_0ca85640(&iStack_48);
    goto LAB_0c286e78;
  }
  uVar8 = FUN_0ca82cf0(6);
  FUN_0ca83168();
  unaff_r8 = FUN_0ca57fd4();
  if (unaff_r8 == 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x10b,0x2cbe6d9c);
    FUN_0ca85640(&iStack_48);
  }
  else {
    iVar10 = FUN_0ca83090(uVar8,iVar12,iVar15,unaff_r8);
    if (iVar10 != 0) goto LAB_0c286ecc;
    uVar4 = FUN_0ca83178(uVar8);
    uVar8 = FUN_0ca83168(uVar8);
    iVar10 = FUN_0ca85744(&iStack_48,uVar4,unaff_r8,uVar8,iVar9 + 0x10,uVar7);
    if (iVar10 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar8 = FUN_0ca4e8c0(*puVar2);
      uVar7 = 0x2cbe6e18;
      uVar4 = 0x111;
      goto LAB_0c286ede;
    }
    FUN_0ca57f88(unaff_r8);
    FUN_0ca85640(&iStack_48);
  }
  if (iVar5 == iVar6) {
    FUN_0ca82cf0(6);
    FUN_0ca83168();
    iVar10 = FUN_0ca57fd4();
    if (iVar10 != 0) {
      FUN_0ca57f88();
      FUN_0ca57f88(iVar3);
      iVar3 = FUN_0c28669c(param_1[2],param_1[1]);
      goto joined_r0x0c286e10;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x125,0x2cbe6fa8);
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar2);
    uVar7 = 0x2cbe6fd4;
    uVar8 = 0x14e;
  }
  else {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar2);
    uVar8 = 0x14b;
    uVar7 = 0x2cbe6f4c;
  }
  FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,uVar8,uVar7);
  FUN_0ca57f88(iVar3);
  iVar3 = FUN_0c28669c(param_1[2],param_1[1]);
joined_r0x0c286e10:
  if (iVar3 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar8 = FUN_0ca4e8c0(*puVar2);
  FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x1fc,0x2cbe7024);
  return iVar3;
}


