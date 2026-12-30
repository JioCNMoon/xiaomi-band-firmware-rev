// FUN_0c344fe0 @ 0xc344fe0  (thumb)

int FUN_0c344fe0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  bool bVar5;
  undefined8 unaff_d8;
  float fVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  if (param_1 < 2) {
    param_1 = 2;
  }
  if ((unaff_r8 == 0x370398) && ((int)((uint)((float)unaff_d8 < 12.0) << 0x1f) < 0)) {
    param_1 = 2;
  }
  FUN_0c14b1a8();
  FUN_0c130d20(1,0x2cb6be4c);
  iVar4 = param_1;
  lRam20107068 = CONCAT44(lRam20107068._4_4_,(uint)lRam20107068);
  if ((unaff_r5 < 0x65) &&
     (lRam20107068 = CONCAT44(lRam20107068._4_4_,(uint)lRam20107068), unaff_r5 != 0)) {
    lVar7 = FUN_0c131664(0);
    uVar1 = (undefined4)((ulonglong)lVar7 >> 0x20);
    lRam20107068 = FUN_0c31b0d0(0x2cd08e64,uVar1,0,0);
    uVar1 = FUN_0c130d20(1,0x2cb6bea4,(int)lVar7,uVar1);
    uVar2 = (uint)((ulonglong)(lVar7 - lRam20107068) >> 0x20);
    bVar5 = 0x3b < (uint)(lVar7 - lRam20107068);
    fVar6 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (uVar2 == 0 && bVar5 <= uVar2) {
      if (unaff_r5 < param_1) {
        iVar3 = param_1 - unaff_r5;
        if (0x16 < iVar3) goto LAB_0c34512a;
        iVar4 = unaff_r5;
        if (unaff_r6 == 0) goto LAB_0c345094;
      }
      else {
LAB_0c3450ce:
        uVar2 = 0x16;
LAB_0c3450d0:
        iRam200cc444 = unaff_r5;
        lVar7 = lRam20107068;
        if ((uint)(unaff_r5 - param_1) <= uVar2) goto LAB_0c34501c;
      }
    }
    else if (unaff_r6 == 0) {
      if (param_1 <= unaff_r5) goto LAB_0c3450ce;
      iVar3 = param_1 - unaff_r5;
      if (iVar3 < 0x17) {
LAB_0c345094:
        iVar4 = unaff_r5;
        if (((5 < iVar3) && (fVar6 != 2.0 && fVar6 < 2.0 == NAN(fVar6))) &&
           ((int)((uint)(fVar6 < 45.0) << 0x1f) < 0)) {
          iVar4 = unaff_r5 + 1;
        }
      }
      else {
        uVar8 = FUN_0c131664();
        uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
        lVar7 = FUN_0c31b0d0(0x2cd08e64,uVar1,0,0);
        lRam20107068 = lVar7;
        FUN_0c130d20(1,0x2cb6bea4,(int)uVar8,uVar1);
      }
    }
    else {
      iVar3 = FUN_0c14b1bc(uVar1,uVar2 - !bVar5);
      if ((iVar3 == 0) && (-1 < (int)((uint)(fVar6 < 7.0) << 0x1f))) {
        if (param_1 <= unaff_r5) {
          uVar2 = 0xf;
          goto LAB_0c3450d0;
        }
        iVar4 = unaff_r5;
        if (0xf < param_1 - unaff_r5) {
LAB_0c34512a:
          uVar8 = FUN_0c131664(0);
          iVar3 = (int)((ulonglong)uVar8 >> 0x20);
          uVar2 = (uint)uVar8;
          lVar7 = FUN_0c31b0d0(0x2cd08e64,iVar3,0,0);
          lRam20107068 = lVar7;
          FUN_0c130d20(1,0x2cb6bea4,uVar2,iVar3);
          iVar4 = param_1;
          if ((iVar3 - lRam20107068._4_4_ == (uint)(uVar2 < (uint)lRam20107068) &&
               (uint)(0x3b < uVar2 - (uint)lRam20107068) <=
               (iVar3 - lRam20107068._4_4_) - (uint)(uVar2 < (uint)lRam20107068)) && (unaff_r6 == 1)
             ) {
            iRam200cc444 = unaff_r5;
            FUN_0c130d20();
            lVar7 = lRam20107068;
            goto LAB_0c34501c;
          }
        }
      }
      else {
        if (param_1 <= unaff_r5) goto LAB_0c3450ce;
        iVar4 = unaff_r5;
        if (0x16 < param_1 - unaff_r5) goto LAB_0c34512a;
      }
    }
  }
  iRam200cc444 = iVar4;
  lVar7 = lRam20107068;
LAB_0c34501c:
  lRam20107068._4_4_ = (int)((ulonglong)lVar7 >> 0x20);
  lRam20107068._0_4_ = (uint)lVar7;
  uRam201070a8 = 1;
  return iRam200cc444;
}


