// FUN_0c3e90c8 @ 0xc3e90c8  (thumb)

void FUN_0c3e90c8(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 uStack_26c;
  undefined1 uStack_268;
  undefined4 uStack_254;
  uint uStack_250;
  uint uStack_24c;
  uint uStack_248;
  uint uStack_244;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  FUN_0c130d20(6,0x2cb8099c,0x2cb80878,0x2cb80990,*(undefined2 *)(param_2 + 8));
  func_0x0c4c8980(auStack_228,0,0xff);
  func_0x0c4c8980(auStack_128,0,0xff);
  iVar3 = FUN_0c31adb0(0x2cb809ac,auStack_228,0);
  if (iVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar9 = FUN_0c1306fc(*puVar5);
    FUN_0c130d20(3,0x2cb809cc,0x2cb80878,0x2cb809ac,uVar9);
    fVar4 = 1013.25;
  }
  else {
    uVar12 = FUN_0c12bccc(auStack_228);
    fVar4 = (float)FUN_0c67e49c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    fVar4 = fVar4 * 0.01;
  }
  *(float *)(param_1 + 0x140) = fVar4;
  iVar3 = FUN_0c31adb0(0x2cb78250,auStack_128,0x2cb809e0);
  if (iVar3 != 0) {
    uStack_23c = CONCAT22(uStack_23c._2_2_,0x3a);
    iVar3 = FUN_0c13097c(auStack_128,&uStack_23c);
    if (iVar3 != 0) {
      uVar12 = FUN_0c12bccc();
      _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x40000000,0x3f847ae1);
      FUN_0c67e49c();
      uVar12 = FUN_0c67ddfc();
      goto LAB_0c3e914c;
    }
  }
  uVar12 = 0x408faa0000000000;
LAB_0c3e914c:
  uVar14 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x140));
  FUN_0c130d20(6,0x2cb809e8,0x2cb80878);
  uVar11 = (uint)*(ushort *)(param_2 + 8);
  uVar10 = uVar11;
  if (0xfe < uVar11) {
    uVar10 = 0xff;
  }
  *(char *)(param_1 + 0xf4) = (char)uVar10;
  iVar3 = FUN_0c36f2b4(uVar10);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0xfc) == 0) {
      iVar3 = FUN_0c689664(0x22c4);
      *(int *)(param_1 + 0xfc) = iVar3;
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb80a00,0x2cb80878);
        return;
      }
    }
    uVar9 = 0;
    uVar13 = *(undefined4 *)(param_1 + 0x140);
    uStack_23c = 0;
    uStack_238 = 0;
    uStack_234 = 0;
    uStack_230 = 0;
    uStack_254 = 0;
    uStack_22c = 0;
    if ((uVar10 & 0xff) - 4 < 2) {
      uVar9 = 1;
      uStack_268 = 0;
      uStack_26c = 1;
    }
    else if (uVar11 == 0xd0) {
      uStack_268 = *(undefined1 *)(param_2 + 0x8e);
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0xec) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      FUN_0c130d20(6,0x2cb80a2c,0x2cb80878,uStack_268,uVar14,uVar12);
      uStack_26c = 0;
    }
    else {
      uVar9 = 0;
      uStack_26c = 0;
      uStack_268 = 0;
    }
    uStack_250 = 0;
    uStack_24c = 0;
    uStack_248 = 0;
    uStack_244 = 0;
    FUN_0c141fe0(1,&uStack_250);
    uVar11 = uStack_250 * 0x7d;
    iVar3 = uStack_24c +
            ((((uStack_24c << 5 | uStack_250 >> 0x1b) - uStack_24c) -
             (uint)(uStack_250 * 0x20 < uStack_250)) * 4 | uStack_250 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_250 * 0x7c,uStack_250);
    uVar2 = (int)uStack_248 / 1000000;
    uVar6 = uStack_250 * 1000;
    iVar7 = uVar6 + uVar2;
    FUN_0c67ddfc(uVar13);
    uVar16 = 0;
    uVar17 = 0;
    uVar15 = 1;
    uVar18 = 1;
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb80a50,iVar7,iVar7,
               (iVar3 * 8 | uVar11 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar6,uVar2),
               uVar10,1,1,uVar9,0,0,1);
    uStack_22c._0_2_ = CONCAT11(uStack_268,(undefined1)uStack_22c);
    uStack_23c._0_3_ = CONCAT12(1,CONCAT11(1,(char)uVar10));
    uStack_23c = CONCAT13(uStack_26c,(undefined3)uStack_23c);
    uStack_238._0_2_ = CONCAT11(1,(undefined1)uStack_238);
    uStack_234 = 0x3f4ccccd;
    uStack_230 = uVar13;
    uVar11 = FUN_0c0cff38(*(undefined4 *)(param_1 + 0xfc),uStack_23c,uStack_238,0x3f4ccccd,uVar13,
                          uStack_22c,&uStack_254);
    if (uVar11 != 0) {
      FUN_0c130d20(3,0x2cb80a88,0x2cb80878,uVar11);
      return;
    }
    FUN_0c130d20(3,0x2cb80aac,0x2cb80878,uStack_254);
    *(undefined1 *)(param_1 + 0x240) = 1;
    uStack_250 = uVar11;
    uStack_24c = uVar11;
    uStack_248 = uVar11;
    uStack_244 = uVar11;
    FUN_0c141fe0(1,&uStack_250);
    uVar11 = (int)uStack_248 / 1000000;
    iVar3 = uStack_250 * 1000 + uVar11;
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb80acc,iVar3,iVar3,
               ((uStack_24c +
                ((((uStack_24c << 5 | uStack_250 >> 0x1b) - uStack_24c) -
                 (uint)(uStack_250 * 0x20 < uStack_250)) * 4 | uStack_250 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_250 * 0x7c,uStack_250)) * 8 | uStack_250 * 0x7d >> 0x1d) +
               ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_250 * 1000,uVar11),0x19,uVar10,uVar15,
               uVar9,uVar16,uVar17,uVar18);
    FUN_0c0d1428(0x41c80000,1);
    iVar3 = *(byte *)(param_2 + 0xb) - 2;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    uRam2010bd18 = (undefined1)iVar3;
    FUN_0c3e8f94(param_1);
    if (*(int *)(param_1 + 0xf8) != 0) {
      hr_mode_state(param_1);
    }
    cVar1 = *(char *)(param_2 + 0x34);
    cVar8 = cVar1;
    if (cVar1 != '\0') {
      cVar8 = '\x01';
    }
    FUN_0c130d20(3,0x2cb80ae4,0x2cb80878,cVar8,cVar1);
    FUN_0c0d2668(cVar8);
  }
  return;
}


