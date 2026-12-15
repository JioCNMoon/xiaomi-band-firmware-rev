// FUN_0c8c3fac @ 0xc8c3fac  (thumb)

/* WARNING: Possible PIC construction at 0x0c8c4010: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8c4042: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8c41bc: Changing call to branch */

void FUN_0c8c3fac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0c596998(param_2);
  puVar2 = (ushort *)func_0x0c596908(param_2);
  iVar3 = func_0x0c5976f0(param_2);
  if (iVar1 == iRam200eb374) {
    if (iVar1 != iRam200eb370) {
LAB_0c8c40aa:
      uVar11 = (uint)*puVar2;
      if (*(ushort *)(iVar3 + 0x7e) == uVar11) {
        return;
      }
      uVar4 = FixedToFP(uVar11,0x20,0x20,8,0,0);
      *(ushort *)(iVar3 + 0x7e) = *puVar2;
      uVar12 = FUN_0ca9d35c(uVar4);
      uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar4 = (undefined4)uVar12;
      func_0x0c5974f0(iVar3);
      uVar6 = func_0x0c5967c8(iVar3);
      uVar7 = func_0x0c597850(iVar3);
      uVar8 = func_0x0c596de8(iVar3);
      uVar9 = func_0x0c596fa0(iVar3);
      uVar12 = FUN_0ca9d338(uVar8);
      uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0ca9d338(uVar6);
      uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar10);
      uVar14 = FUN_0ca9d40c((int)uVar12,uVar8,uVar4,uVar10);
      uVar12 = FUN_0ca9d09c((int)uVar12,uVar8,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
      uVar12 = FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar13 = FUN_0ca9d338(uVar9);
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = FUN_0ca9d338(uVar7);
      uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar10);
      uVar15 = FUN_0ca9d40c((int)uVar13,uVar6,uVar4,uVar10);
      uVar13 = FUN_0ca9d09c((int)uVar13,uVar6,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
      FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                   (int)((ulonglong)uVar13 >> 0x20));
      uVar4 = FUN_0ca9d96c();
      uVar6 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      func_0x0c595e38(iVar3,uVar6,uVar4);
      if ((*(int *)(iVar3 + 0x38) != 0) && (*(char *)(iVar3 + 0x34) == '\0')) {
        FUN_0c8809e0(*(int *)(iVar3 + 0x38),uVar11);
      }
      iVar1 = *(int *)(iVar3 + 0x40);
      if ((iVar1 == 0) && (iVar1 = *(int *)(iVar3 + 0x48), iVar1 == 0)) {
        return;
      }
      (*(code *)0x1c074089)(iVar1,uVar11);
      return;
    }
  }
  else if (iVar1 != iRam200eb370) {
    iVar5 = func_0x0c595ce0(0x2cdfe7d0,param_2);
    if (iVar5 != 1) {
      return;
    }
    if (iVar1 != iRam200eb370) {
      if (iVar1 != iRam200eb374) {
        return;
      }
      goto LAB_0c8c40aa;
    }
  }
  if ((*(int *)(iVar3 + 0x3c) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 0x3c) + 9) << 0x1f))) {
    if ((*(int *)(iVar3 + 0x44) == 0) ||
       (-1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 0x44) + 9) << 0x1f))) {
      if ((*(int *)(iVar3 + 0x68) == 0) ||
         (-1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 0x68) + 9) << 0x1f))) {
        return;
      }
      if ((char)*puVar2 == '\0') {
        func_0x0c596d80(*(undefined4 *)(iVar3 + 0x48),0);
      }
      else {
        func_0x0c596d80(*(undefined4 *)(iVar3 + 0x48),0xff,0);
      }
      uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,(char)puVar2[3]),puVar2[2]);
      uVar4 = *(undefined4 *)(iVar3 + 0x48);
      uStack_34 = uStack_2c;
    }
    else {
      if ((char)*puVar2 == '\0') {
        func_0x0c596d80(*(undefined4 *)(iVar3 + 0x40),0);
      }
      else {
        func_0x0c596d80(*(undefined4 *)(iVar3 + 0x40),0xff,0);
      }
      uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,(char)puVar2[3]),puVar2[2]);
      uVar4 = *(undefined4 *)(iVar3 + 0x40);
      uStack_34 = uStack_30;
    }
  }
  else {
    if ((char)*puVar2 == '\0') {
      func_0x0c596d80(*(undefined4 *)(iVar3 + 0x38),0);
    }
    else {
      func_0x0c596d80(*(undefined4 *)(iVar3 + 0x38),0xff,0);
    }
    uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,(char)puVar2[3]),puVar2[2]);
    uVar4 = *(undefined4 *)(iVar3 + 0x38);
  }
  (*(code *)0x2c5a19)(uVar4,uStack_34,0);
  return;
}


