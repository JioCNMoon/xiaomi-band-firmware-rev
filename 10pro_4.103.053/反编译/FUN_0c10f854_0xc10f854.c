// FUN_0c10f854 @ 0xc10f854  (thumb)

uint FUN_0c10f854(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r5;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined2 uStack0000000c;
  undefined1 uStack0000000e;
  uint in_stack_00000018;
  
  uVar9 = *(ushort *)(param_1 + 0x30) | param_2;
  iVar2 = FUN_0c10dc94(param_1,uVar9,0x76,&stack0x0000001c);
  _uStack0000000c = unaff_r5;
  if (iVar2 != 1) {
    _uStack0000000c = FUN_0c110718(0x76);
    uVar9 = *(ushort *)(param_1 + 0x30) | param_2;
  }
  param_5 = CONCAT22(CONCAT11(param_5._3_1_,uStack0000000e),uStack0000000c);
  iVar2 = FUN_0c10dc94(param_1,uVar9,0x77,&stack0x0000001c);
  if (iVar2 == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c110718(0x77);
  }
  uVar3 = func_0x0c113a74(param_5,uVar1);
  uVar9 = uVar3 & 0xff;
  uVar13 = (uVar3 << 0x10) >> 0x18;
  uVar12 = (uVar3 << 8) >> 0x18;
  uVar3 = uVar3 >> 0x18;
  if (param_2 == 0) {
    param_1 = func_0x0c113aec(param_1);
  }
  do {
    while( true ) {
      if (param_1 == 0) {
        return uVar9 | uVar13 << 8 | uVar12 << 0x10 | uVar3 << 0x18;
      }
      in_stack_00000018 = 0;
      iVar2 = FUN_0c10dc94(param_1,*(undefined2 *)(param_1 + 0x30),0x77,&stack0x00000018);
      uVar5 = in_stack_00000018;
      if (iVar2 != 1) {
        uVar5 = FUN_0c110718(0x77);
      }
      uVar10 = uVar3;
      uVar7 = uVar12;
      uVar8 = uVar13;
      uVar6 = uVar9;
      if ((uVar5 & 0xff) != 0) break;
LAB_0c10f8da:
      param_1 = func_0x0c113aec(param_1);
      uVar9 = uVar6;
      uVar13 = uVar8;
      uVar12 = uVar7;
      uVar3 = uVar10;
    }
    in_stack_00000018 = 0;
    iVar2 = FUN_0c10dc94(param_1,*(undefined2 *)(param_1 + 0x30),0x76,&stack0x00000018);
    uVar4 = in_stack_00000018;
    if (iVar2 != 1) {
      uVar4 = FUN_0c110718(0x76);
    }
    in_stack_00000018 =
         CONCAT22(CONCAT11(in_stack_00000018._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
    uVar5 = func_0x0c113a74(in_stack_00000018,uVar5 & 0xff);
    if ((0xfc < uVar3) || (uVar14 = uVar5 >> 0x18, uVar14 < 3)) goto LAB_0c10f8da;
    uVar6 = uVar5 & 0xff;
    uVar8 = uVar5 >> 8 & 0xff;
    uVar7 = uVar5 >> 0x10 & 0xff;
    uVar10 = uVar14;
    if (uVar3 < 3) goto LAB_0c10f8da;
    iVar2 = 0xff - uVar3;
    if (uVar14 == 0xff) {
      uVar7 = (uVar12 * uVar3 + iVar2 * uVar7) * 0x10000 >> 0x18;
      uVar8 = (uVar13 * uVar3 + iVar2 * uVar8) * 0x10000 >> 0x18;
      uVar6 = (uVar9 * uVar3 + uVar6 * iVar2) * 0x10000 >> 0x18;
      goto LAB_0c10f8da;
    }
    uVar5 = uVar3 * 0xff;
    uVar3 = ~((int)(iVar2 * (0xff - uVar14)) >> 8) & 0xff;
    uVar5 = uVar5 / uVar3;
    uVar11 = uVar5 & 0xff;
    uVar10 = uVar12;
    uVar14 = uVar13;
    uVar15 = uVar9;
    if ((uVar11 < 0xfd) && (uVar10 = uVar7, uVar14 = uVar8, uVar15 = uVar6, 2 < uVar11)) {
      uVar5 = ~uVar5 & 0xff;
      uVar10 = (uVar11 * uVar12 + uVar5 * uVar7) * 0x10000 >> 0x18;
      uVar14 = (uVar11 * uVar13 + uVar5 * uVar8) * 0x10000 >> 0x18;
      uVar15 = (uVar11 * uVar9 + uVar6 * uVar5) * 0x10000 >> 0x18;
    }
    param_1 = func_0x0c113aec(param_1);
    uVar9 = uVar15;
    uVar13 = uVar14;
    uVar12 = uVar10;
  } while( true );
}


