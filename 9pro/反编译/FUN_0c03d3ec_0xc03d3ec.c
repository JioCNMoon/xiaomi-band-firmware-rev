// FUN_0c03d3ec @ 0xc03d3ec  (thumb)

undefined4
FUN_0c03d3ec(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
            undefined4 param_6)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar11;
  int iVar12;
  bool bVar13;
  int iVar14;
  undefined4 uVar10;
  
  if (((param_1 == (undefined4 *)0x0) || (param_5 == 0)) || (param_4 < 0)) {
    uVar10 = 0xffffffea;
    uVar1 = uRam200b2c38;
    goto LAB_0c03d50c;
  }
  bVar9 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar10 = getBasePriority();
    bVar9 = (byte)uVar10;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  iVar14 = param_4;
  if (param_1[2] != 0) {
    FUN_0c03c938();
  }
  param_1[2] = param_5;
  uVar8 = param_3 + 1;
  param_1[1] = param_6;
  param_4 = param_4 + (uint)(0xfffffffe < param_3);
  FUN_0c03bf5c();
  puVar2 = puRam200b2c10;
  if (puRam200b2c10 != (undefined4 *)0x0) {
    uVar11 = 0;
    iVar12 = 0;
    puVar3 = puRam200b2c10;
    puVar5 = puRam200b2c10;
    do {
      bVar13 = CARRY4(uVar11,puVar5[4]);
      uVar11 = uVar11 + puVar5[4];
      iVar12 = iVar12 + puVar5[5] + (uint)bVar13;
      puVar4 = puVar3;
      puVar3 = puVar5;
      if (-1 < iVar12) break;
      puVar6 = (undefined4 *)*puVar5;
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)0x0);
    do {
      if ((int)((param_4 - iVar12) - (uint)(uVar8 < uVar11)) < 0 !=
          (SBORROW4(param_4,iVar12) != SBORROW4(param_4 - iVar12,(uint)(uVar8 < uVar11))))
      goto LAB_0c03d4be;
      puVar5 = (undefined4 *)*puVar3;
      if (puVar5 == (undefined4 *)0x0) {
        bVar13 = uVar8 < uVar11;
        uVar8 = uVar8 - uVar11;
        param_4 = (param_4 - iVar12) - (uint)bVar13;
        *param_1 = 0;
        goto LAB_0c03d442;
      }
      bVar13 = CARRY4(uVar11,puVar5[4]);
      uVar11 = uVar11 + puVar5[4];
      iVar12 = iVar12 + puVar5[5] + (uint)bVar13;
      puVar4 = puVar3;
      puVar3 = puVar5;
    } while( true );
  }
  uRam200b2c38 = FUN_0c03a90a();
  *param_1 = 0;
LAB_0c03d442:
  puVar2 = param_1;
  puVar3 = param_1;
  if (puRam200b2c10 != (undefined4 *)0x0) {
    *puRam200b2c14 = param_1;
    puVar2 = puRam200b2c10;
    puVar3 = param_1;
  }
  goto LAB_0c03d4f2;
LAB_0c03d4be:
  uVar7 = puVar3[4];
  bVar13 = uVar8 < uVar11 - uVar7;
  uVar8 = uVar8 - (uVar11 - uVar7);
  param_4 = (param_4 - ((iVar12 - puVar3[5]) - (uint)(uVar11 < uVar7))) - (uint)bVar13;
  bVar13 = puRam200b2c10 == puVar3;
  puVar3[4] = uVar7 - uVar8;
  puVar3[5] = (puVar3[5] - param_4) - (uint)(uVar7 < uVar8);
  if (bVar13) {
    *param_1 = puVar2;
    puVar2 = param_1;
    puVar3 = puRam200b2c14;
    uRam200b2c38 = CONCAT44(uRam200b2c38._4_4_,(undefined4)uRam200b2c38);
    if (puRam200b2c10 == (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_1;
      uRam200b2c38 = CONCAT44(uRam200b2c38._4_4_,(undefined4)uRam200b2c38);
    }
  }
  else {
    FUN_0c064840(puVar4,param_1,0x200b2c10,uVar7 - uVar8,iVar14);
    puVar2 = puRam200b2c10;
    puVar3 = puRam200b2c14;
    uRam200b2c38 = CONCAT44(uRam200b2c38._4_4_,(undefined4)uRam200b2c38);
  }
LAB_0c03d4f2:
  puRam200b2c14 = puVar3;
  puRam200b2c10 = puVar2;
  param_1[4] = uVar8;
  param_1[5] = param_4;
  FUN_0c03ad08(0,1);
  FUN_0c03bea8();
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar9);
  }
  uVar10 = 0;
  uVar1 = uRam200b2c38;
LAB_0c03d50c:
  uRam200b2c38._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200b2c38._0_4_ = (undefined4)uVar1;
  return uVar10;
}


