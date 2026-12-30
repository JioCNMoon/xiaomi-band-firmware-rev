// FUN_0c047ed8 @ 0xc047ed8  (thumb)

uint FUN_0c047ed8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 in_stack_ffffffb8;
  undefined1 uVar16;
  undefined4 uVar15;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar16 = (undefined1)((uint)in_stack_ffffffb8 >> 0x18);
  uStack_2c = 0;
  uVar6 = *(ushort *)(param_1 + 0x30) | param_2;
  iVar1 = FUN_0c0464a4(param_1,uVar6,0x76,&uStack_2c);
  if (iVar1 == 1) {
    uStack_3c = uStack_2c;
  }
  else {
    uStack_3c = FUN_0c048ca8(0x76);
    uVar6 = *(ushort *)(param_1 + 0x30) | param_2;
  }
  uVar15 = CONCAT22(CONCAT11(uVar16,uStack_3c._2_1_),(undefined2)uStack_3c);
  uStack_2c = 0;
  iVar1 = FUN_0c0464a4(param_1,uVar6,0x77,&uStack_2c);
  if (iVar1 == 1) {
    uStack_40 = uStack_2c;
  }
  else {
    uStack_40 = FUN_0c048ca8(0x77);
  }
  uVar6 = func_0x0c04ce64(uVar15,uStack_40 & 0xff);
  uVar13 = uVar6 & 0xff;
  uVar11 = (uVar6 << 0x10) >> 0x18;
  uVar10 = (uVar6 << 8) >> 0x18;
  uVar7 = uVar6 >> 0x18;
  if (param_2 == 0) {
    param_1 = func_0x0c04cf3c(param_1);
  }
  do {
    while( true ) {
      if (param_1 == 0) {
        return uVar13 | uVar11 << 8 | uVar10 << 0x10 | uVar7 << 0x18;
      }
      uStack_30 = 0;
      iVar1 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x77,&uStack_30,uVar15,uVar6);
      uVar2 = uStack_30;
      if (iVar1 != 1) {
        uVar2 = FUN_0c048ca8(0x77);
      }
      uVar8 = uVar7;
      uVar4 = uVar10;
      uVar5 = uVar11;
      uVar3 = uVar13;
      if ((uVar2 & 0xff) != 0) break;
LAB_0c047f66:
      param_1 = func_0x0c04cf3c(param_1);
      uVar13 = uVar3;
      uVar11 = uVar5;
      uVar10 = uVar4;
      uVar7 = uVar8;
    }
    uStack_30 = 0;
    iVar1 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),0x76,&uStack_30,uVar15,uVar6);
    if (iVar1 == 1) {
      uStack_2c = uStack_30;
    }
    else {
      uStack_2c = FUN_0c048ca8(0x76);
    }
    uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,uStack_2c._2_1_),(undefined2)uStack_2c);
    uVar2 = func_0x0c04ce64(uStack_30,uVar2 & 0xff);
    if ((0xfc < uVar7) || (uVar12 = uVar2 >> 0x18, uVar12 < 3)) goto LAB_0c047f66;
    uVar3 = uVar2 & 0xff;
    uVar5 = uVar2 >> 8 & 0xff;
    uVar4 = uVar2 >> 0x10 & 0xff;
    uVar8 = uVar12;
    if (uVar7 < 3) goto LAB_0c047f66;
    iVar1 = 0xff - uVar7;
    if (uVar12 == 0xff) {
      uVar4 = (uVar10 * uVar7 + iVar1 * uVar4) * 0x10000 >> 0x18;
      uVar5 = (uVar11 * uVar7 + iVar1 * uVar5) * 0x10000 >> 0x18;
      uVar3 = (uVar13 * uVar7 + uVar3 * iVar1) * 0x10000 >> 0x18;
      goto LAB_0c047f66;
    }
    uVar2 = uVar7 * 0xff;
    uVar7 = ~((int)(iVar1 * (0xff - uVar12)) >> 8) & 0xff;
    uVar2 = uVar2 / uVar7;
    uVar9 = uVar2 & 0xff;
    uVar8 = uVar10;
    uVar12 = uVar11;
    uVar14 = uVar13;
    if ((uVar9 < 0xfd) && (uVar8 = uVar4, uVar12 = uVar5, uVar14 = uVar3, 2 < uVar9)) {
      uVar2 = ~uVar2 & 0xff;
      uVar8 = (uVar9 * uVar10 + uVar2 * uVar4) * 0x10000 >> 0x18;
      uVar12 = (uVar9 * uVar11 + uVar2 * uVar5) * 0x10000 >> 0x18;
      uVar14 = (uVar9 * uVar13 + uVar3 * uVar2) * 0x10000 >> 0x18;
    }
    param_1 = func_0x0c04cf3c(param_1);
    uVar13 = uVar14;
    uVar11 = uVar12;
    uVar10 = uVar8;
  } while( true );
}


