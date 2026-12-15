// FUN_0c836b00 @ 0xc836b00  (thumb)

int FUN_0c836b00(int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((piRam20115d48 == (int *)0x0) || (*piRam20115d48 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccb338c,0x2ccbb310,0x2cdedc5c);
    lVar12 = CONCAT44(lRam20115cd0._4_4_,(undefined4)lRam20115cd0);
    goto LAB_0c836c30;
  }
  iVar3 = FUN_0ca3ffd0(0x2cbcb06c);
  if (iVar3 == 0) {
    iVar3 = 0x2ccef414;
  }
  if ((cRam20115d44 == '\0') || (iVar4 = FUN_0ca4ed90(0x20115d18,*piRam20115d48,0x2c), iVar4 != 0))
  {
LAB_0c836b42:
    puVar8 = (undefined4 *)*piRam20115d48;
    puVar11 = puVar8;
    puVar1 = (undefined4 *)0x20115d18;
    do {
      puVar10 = puVar1;
      puVar9 = puVar11;
      uVar5 = puVar9[1];
      uVar6 = puVar9[2];
      uVar7 = puVar9[3];
      puVar11 = puVar9 + 4;
      *puVar10 = *puVar9;
      puVar10[1] = uVar5;
      puVar10[2] = uVar6;
      puVar10[3] = uVar7;
      puVar1 = puVar10 + 4;
    } while (puVar11 != puVar8 + 8);
    uVar5 = puVar9[5];
    uVar6 = puVar9[6];
    puVar10[4] = *puVar11;
    puVar10[5] = uVar5;
    puVar10[6] = uVar6;
    FUN_0ca4ecfc(0x20115cd8,iVar3,0x40);
    puVar11 = (undefined4 *)*piRam20115d48;
    uStack_4c = *puVar11;
    uStack_48 = puVar11[1];
    uStack_44 = puVar11[2];
    uStack_40 = puVar11[3];
    uStack_3c = puVar11[4];
    uStack_38 = puVar11[5];
    uStack_34 = puVar11[6];
    uStack_30 = puVar11[7];
    uStack_2c = puVar11[8];
    uStack_28 = puVar11[9];
    uStack_24 = puVar11[10];
    lVar12 = FUN_0ca532a0(&uStack_4c);
    cRam20115d44 = '\x01';
  }
  else {
    iVar4 = FUN_0ca4eea8(0x20115cd8,iVar3,0x40);
    lVar12 = CONCAT44(lRam20115cd0._4_4_,(undefined4)lRam20115cd0);
    if (iVar4 != 0) goto LAB_0c836b42;
  }
  lRam20115cd0._4_4_ = (undefined4)((ulonglong)lVar12 >> 0x20);
  uVar6 = lRam20115cd0._4_4_;
  lRam20115cd0._0_4_ = (undefined4)lVar12;
  uVar5 = (undefined4)lRam20115cd0;
  if (lVar12 != -1) {
    lRam20115cd0 = lVar12;
    uVar13 = FUN_0ca4fa14(0);
    uVar13 = FUN_0ca4fa64((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar5,uVar6);
    if (((param_1 == 0) &&
        ((piRam20115d48 == (int *)0x0 ||
         ((param_1 = piRam20115d48[0x37], param_1 == 0 &&
          (param_1 = piRam20115d48[0x38], param_1 == 0)))))) ||
       (uVar2 = *(ushort *)(param_1 + 0x3da), uVar2 == 0)) {
      uVar14 = 0x40bc200000000000;
    }
    else {
      if (0x17 < uVar2) {
        uVar2 = 0x18;
      }
      uVar14 = FUN_0ca9d338(uVar2);
      uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40ac2000);
    }
    iVar3 = FUN_0ca9d8f0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                         (int)((ulonglong)uVar14 >> 0x20));
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    return iVar3;
  }
LAB_0c836c30:
  lRam20115cd0._4_4_ = (undefined4)((ulonglong)lVar12 >> 0x20);
  lRam20115cd0._0_4_ = (undefined4)lVar12;
  return 0;
}


