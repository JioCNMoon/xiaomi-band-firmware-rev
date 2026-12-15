// FUN_0cb1ed2c @ 0xcb1ed2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0cb1ed2c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  bool bVar12;
  ulonglong uVar13;
  char *pcVar14;
  char cStack_80;
  char acStack_7f [30];
  undefined1 auStack_61 [33];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_2a = 0;
  uVar13 = FUN_0cb1dc0c();
  uStack_40 = uVar13;
  FUN_0cb2a138(0x2cd14240,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0x7c);
  puVar1 = auStack_61 + 1;
  func_0x0cbbb510(puVar1,0,0x20);
  FUN_0ca46938(puVar1,0x20,0x2cbe9dcc,uStack_40._4_4_,uStack_40,uVar13);
  uVar5 = func_0x0cbbb1f8(puVar1);
  FUN_0cb2a138(0x2cd1426c,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0x80,uVar5,puVar1);
  pcVar11 = &cStack_80;
  func_0x0cbbb510(pcVar11,0,0x20);
  iVar6 = func_0x0cbbb1f8(puVar1);
  func_0x0cbbb388(pcVar11,puVar1,iVar6 + -8);
  FUN_0cb2a138(0x2cd1429c,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0x85,pcVar11);
  if (cStack_80 == '-') {
    pcVar11 = acStack_7f;
  }
  pcVar14 = pcVar11;
  FUN_0cb2a138(0x2cd142c8,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0x8a,pcVar11);
  FUN_0ca46c20(pcVar11,0x2cbe9dcc,&uStack_40);
  uVar13 = uStack_40;
  FUN_0cb2a138(0x2cd142f4,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0x8d,pcVar14,uStack_40);
  iVar6 = 0;
  while( true ) {
    if (7 < iVar6) break;
    iVar7 = func_0x0cbbb1f8(auStack_61 + 1);
    uVar2 = auStack_61[iVar7 - iVar6];
    FUN_0cb2a138(0x2cd14324,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0x98,uVar2,uVar13);
    *(undefined1 *)((int)&uStack_38 + iVar6) = uVar2;
    iVar6 = iVar6 + 1;
  }
  FUN_0cb2a138(0x2cd1434c,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0x9b,&uStack_38,uVar13);
  iVar6 = 0;
  uVar4 = uStack_40;
  while( true ) {
    uStack_40._4_4_ = (uint)(uVar4 >> 0x20);
    uStack_40._0_4_ = (uint)uVar4;
    uStack_40 = uVar4;
    if (6 < iVar6) break;
    uVar8 = (((int)(uVar4 & 0xfffffff3fffffff) +
              ((uint)uStack_40 >> 0x1e | (int)((uVar4 & 0xfffffff3fffffff) >> 0x20) << 2) +
             (uStack_40._4_4_ >> 0x1c)) - ((int)uStack_40._4_4_ >> 0x1f)) % 9 +
            ((int)uStack_40._4_4_ >> 0x1f & 0xfffffff8U);
    lVar3 = (ulonglong)((uint)uStack_40 - uVar8) * 0x38e38e39;
    uVar9 = (uint)lVar3;
    if ((int)((int)((ulonglong)lVar3 >> 0x20) +
             ((uStack_40._4_4_ - ((int)uVar8 >> 0x1f)) - (uint)((uint)uStack_40 < uVar8)) *
             0x38e38e39 + ((uint)uStack_40 - uVar8) * -0x71c71c72) < 0) {
      uVar9 = uVar9 + 3;
    }
    iVar10 = (uint)uStack_40 + (uVar9 >> 2) * -0x24;
    iVar7 = iVar10;
    FUN_0cb2a138(0x2cd14374,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0xa2,iVar10,uVar13);
    *(undefined1 *)((int)&uStack_30 + iVar6) = *(undefined1 *)(iVar10 + 0x2ccfd300);
    uVar9 = (((int)(uStack_40 & 0xfffffff3fffffff) +
              ((uint)uStack_40 >> 0x1e | (int)((uStack_40 & 0xfffffff3fffffff) >> 0x20) << 2) +
             (uStack_40._4_4_ >> 0x1c)) - ((int)uStack_40._4_4_ >> 0x1f)) % 9 +
            ((int)uStack_40._4_4_ >> 0x1f & 0xfffffff8U);
    lVar3 = (ulonglong)((uint)uStack_40 - uVar9) * 0x38e38e39;
    uVar8 = (uint)lVar3;
    iVar10 = (int)((ulonglong)lVar3 >> 0x20) +
             ((uStack_40._4_4_ - ((int)uVar9 >> 0x1f)) - (uint)((uint)uStack_40 < uVar9)) *
             0x38e38e39 + ((uint)uStack_40 - uVar9) * -0x71c71c72;
    if (iVar10 < 0) {
      bVar12 = 0xfffffffc < uVar8;
      uVar8 = uVar8 + 3;
      iVar10 = iVar10 + (uint)bVar12;
    }
    uVar8 = uVar8 >> 2 | iVar10 << 0x1e;
    iVar10 = iVar10 >> 2;
    uStack_40._0_4_ = uVar8;
    uStack_40._4_4_ = iVar10;
    FUN_0cb2a138(0x2cd1439c,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0xa6,iVar7,uVar8,iVar10);
    uVar13 = CONCAT44(iVar10,uVar8);
    uVar4 = CONCAT44(uStack_40._4_4_,(uint)uStack_40);
    iVar6 = iVar6 + 1;
  }
  FUN_0cb2a138(0x2cd1434c,0x2cbbff2c,0x2cd13724,0x2ce92cbc,0xa8,&uStack_38,uVar13);
  *param_4 = 0xf;
  *param_3 = uStack_38;
  param_3[1] = uStack_34;
  param_3[2] = uStack_30;
  *(undefined2 *)(param_3 + 3) = uStack_2c;
  *(undefined1 *)((int)param_3 + 0xe) = uStack_2a;
  *(undefined1 *)((int)param_3 + 0xf) = 0;
  func_0x0cbbb0c0(_FUN_0cb1eff4,param_3);
  return;
}


