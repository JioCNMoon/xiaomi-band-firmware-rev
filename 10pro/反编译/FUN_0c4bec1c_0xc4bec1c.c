// FUN_0c4bec1c @ 0xc4bec1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4bec1c(int param_1,int param_2)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [12];
  ushort uStack_c8;
  byte bStack_c6;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  byte *pbStack_bc;
  undefined1 uStack_92;
  undefined1 auStack_90 [112];
  
  if (cRam200d4906 == '\0') {
    FUN_0c130d20(6,0x2cbb196c,0x2cb7aa24,0x2cd26d44);
    return;
  }
  func_0x0c4c8980(auStack_d8,0,0xb8);
  uStack_c8 = (ushort)param_1;
  bStack_c6 = (byte)param_2;
  if (param_1 - 0x2c4U < 3) {
    uStack_c8 = 0x15;
    uStack_c0 = 0x201;
    if (param_2 == 3) goto LAB_0c4beeb6;
    func_0x0c4c8db0(auStack_90,0x20113d7c,0x6c);
    uStack_92 = 1;
    FUN_0c4c0568(auStack_d8,auStack_d4);
    bVar3 = FUN_0c4ba58c(1);
    uVar13 = (uint)bVar3;
LAB_0c4bed5e:
    if (param_2 == 0) {
LAB_0c4bed78:
      bRam200d4905 = 1;
      iVar4 = FUN_0c4cd81c(param_1);
LAB_0c4becd0:
      if (uVar13 - 2 < 3) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = uVar13 - 2 < 3;
      iVar4 = FUN_0c4cd81c(param_1);
    }
  }
  else {
    uStack_c0 = 0x201;
    if (param_2 == 3) {
LAB_0c4beeb6:
      uStack_c0 = 0x201;
      const_cast();
    }
    func_0x0c4c8db0(auStack_90,0x20113d7c,0x6c);
    uStack_92 = 1;
    if (param_1 - 2U < 2) {
      uRam20113db6 = 0;
      uRam20113dca = 0;
      uRam20113dba = 0;
      uRam20113dce = 0;
      uRam20113dd6 = 0;
      uRam20113dd2 = 0;
      uRam20113dda = 0;
      uRam20113de2 = 0;
      uRam20113dde = 0;
      func_0x0c4c8db0(auStack_90,0x20113d7c,0x6c);
      uStack_92 = 0;
      FUN_0c4c0568(auStack_d8,auStack_d4);
      bVar3 = FUN_0c4ba58c(1);
      uVar13 = (uint)bVar3;
      if (param_2 == 0) goto LAB_0c4bed78;
      iVar4 = FUN_0c4cd81c(param_1);
      goto LAB_0c4becd0;
    }
    FUN_0c4c0568(auStack_d8,auStack_d4);
    bVar3 = FUN_0c4ba58c(1);
    uVar13 = (uint)bVar3;
    if (param_1 != 6) goto LAB_0c4bed5e;
    uVar5 = FUN_0c4f81a4(6);
    if (uVar13 == 1) {
      uVar5 = FUN_0c4f8010(uVar5,6);
    }
    puVar6 = (uint *)FUN_0c4f7e08(uVar5,0x3a);
    pbVar2 = _FUN_0c4bef20;
    if (puVar6 != (uint *)0x0) {
      uStack_be = 1;
      *_FUN_0c4bef20 = 0;
      pbVar2[4] = 0;
      pbVar2[5] = 0;
      pbVar2[6] = 0;
      pbVar2[7] = 0;
      uVar7 = FUN_0c4f7af4(puVar6,*puVar6,4);
      *(undefined4 *)(pbVar2 + 4) = uVar7;
      uVar9 = *puVar6;
      if (uVar9 == 2) {
LAB_0c4beeee:
        *pbVar2 = (byte)uVar9;
      }
      else if (uVar9 == 0x32) {
        uVar9 = 3;
        *pbVar2 = 3;
      }
      else {
        if (uVar9 == 1) goto LAB_0c4beeee;
        uStack_be = 0;
        *pbVar2 = 0;
        pbVar2[4] = 0;
        pbVar2[5] = 0;
        pbVar2[6] = 0;
        pbVar2[7] = 0;
        FUN_0c130d20(3,0x2cbb1998,0x2cb7aa24,0x2cd26d44,*puVar6);
        uVar9 = (uint)*pbVar2;
        uVar7 = *(undefined4 *)(pbVar2 + 4);
      }
      pbStack_bc = pbVar2;
      FUN_0c130d20(6,0x2cbb19b8,0x2cb7aa24,0x2cd26d44,uVar9,uVar7);
    }
    FUN_0c4f75d8(uVar5);
    if (param_2 == 0) {
      bRam200d4905 = 1;
      iVar4 = FUN_0c4cd81c(6);
    }
    else {
      iVar4 = FUN_0c4cd81c(6);
    }
    bVar1 = uVar13 - 2 < 3;
    iVar8 = FUN_0c4dceb0();
    if (iVar8 != 0) {
      bRam200d4905 = 0;
      FUN_0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44,uStack_c8,bStack_c6,(byte)uStack_c0,
                   uStack_c0._1_1_,0);
      goto LAB_0c4bed10;
    }
  }
  uVar13 = (uint)bRam200d4905;
  uVar9 = (uint)uStack_c0._1_1_;
  uVar10 = (uint)(byte)uStack_c0;
  uVar11 = (uint)bStack_c6;
  uVar12 = (uint)uStack_c8;
  FUN_0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44,uVar12,uVar11,uVar10,uVar9,uVar13);
  if ((!bVar1) && ((iVar4 == 0 || ((param_2 != 0 && (bRam200d4905 != 0)))))) {
    FUN_0c130d20(6,0x2cbb1a1c,0x2cb7aa24,0x2cd26d44,uVar12,uVar11,uVar10,uVar9,uVar13);
    return;
  }
LAB_0c4bed10:
  FUN_0c4be328(0x1a,0x14,auStack_d8,0xb8);
  return;
}


