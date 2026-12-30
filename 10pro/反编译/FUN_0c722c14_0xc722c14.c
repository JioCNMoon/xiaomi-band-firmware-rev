// FUN_0c722c14 @ 0xc722c14  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c722c14(int param_1,uint param_2,uint param_3)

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
  int iStack_b4;
  undefined2 uStack_b0;
  undefined2 uStack_ae;
  undefined2 uStack_ac;
  undefined2 uStack_aa;
  undefined2 uStack_a8;
  undefined2 uStack_a6;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [12];
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 auStack_70 [4];
  undefined1 uStack_68;
  undefined1 auStack_67 [2];
  undefined1 uStack_65;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  byte bStack_58;
  undefined1 auStack_57 [3];
  byte bStack_54;
  undefined1 auStack_53 [3];
  undefined4 uStack_50;
  
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_8c = 0;
  uStack_74 = 0;
  iVar11 = param_1 + 0x27;
  iVar12 = param_1 + 0x67;
  iVar13 = param_1 + 0xa7;
  uVar1 = *(undefined1 *)(param_1 + 0x17);
  uVar8 = FUN_0c714708(0x2cc28970);
  if (uVar8 < 4) {
    uVar2 = *(undefined1 *)(param_1 + 0x16);
    uVar8 = FUN_0c714708(0x2cc28970);
  }
  else {
    FUN_0c6427d0(0x2cc2897c,uVar1);
    uVar2 = *(undefined1 *)(param_1 + 0x16);
    uVar8 = FUN_0c714708(0x2cc28970);
  }
  if (3 < uVar8) {
    FUN_0c6427d0(0x2cc289c4,uVar2);
  }
  uVar8 = param_2 & ~((int)param_2 >> 0x1f);
  if (((int)param_2 < 0) || (uVar15 = FUN_0c714708(0x2cc28970), uVar15 < 4)) {
    uVar15 = param_3 & ~((int)param_3 >> 0x1f);
    uVar14 = (undefined2)uVar15;
  }
  else {
    FUN_0c6427d0(0x2cc289ec,uVar8 & 0xffff);
    uVar15 = param_3 & ~((int)param_3 >> 0x1f);
    uVar14 = (undefined2)uVar15;
  }
  if (-1 < (int)param_3) {
    uVar14 = (undefined2)uVar15;
    uVar10 = FUN_0c714708(0x2cc28970);
    if (3 < uVar10) {
      FUN_0c6427d0(0x2cc28a1c,uVar15 & 0xffff);
      uVar15 = FUN_0c714708(0x2cc28970);
      goto joined_r0x0c722c78;
    }
  }
  uVar15 = FUN_0c714708(0x2cc28970);
joined_r0x0c722c78:
  if (uVar15 < 4) {
    uVar15 = FUN_0c714708(0x2cc28970);
  }
  else {
    FUN_0c6427d0(0x2cc28a44,iVar11);
    uVar15 = FUN_0c714708(0x2cc28970);
  }
  if (uVar15 < 4) {
    uVar15 = FUN_0c714708(0x2cc28970);
  }
  else {
    FUN_0c6427d0(0x2cc28a74,iVar12);
    uVar15 = FUN_0c714708(0x2cc28970);
  }
  if (3 < uVar15) {
    FUN_0c6427d0(0x2cc28aa4,iVar13);
  }
  puVar9 = (undefined4 *)FUN_0c5f9cfc(1,0x150);
  if (puVar9 != (undefined4 *)0x0) {
    bVar5 = ~(byte)(param_3 >> 0x18);
    bVar3 = ~(byte)(param_2 >> 0x18);
    func_0x0c4c8980(auStack_70,0,0x48);
    uVar6 = uStack_8c;
    uStack_78 = CONCAT31(uStack_78._1_3_,bVar5 >> 7);
    uVar4 = (undefined2)uVar8;
    uStack_7c = CONCAT31(uStack_7c._1_3_,bVar3 >> 7);
    uStack_8c = CONCAT31(1,uVar1);
    uVar7 = uStack_8c;
    uStack_8c._3_1_ = SUB41(uVar6,3);
    uStack_8c._0_3_ = CONCAT12(uVar2,(short)uVar7);
    uStack_7c = CONCAT22(uVar4,(undefined2)uStack_7c);
    uStack_78 = CONCAT22(uVar14,(undefined2)uStack_78);
    *puVar9 = 0x140112;
    auStack_70[0] = 1;
    _uStack_68 = CONCAT31(1,uVar1);
    _uStack_68 = CONCAT13(uStack_8c._3_1_,CONCAT12(uVar2,_uStack_68));
    uStack_50 = uStack_74;
    _bStack_54 = CONCAT31(SUB43((uint)uStack_78 >> 8,0),bVar5 >> 7);
    _bStack_58 = CONCAT31(SUB43((uint)uStack_7c >> 8,0),bVar3 >> 7);
    _bStack_58 = CONCAT22(uVar4,_bStack_58);
    _bStack_54 = CONCAT22(uVar14,_bStack_54);
    iStack_88 = iVar11;
    iStack_84 = iVar12;
    iStack_80 = iVar13;
    iStack_64 = iVar11;
    iStack_60 = iVar12;
    iStack_5c = iVar13;
    func_0x0c4c8db0(puVar9 + 2,auStack_70,0x48);
    iStack_b4 = 0;
    iVar11 = FUN_0c70fcec(&iStack_b4,0x2cd9a76c,puVar9);
    if ((iVar11 == 0) || (iStack_b4 == 0)) {
      iVar11 = FUN_0c714708(0x2cc28970);
      if (iVar11 != 0) {
        FUN_0c6427d0(0x2cc28ad4);
      }
      FUN_0c5f9cf0(puVar9);
    }
    else {
      iVar11 = hidd_receive_report_cb();
      if (iVar11 != 0) {
        FUN_0c70f540(auStack_a0,iVar11,iStack_b4);
        iVar12 = FUN_0c70fc74(auStack_a0,0x2cd9a76c,puVar9);
        if (iVar12 == 0) {
          FUN_0c5f9cf0(puVar9);
          iVar12 = FUN_0c714708(0x2cc28970);
          if (iVar12 != 0) {
            if (iStack_90 == 0) {
              iStack_90 = 0x2cb77080;
            }
            FUN_0c6427d0(0x2cc28b18,iStack_90,iStack_b4);
          }
        }
        else {
          if (iStack_94 != 0) {
            uStack_a8 = (undefined2)iStack_94;
            uStack_b0 = *(undefined2 *)(param_1 + 0x10);
            uStack_ae = 0;
            uStack_a6 = 0;
            uStack_ac = (undefined2)iVar11;
            uStack_aa = (undefined2)((uint)iVar11 >> 0x10);
            puStack_a4 = puVar9;
            FUN_0c717190(0,&uStack_b0);
            FUN_0c5f9cf0(puVar9);
            FUN_0c5f9cf0(iVar11);
            uVar8 = FUN_0c714708(0x2cc28970);
            if (3 < uVar8) {
              FUN_0c6427d0(0x2cc28b7c,iStack_94);
              return;
            }
            return;
          }
          FUN_0c5f9cf0(puVar9);
          iVar12 = FUN_0c714708(0x2cc28970);
          if (iVar12 != 0) {
            FUN_0c6427d0(0x2cc28b48);
          }
        }
        FUN_0c5f9cf0(iVar11);
        return;
      }
      FUN_0c5f9cf0(puVar9);
      iVar11 = FUN_0c714708(0x2cc28970);
      if (iVar11 != 0) {
        FUN_0c6427d0(0x2cc28afc);
      }
    }
  }
  return;
}


