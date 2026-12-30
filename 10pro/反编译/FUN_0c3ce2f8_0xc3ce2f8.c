// FUN_0c3ce2f8 @ 0xc3ce2f8  (thumb)

void FUN_0c3ce2f8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined4 uVar7;
  uint extraout_r1_00;
  int iVar8;
  uint extraout_r1_01;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 in_stack_fffff998;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  byte bStack_631;
  undefined1 auStack_630 [64];
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  
  uVar7 = (undefined4)((ulonglong)in_stack_fffff998 >> 0x20);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb7dc0c,0x2cb7ce68);
  }
  else {
    if (iRam2010b920 == 0) {
      FUN_0c130d20(3,0x2cb7dc18,0x2cb7ce68);
      return;
    }
    uStack_5f0 = 0;
    uStack_5ec = 0;
    uStack_5e8 = 0;
    uStack_5e4 = 0;
    FUN_0c141fe0(0,&uStack_5f0);
    FUN_0c36f73c(0x2cb7d224,&UNK_0c48ac19,uStack_5f0,0);
    func_0x0c4c8980(auStack_630,0,0x40);
    func_0x0c4c8980(&uStack_5f0,0,0x5d0);
    bStack_631 = 0;
    FUN_0c31afe0(0x2cb73ce0,0x20);
    uVar2 = FUN_0c36f62c();
    iVar3 = FUN_0c31af80(0x2cb73cfc,uVar2);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cb7af2c,0x2cb7ce68,1);
    }
    FUN_0c12a8bc(auStack_630,0x3f,0x2cb7dc24,uVar2,0x2cb73d4c);
    iVar3 = FUN_0c3ce250(auStack_630,1);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7dc2c,0x2cb7ce68,*puVar4,iVar3);
    }
    else if (iVar3 == 0) {
      FUN_0c31afe0(0x2cb73ce0,0x20);
      iVar3 = FUN_0c36f580();
      FUN_0c130d20(6,0x2cb7dd20,0x2cb7ce68,&uStack_40,*(undefined4 *)(param_1 + 0x5b0),
                   *(undefined4 *)(param_1 + 0x5b4),iVar3,iVar3 >> 0x1f,uStack_40,uStack_3c,
                   *(undefined4 *)(param_1 + 0x5a8),*(undefined4 *)(param_1 + 0x5ac));
      bStack_631 = 0;
    }
    else {
      iVar11 = FUN_0c11129c(iVar3,&bStack_631,1);
      FUN_0c130d20(6,0x2cb7dc40,0x2cb7ce68,bStack_631);
      if (iVar11 == 1) {
        FUN_0c110524(iVar3,extraout_r1,(uint)bStack_631 * 0x5d0 + 1,0,0);
        iVar11 = FUN_0c11129c(iVar3,&uStack_5f0,0x5d0);
        if (iVar11 != 0x5d0) {
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb7dc60,0x2cb7ce68,*puVar4);
          bStack_631 = 0;
        }
        FUN_0c31afe0(0x2cb73ce0,0x20);
        uVar5 = FUN_0c36f580();
        uVar1 = (int)uVar5 >> 0x1f;
        uVar14 = *(undefined8 *)(param_1 + 0x5a8);
        uVar18 = CONCAT44(uStack_3c,uStack_40);
        uVar15 = *(undefined8 *)(param_1 + 0x5b0);
        uVar16 = uVar5;
        uVar17 = uVar1;
        FUN_0c130d20(6,0x2cb7dd20,0x2cb7ce68,&uStack_40,uVar15,uVar5,uVar1,uVar18,uVar14);
        uVar10 = *(uint *)(param_1 + 0x5b0);
        uVar9 = *(uint *)(param_1 + 0x5b4);
        uVar6 = (uVar1 - uVar9) - (uint)(uVar10 > uVar5);
        if ((uVar9 < uVar1 || uVar1 - uVar9 < (uint)(uVar10 <= uVar5)) ||
           (iVar11 = (uVar9 - uVar1) - (uint)(uVar10 < uVar5), bVar13 = uVar10 - uVar5 < 0x15180,
           uVar6 = -(uint)!bVar13 - iVar11, (uint)bVar13 <= (uint)-iVar11)) {
          bStack_631 = 0;
        }
        else {
          uVar6 = *(uint *)(param_1 + 0x5ac);
          if (uVar6 < uStack_3c ||
              uStack_3c - uVar6 < (uint)(*(uint *)(param_1 + 0x5a8) <= uStack_40)) {
            if (uVar6 == uStack_44 && *(uint *)(param_1 + 0x5a8) == uStack_48) {
              if (uVar9 < uStack_3c || uStack_3c - uVar9 < (uint)(uVar10 <= uStack_40)) {
                uVar7 = 0x2cb7dc88;
              }
              else {
                uVar7 = 0x2cb7dc70;
              }
              FUN_0c130d20(6,uVar7,0x2cb7ce68,uVar10,uVar15,uVar16,uVar17,uVar18,uVar14);
              uVar6 = extraout_r1_00;
            }
          }
          else {
            bStack_631 = bStack_631 + 1;
          }
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar15 = CONCAT44(uVar7,*puVar4);
        FUN_0c130d20(3,0x2cb7dc50,0x2cb7ce68,iVar11,*puVar4);
        bStack_631 = 0;
        uVar6 = extraout_r1_01;
      }
      iVar3 = FUN_0c0f9e48(iVar3,uVar6);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb742cc,0x2cb7ce68,*puVar4,uVar15);
      }
    }
    iVar3 = FUN_0c3ce250(auStack_630,7);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7dca0,0x2cb7ce68,*puVar4,iVar3);
      return;
    }
    uVar15 = FUN_0c112640(iVar3,&bStack_631,1);
    if ((int)uVar15 == 1) {
      iVar11 = 0;
      iVar12 = (uint)bStack_631 * 0x5d0 + 1;
      uVar15 = FUN_0c110524(iVar3,(int)((ulonglong)uVar15 >> 0x20),iVar12,0,0);
      iVar8 = (int)((ulonglong)uVar15 >> 0x20);
      if (iVar8 == 0 && iVar12 == (int)uVar15) {
        iVar11 = FUN_0c112640(iVar3,param_1,0x5d0);
        if (iVar11 == 0x5d0) {
          iVar3 = FUN_0c0f9e48(iVar3);
          if (iVar3 < 0) {
            puVar4 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cb742cc,0x2cb7ce68,*puVar4);
          }
          FUN_0c130d20(6,0x2cb7dcd8,0x2cb7ce68,*(undefined4 *)(param_1 + 0x5a0),
                       *(undefined2 *)(param_1 + 0x5a4),*(undefined1 *)(param_1 + 0x5a7),
                       *(undefined1 *)(param_1 + 0x5a6));
          return;
        }
      }
      else {
        FUN_0c130d20(3,0x2cb7d30c,0x2cb7ce68,iVar8,uVar15,iVar12,0);
      }
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7dcc4,0x2cb7ce68,*puVar4,iVar11);
      iVar3 = FUN_0c0f9e48(iVar3);
    }
    else {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7dcb4,0x2cb7ce68,*puVar4);
      iVar3 = FUN_0c0f9e48(iVar3);
    }
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb742cc,0x2cb7ce68,*puVar4);
    }
  }
  return;
}


