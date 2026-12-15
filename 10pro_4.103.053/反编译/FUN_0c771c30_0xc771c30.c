// FUN_0c771c30 @ 0xc771c30  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c771a80) */
/* WARNING: Removing unreachable block (ram,0x0c771ac6) */
/* WARNING: Removing unreachable block (ram,0x0c7b3846) */
/* WARNING: Removing unreachable block (ram,0x0c7b3848) */

void FUN_0c771c30(int param_1)

{
  byte bVar1;
  int3 iVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  code *pcVar7;
  byte *pbVar8;
  int iVar9;
  longlong lVar10;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [12];
  undefined2 uStack_e0;
  undefined1 uStack_de;
  undefined2 uStack_d8;
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  undefined1 uStack_aa;
  undefined1 auStack_a8 [128];
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x118) == 0)) {
    uStack_28 = 0x2cddc8a0;
    FUN_0ca4ef40(3,0,0x2cc4578c,0x2cca1904);
    return;
  }
  pbVar8 = *(byte **)(param_1 + 0x114);
  if ((pbVar8 == (byte *)0x0) || (uStack_24 = (uint)*pbVar8, uStack_24 != 8)) {
    uStack_28 = 0x2cddc8a0;
    FUN_0ca4ef40(3,0,0x2cc44740,0x2cca1904);
    return;
  }
  uStack_1c = (uint)*(ushort *)(pbVar8 + 2);
  uStack_20 = (uint)pbVar8[1];
  uStack_28 = 0x2cddc8a0;
  FUN_0ca4ef40(6,0,0x2cc8d520,0x2cca1904);
  iVar2 = CONCAT12(pbVar8[1],*(ushort *)(pbVar8 + 8));
  if (iVar2 != 0x6f0015) {
    if (iVar2 != 0x6f0057) {
      uStack_28 = 0x2cddc8a0;
      uStack_24 = (uint)pbVar8[1];
      uStack_20 = (uint)*(ushort *)(pbVar8 + 8);
      FUN_0ca4ef40(3,0,0x2cc8d5ac,0x2cca1904);
      return;
    }
    iVar9 = *(int *)(pbVar8 + 0x18);
    if (iVar9 == 0) {
      iVar9 = 0x2cbe70b8;
    }
    FUN_0ca4ef40(4,0,0x2cc8d078,0x2cca1904,0x2cddc884,pbVar8[0x10],*(undefined2 *)(pbVar8 + 0x12),
                 *(undefined4 *)(pbVar8 + 0x14),iVar9);
    lVar10 = FUN_0c76ba24(8);
    if (lVar10 == 6) {
      FUN_0c7b37f0(pbVar8[0x10]);
    }
    func_0x0c596e18(auStack_178,0,0x160);
    uStack_170 = 0x15;
    auStack_178[0] = 0xa6f08;
    uStack_100 = CONCAT13(2,(undefined3)uStack_100);
    iVar9 = FUN_0c8ee6ac(auStack_178,0);
    if (-1 < iVar9) {
      FUN_0c7b3904(3);
      FUN_0ca4ef40(6,0,0x2cc8d0d4,0x2cca1904,0x2cddc884);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc8d0b0,0x2cca1904,0x2cddc884);
    return;
  }
  bVar1 = pbVar8[0x10];
  uStack_20 = FUN_0c7b38ec();
  uStack_28 = 0x2cddc868;
  uStack_24 = (uint)bVar1;
  FUN_0ca4ef40(3,0,0x2cc8d55c,0x2cca1904);
  bRam2010e140 = pbVar8[0x10];
  if (bRam2010e140 != 0) {
    if (bRam2010e140 != 10) {
      return;
    }
    lVar10 = FUN_0c76ba24(0x18);
    uStack_28 = 0x2cddc868;
    uStack_24 = (uint)(lVar10 != 0);
    FUN_0ca4ef40(6,0,0x2cc8d588,0x2cca1904);
    if (lVar10 == 0) {
      uStack_28 = 0;
      FUN_0c796820(0x3f,0,0,1);
    }
  }
  iVar9 = FUN_0c7b38ec();
  if (iVar9 == 2) {
    piVar6 = (int *)FUN_0c7b0cb0();
    if (((piVar6 != (int *)0x0) && (*piVar6 != 0)) && (piVar6[1] != 0)) {
      iVar9 = FUN_0c7b0cb0();
      if (((iVar9 != 0) && (*(int *)(iVar9 + 4) != 0)) &&
         (pcVar7 = *(code **)(*(int *)(iVar9 + 4) + 0x17c), pcVar7 != (code *)0x0)) {
        (*pcVar7)();
      }
      uStack_18 = 0;
      uStack_1c = (uint)*(byte *)((int)piVar6 + 0x47);
      uStack_20 = (uint)*(byte *)((int)piVar6 + 0x4b);
      uStack_24 = (uint)*(byte *)((int)piVar6 + 0x4e);
      uStack_28 = 0x2cde4994;
      FUN_0ca4ef40(6,0,0x2cc9b878,0x2cc93848);
      if (*(char *)((int)piVar6 + 0x4e) != '\0') {
        (**(code **)(piVar6[1] + 100))(piVar6[1],0x16);
      }
      *(undefined1 *)((int)piVar6 + 0x4e) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c7b3862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piVar6[1] + 0x8c))(piVar6[1],0);
      return;
    }
    return;
  }
  iVar9 = FUN_0c7b38ec();
  if (iVar9 == 3) {
    return;
  }
  FUN_0c7b37f0(1);
  lVar10 = FUN_0c76ba24(0);
  if (lVar10 == 2) {
    iVar9 = 2;
  }
  else {
    iVar9 = 1;
  }
  uStack_28 = 0x2cddc724;
  uStack_24 = iVar9;
  FUN_0ca4ef40(3,0,0x2cc8d574,0x2cca1904);
  if (cRam200e3568 == '\0') {
    uStack_108 = 0x2cddc764;
    FUN_0ca4ef40(6,0,0x2cc8d474,0x2cca1904);
    return;
  }
  uStack_de = (undefined1)iVar9;
  if (iVar9 == 0) {
    func_0x0c596e18(&uStack_f0,0,0xd0);
    uStack_e0 = 6;
    iVar4 = FUN_0c77863c(6);
    if (iVar4 == 0) {
      uStack_d8 = 0x201;
    }
    else {
      uStack_e0 = 0x15;
      uStack_d8 = 0x201;
    }
  }
  else {
    if ((bRam2010e140 == 1) && (lVar10 = FUN_0c76ba24(), lVar10 != 2)) {
      uStack_108 = 0x2cddc764;
      FUN_0ca4ef40(6,0,0x2cc8d4a0,0x2cca1904);
      return;
    }
    func_0x0c596e18(&uStack_f0,0,0xd0);
    uStack_e0 = 6;
    iVar4 = FUN_0c77863c(6);
    if (iVar4 != 0) {
      uStack_e0 = 0x15;
    }
    uStack_d8 = 0x201;
    if (iVar9 == 3) {
      FUN_0c770fb0();
    }
  }
  func_0x0c595e30(auStack_a8,0x2010e154,0x6c);
  uStack_aa = 1;
  FUN_0c773818(&uStack_f0,auStack_ec);
  if (iVar9 == 0) {
    uStack_f0 = FUN_0c76dda8();
  }
  iVar9 = FUN_0c79f5b8(6);
  cVar3 = FUN_0c76ba24(1);
  if (cVar3 == '\x01') {
    iVar9 = FUN_0c7a0124(iVar9,6);
  }
  puVar5 = (uint *)FUN_0c7a27f4(iVar9,0x4c);
  if (puVar5 == (uint *)0x0) goto LAB_0c771bca;
  uStack_d6 = 1;
  uRam2010e138 = 0;
  uRam2010e13c = 0;
  uStack_f4 = FUN_0c7a0e3c(puVar5,*puVar5,4);
  uStack_104 = *puVar5;
  uRam2010e13c = uStack_f4;
  if (uStack_104 == 2) {
LAB_0c771be6:
    uRam2010e138 = CONCAT31(uRam2010e138._1_3_,(char)uStack_104);
  }
  else if (uStack_104 == 0x36) {
    uStack_104 = 3;
    uRam2010e138 = CONCAT31(uRam2010e138._1_3_,3);
  }
  else {
    if (uStack_104 == 1) goto LAB_0c771be6;
    uStack_d6 = 0;
    uRam2010e138 = (uint)uRam2010e138._1_3_ << 8;
    uRam2010e13c = 0;
    uStack_104 = *puVar5;
    uStack_108 = 0x2cddc764;
    FUN_0ca4ef40(3,0,0x2cc8d4d4,0x2cca1904);
    uStack_104 = uRam2010e138 & 0xff;
  }
  uStack_108 = 0x2cddc764;
  uStack_d4 = 0x2010e138;
  uStack_100 = uRam2010e13c;
  FUN_0ca4ef40(6,0,0x2cc8d4f4,0x2cca1904);
LAB_0c771bca:
  if (iVar9 != 0) {
    FUN_0ca57f88(iVar9);
  }
  FUN_0c770f28(0x1a,0x14,&uStack_f0,0xd0);
  return;
}


