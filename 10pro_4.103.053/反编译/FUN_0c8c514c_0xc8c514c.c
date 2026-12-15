// FUN_0c8c514c @ 0xc8c514c  (thumb)

void FUN_0c8c514c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar1 = func_0x0c5976f0(param_2);
  puVar2 = (ushort *)func_0x0c596908(param_2);
  iVar3 = func_0x0c596998(param_2);
  if (iVar3 == iRam200eb370) {
LAB_0c8c52c0:
    if ((int)((uint)*(byte *)(*(int *)(iVar1 + 0x84) + 10) << 0x1f) < 0) {
      uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,(char)puVar2[3]),puVar2[2]);
      func_0x0c597000(iVar1,uStack_30,0);
      if ((char)*puVar2 == '\0') {
        uVar8 = 0;
      }
      else {
        uVar8 = 0xff;
      }
      (*(code *)0x2c5a45)(iVar1,uVar8,0);
      return;
    }
  }
  else {
    if (iVar3 == iRam200eb374) goto LAB_0c8c518a;
    iVar6 = func_0x0c595ce0(0x2cdfe824,param_2);
    if (iVar6 != 1) {
      return;
    }
    if (iVar3 == iRam200eb370) goto LAB_0c8c52c0;
  }
  if (iVar3 != iRam200eb374) {
    return;
  }
LAB_0c8c518a:
  uVar11 = (uint)*puVar2;
  if (*(ushort *)(iVar1 + 0x70) != uVar11) {
    *(ushort *)(iVar1 + 0x70) = *puVar2;
    func_0x0c597708(iVar1,uVar11);
    uStack_30 = 0;
    iStack_2c = 0;
    func_0x0c5974f0(iVar1);
    uVar4 = func_0x0c5967c8(iVar1);
    uVar5 = func_0x0c597850(iVar1);
    iVar6 = func_0x0c596de8(iVar1);
    iVar7 = func_0x0c596fa0(iVar1);
    func_0x0c595ed8(iVar1,&uStack_30);
    uVar12 = FixedToFP(uVar11,0x20,0x20,8,0,0);
    uVar13 = FUN_0ca9d35c(uVar12);
    iVar3 = iStack_2c;
    uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar12 = (undefined4)uVar13;
    if ((uStack_30 == iVar6 / 2) && (iStack_2c == iVar7 / 2)) {
      uVar13 = FUN_0ca9d338(iVar6);
      uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = FUN_0ca9d338(uVar4);
      uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar12,uVar9);
      uVar15 = FUN_0ca9d40c((int)uVar13,uVar10,uVar12,uVar9);
      uVar13 = FUN_0ca9d09c((int)uVar13,uVar10,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
      FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                   (int)((ulonglong)uVar13 >> 0x20));
      uVar4 = FUN_0ca9d96c();
      uVar14 = FUN_0ca9d338(iVar7);
      uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar13 = FUN_0ca9d338(uVar5);
      uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar12,uVar9);
      uVar15 = FUN_0ca9d40c((int)uVar14,uVar10,uVar12,uVar9);
      uVar14 = FUN_0ca9d09c((int)uVar14,uVar10,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    }
    else {
      uVar13 = FUN_0ca9d338();
      uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = FUN_0ca9d338(uVar4);
      uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar12,uVar9);
      uVar15 = FUN_0ca9d40c((int)uVar13,uVar10,uVar12,uVar9);
      uVar13 = FUN_0ca9d09c((int)uVar13,uVar10,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                   (int)((ulonglong)uVar13 >> 0x20));
      uVar4 = FUN_0ca9d96c();
      uVar14 = FUN_0ca9d338(iVar3);
      uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar13 = FUN_0ca9d338(uVar5);
      uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar12,uVar9);
      uVar15 = FUN_0ca9d40c((int)uVar14,uVar10,uVar12,uVar9);
      uVar14 = FUN_0ca9d09c((int)uVar14,uVar10,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    }
    FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                 (int)((ulonglong)uVar14 >> 0x20));
    uVar5 = FUN_0ca9d96c();
    func_0x0c595e38(iVar1,uVar4,uVar5);
  }
  return;
}


