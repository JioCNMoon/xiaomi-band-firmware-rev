// FUN_0cabdbc0 @ 0xcabdbc0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0cabdbc0(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined2 uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  uint uVar15;
  int iStack_bc;
  undefined2 uStack_b8;
  undefined2 uStack_b6;
  undefined2 uStack_b4;
  undefined2 uStack_b2;
  undefined2 uStack_b0;
  undefined2 uStack_ae;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [12];
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined2 auStack_78 [4];
  undefined1 uStack_70;
  undefined1 auStack_6f [2];
  undefined1 uStack_6d;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  byte bStack_60;
  undefined1 auStack_5f [3];
  byte bStack_5c;
  undefined1 auStack_5b [3];
  undefined4 uStack_58;
  
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_94 = 0;
  uStack_7c = 0;
  iVar11 = param_1 + 0x27;
  iVar12 = param_1 + 0x67;
  iVar13 = param_1 + 0xa7;
  uVar1 = *(undefined1 *)(param_1 + 0x17);
  uVar8 = FUN_0caaf2b4(0x2cd0d97c);
  if (uVar8 < 4) {
    uVar2 = *(undefined1 *)(param_1 + 0x16);
    uVar8 = FUN_0caaf2b4(0x2cd0d97c);
  }
  else {
    FUN_0c1e805c(0x2cd0d988,uVar1);
    uVar2 = *(undefined1 *)(param_1 + 0x16);
    uVar8 = FUN_0caaf2b4(0x2cd0d97c);
  }
  if (3 < uVar8) {
    FUN_0c1e805c(0x2cd0d9d0,uVar2);
  }
  uVar8 = param_2 & ~((int)param_2 >> 0x1f);
  if (((int)param_2 < 0) || (uVar15 = FUN_0caaf2b4(0x2cd0d97c), uVar15 < 4)) {
    uVar15 = param_3 & ~((int)param_3 >> 0x1f);
    uVar14 = (undefined2)uVar15;
  }
  else {
    FUN_0c1e805c(0x2cd0d9f8,uVar8 & 0xffff);
    uVar15 = param_3 & ~((int)param_3 >> 0x1f);
    uVar14 = (undefined2)uVar15;
  }
  if (-1 < (int)param_3) {
    uVar14 = (undefined2)uVar15;
    uVar10 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar10) {
      FUN_0c1e805c(0x2cd0da28,uVar15 & 0xffff);
      uVar15 = FUN_0caaf2b4(0x2cd0d97c);
      goto joined_r0x0cabdc24;
    }
  }
  uVar15 = FUN_0caaf2b4(0x2cd0d97c);
joined_r0x0cabdc24:
  if (uVar15 < 4) {
    uVar15 = FUN_0caaf2b4(0x2cd0d97c);
  }
  else {
    FUN_0c1e805c(0x2cd0da50,iVar11);
    uVar15 = FUN_0caaf2b4(0x2cd0d97c);
  }
  if (uVar15 < 4) {
    uVar15 = FUN_0caaf2b4(0x2cd0d97c);
  }
  else {
    FUN_0c1e805c(0x2cd0da80,iVar12);
    uVar15 = FUN_0caaf2b4(0x2cd0d97c);
  }
  if (3 < uVar15) {
    FUN_0c1e805c(0x2cd0dab0,iVar13);
  }
  puVar9 = (undefined4 *)FUN_0c914f04(1,0x160);
  if (puVar9 != (undefined4 *)0x0) {
    bVar5 = ~(byte)(param_3 >> 0x18);
    bVar3 = ~(byte)(param_2 >> 0x18);
    func_0x0cbbb510(auStack_78,0,0x50);
    uVar6 = uStack_94;
    uStack_80 = CONCAT31(uStack_80._1_3_,bVar5 >> 7);
    uVar4 = (undefined2)uVar8;
    uStack_84 = CONCAT31(uStack_84._1_3_,bVar3 >> 7);
    uStack_94 = CONCAT31(1,uVar1);
    uVar7 = uStack_94;
    uStack_94._3_1_ = SUB41(uVar6,3);
    uStack_94._0_3_ = CONCAT12(uVar2,(short)uVar7);
    uStack_84 = CONCAT22(uVar4,(undefined2)uStack_84);
    uStack_80 = CONCAT22(uVar14,(undefined2)uStack_80);
    *puVar9 = 0x140112;
    auStack_78[0] = 1;
    _uStack_70 = CONCAT31(1,uVar1);
    _uStack_70 = CONCAT13(uStack_94._3_1_,CONCAT12(uVar2,_uStack_70));
    uStack_58 = uStack_7c;
    _bStack_5c = CONCAT31(SUB43((uint)uStack_80 >> 8,0),bVar5 >> 7);
    _bStack_60 = CONCAT31(SUB43((uint)uStack_84 >> 8,0),bVar3 >> 7);
    _bStack_60 = CONCAT22(uVar4,_bStack_60);
    _bStack_5c = CONCAT22(uVar14,_bStack_5c);
    iStack_90 = iVar11;
    iStack_8c = iVar12;
    iStack_88 = iVar13;
    iStack_6c = iVar11;
    iStack_68 = iVar12;
    iStack_64 = iVar13;
    func_0x0cbbb388(puVar9 + 2,auStack_78,0x50);
    iStack_bc = 0;
    iVar11 = FUN_0caaa664(&iStack_bc,0x2ce42a40,puVar9);
    if ((iVar11 == 0) || (iStack_bc == 0)) {
      iVar11 = FUN_0caaf2b4(0x2cd0d97c);
      if (iVar11 != 0) {
        FUN_0c1e805c(0x2cd0dae0);
      }
      FUN_0c914ef4(puVar9);
    }
    else {
      iVar11 = FUN_0c914ed4();
      if (iVar11 != 0) {
        FUN_0caa9eb8(auStack_a8,iVar11,iStack_bc);
        iVar12 = FUN_0caaa5ec(auStack_a8,0x2ce42a40,puVar9);
        if (iVar12 == 0) {
          FUN_0c914ef4(puVar9);
          iVar12 = FUN_0caaf2b4(0x2cd0d97c);
          if (iVar12 != 0) {
            if (iStack_98 == 0) {
              iStack_98 = 0x2cbccee8;
            }
            FUN_0c1e805c(0x2cd0db24,iStack_98,iStack_bc);
          }
        }
        else {
          if (iStack_9c != 0) {
            uStack_b0 = (undefined2)iStack_9c;
            uStack_b8 = *(undefined2 *)(param_1 + 0x10);
            uStack_b6 = 0;
            uStack_ae = 0;
            uStack_b4 = (undefined2)iVar11;
            uStack_b2 = (undefined2)((uint)iVar11 >> 0x10);
            puStack_ac = puVar9;
            FUN_0cab2070(0,&uStack_b8);
            FUN_0c914ef4(puVar9);
            FUN_0c914ef4(iVar11);
            uVar8 = FUN_0caaf2b4(0x2cd0d97c);
            if (3 < uVar8) {
              FUN_0c1e805c(0x2cd0db88,iStack_9c);
              return;
            }
            return;
          }
          FUN_0c914ef4(puVar9);
          iVar12 = FUN_0caaf2b4(0x2cd0d97c);
          if (iVar12 != 0) {
            FUN_0c1e805c(0x2cd0db54);
          }
        }
        FUN_0c914ef4(iVar11);
        return;
      }
      FUN_0c914ef4(puVar9);
      iVar11 = FUN_0caaf2b4(0x2cd0d97c);
      if (iVar11 != 0) {
        FUN_0c1e805c(0x2cd0db08);
      }
    }
  }
  return;
}


