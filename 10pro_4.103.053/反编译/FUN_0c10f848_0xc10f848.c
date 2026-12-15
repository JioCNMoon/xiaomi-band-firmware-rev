// FUN_0c10f848 @ 0xc10f848  (thumb)

uint FUN_0c10f848(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r7;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 in_stack_ffffffb8;
  undefined1 uVar17;
  undefined4 uVar16;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar17 = (undefined1)((uint)in_stack_ffffffb8 >> 0x18);
  iVar1 = *(int *)(unaff_r7 + 0x20);
  uStack_2c = 0;
  uVar7 = *(ushort *)(iVar1 + 0x30) | param_2;
  iVar2 = FUN_0c10dc94(iVar1,uVar7,0x76,&uStack_2c);
  if (iVar2 == 1) {
    uStack_3c = uStack_2c;
  }
  else {
    uStack_3c = FUN_0c110718(0x76);
    uVar7 = *(ushort *)(iVar1 + 0x30) | param_2;
  }
  uVar16 = CONCAT22(CONCAT11(uVar17,uStack_3c._2_1_),(undefined2)uStack_3c);
  uStack_2c = 0;
  iVar2 = FUN_0c10dc94(iVar1,uVar7,0x77,&uStack_2c);
  if (iVar2 == 1) {
    uStack_40 = uStack_2c;
  }
  else {
    uStack_40 = FUN_0c110718(0x77);
  }
  uVar7 = func_0x0c113a74(uVar16,uStack_40 & 0xff);
  uVar14 = uVar7 & 0xff;
  uVar12 = (uVar7 << 0x10) >> 0x18;
  uVar11 = (uVar7 << 8) >> 0x18;
  uVar8 = uVar7 >> 0x18;
  if (param_2 == 0) {
    iVar1 = func_0x0c113aec(iVar1);
  }
  do {
    while( true ) {
      if (iVar1 == 0) {
        return uVar14 | uVar12 << 8 | uVar11 << 0x10 | uVar8 << 0x18;
      }
      uStack_30 = 0;
      iVar2 = FUN_0c10dc94(iVar1,*(undefined2 *)(iVar1 + 0x30),0x77,&uStack_30,uVar16,uVar7);
      uVar3 = uStack_30;
      if (iVar2 != 1) {
        uVar3 = FUN_0c110718(0x77);
      }
      uVar9 = uVar8;
      uVar5 = uVar11;
      uVar6 = uVar12;
      uVar4 = uVar14;
      if ((uVar3 & 0xff) != 0) break;
LAB_0c10f8da:
      iVar1 = func_0x0c113aec(iVar1);
      uVar14 = uVar4;
      uVar12 = uVar6;
      uVar11 = uVar5;
      uVar8 = uVar9;
    }
    uStack_30 = 0;
    iVar2 = FUN_0c10dc94(iVar1,*(undefined2 *)(iVar1 + 0x30),0x76,&uStack_30,uVar16,uVar7);
    if (iVar2 == 1) {
      uStack_2c = uStack_30;
    }
    else {
      uStack_2c = FUN_0c110718(0x76);
    }
    uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,uStack_2c._2_1_),(undefined2)uStack_2c);
    uVar3 = func_0x0c113a74(uStack_30,uVar3 & 0xff);
    if ((0xfc < uVar8) || (uVar13 = uVar3 >> 0x18, uVar13 < 3)) goto LAB_0c10f8da;
    uVar4 = uVar3 & 0xff;
    uVar6 = uVar3 >> 8 & 0xff;
    uVar5 = uVar3 >> 0x10 & 0xff;
    uVar9 = uVar13;
    if (uVar8 < 3) goto LAB_0c10f8da;
    iVar2 = 0xff - uVar8;
    if (uVar13 == 0xff) {
      uVar5 = (uVar11 * uVar8 + iVar2 * uVar5) * 0x10000 >> 0x18;
      uVar6 = (uVar12 * uVar8 + iVar2 * uVar6) * 0x10000 >> 0x18;
      uVar4 = (uVar14 * uVar8 + uVar4 * iVar2) * 0x10000 >> 0x18;
      goto LAB_0c10f8da;
    }
    uVar3 = uVar8 * 0xff;
    uVar8 = ~((int)(iVar2 * (0xff - uVar13)) >> 8) & 0xff;
    uVar3 = uVar3 / uVar8;
    uVar10 = uVar3 & 0xff;
    uVar9 = uVar11;
    uVar13 = uVar12;
    uVar15 = uVar14;
    if ((uVar10 < 0xfd) && (uVar9 = uVar5, uVar13 = uVar6, uVar15 = uVar4, 2 < uVar10)) {
      uVar3 = ~uVar3 & 0xff;
      uVar9 = (uVar10 * uVar11 + uVar3 * uVar5) * 0x10000 >> 0x18;
      uVar13 = (uVar10 * uVar12 + uVar3 * uVar6) * 0x10000 >> 0x18;
      uVar15 = (uVar10 * uVar14 + uVar4 * uVar3) * 0x10000 >> 0x18;
    }
    iVar1 = func_0x0c113aec(iVar1);
    uVar14 = uVar15;
    uVar12 = uVar13;
    uVar11 = uVar9;
  } while( true );
}


