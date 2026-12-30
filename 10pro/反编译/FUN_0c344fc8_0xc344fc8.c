// FUN_0c344fc8 @ 0xc344fc8  (thumb)

int FUN_0c344fc8(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_r3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  bool bVar6;
  float unaff_s16;
  longlong lVar7;
  undefined8 uVar8;
  
  if (unaff_r8 < in_r3) {
    if ((unaff_r6 == 0) && (unaff_r5 < 3)) {
      FUN_0c14b1a8();
      FUN_0c130d20(1,0x2cb6bdf0);
      iRam200cc444 = 2;
      lVar7 = CONCAT44(lRam20107068._4_4_,(uint)lRam20107068);
      goto LAB_0c34501c;
    }
    iVar1 = FUN_0c31c554();
    if (iVar1 < 2) {
      iVar1 = 2;
    }
    if ((unaff_r8 == 0x370398) && ((int)((uint)(unaff_s16 < 12.0) << 0x1f) < 0)) {
      iVar1 = 2;
    }
  }
  else {
    iVar1 = FUN_0c31c554();
    if (iVar1 < 2) {
      iVar1 = 2;
    }
  }
  FUN_0c14b1a8();
  FUN_0c130d20(1,0x2cb6be4c);
  iVar5 = iVar1;
  lRam20107068 = CONCAT44(lRam20107068._4_4_,(uint)lRam20107068);
  if ((unaff_r5 < 0x65) &&
     (lRam20107068 = CONCAT44(lRam20107068._4_4_,(uint)lRam20107068), unaff_r5 != 0)) {
    lVar7 = FUN_0c131664(0);
    uVar2 = (undefined4)((ulonglong)lVar7 >> 0x20);
    lRam20107068 = FUN_0c31b0d0(0x2cd08e64,uVar2,0,0);
    uVar2 = FUN_0c130d20(1,0x2cb6bea4,(int)lVar7,uVar2);
    uVar3 = (uint)((ulonglong)(lVar7 - lRam20107068) >> 0x20);
    bVar6 = 0x3b < (uint)(lVar7 - lRam20107068);
    if (uVar3 == 0 && bVar6 <= uVar3) {
      if (unaff_r5 < iVar1) {
        iVar4 = iVar1 - unaff_r5;
        if (0x16 < iVar4) goto LAB_0c34512a;
        iVar5 = unaff_r5;
        if (unaff_r6 == 0) goto LAB_0c345094;
      }
      else {
LAB_0c3450ce:
        uVar3 = 0x16;
LAB_0c3450d0:
        iRam200cc444 = unaff_r5;
        lVar7 = lRam20107068;
        if ((uint)(unaff_r5 - iVar1) <= uVar3) goto LAB_0c34501c;
      }
    }
    else if (unaff_r6 == 0) {
      if (iVar1 <= unaff_r5) goto LAB_0c3450ce;
      iVar4 = iVar1 - unaff_r5;
      if (iVar4 < 0x17) {
LAB_0c345094:
        iVar5 = unaff_r5;
        if (((5 < iVar4) && (param_1 != 2.0 && param_1 < 2.0 == NAN(param_1))) &&
           ((int)((uint)(param_1 < 45.0) << 0x1f) < 0)) {
          iVar5 = unaff_r5 + 1;
        }
      }
      else {
        uVar8 = FUN_0c131664();
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        lVar7 = FUN_0c31b0d0(0x2cd08e64,uVar2,0,0);
        lRam20107068 = lVar7;
        FUN_0c130d20(1,0x2cb6bea4,(int)uVar8,uVar2);
      }
    }
    else {
      iVar4 = FUN_0c14b1bc(uVar2,uVar3 - !bVar6);
      if ((iVar4 == 0) && (-1 < (int)((uint)(param_1 < 7.0) << 0x1f))) {
        if (iVar1 <= unaff_r5) {
          uVar3 = 0xf;
          goto LAB_0c3450d0;
        }
        iVar5 = unaff_r5;
        if (0xf < iVar1 - unaff_r5) {
LAB_0c34512a:
          uVar8 = FUN_0c131664(0);
          iVar4 = (int)((ulonglong)uVar8 >> 0x20);
          uVar3 = (uint)uVar8;
          lVar7 = FUN_0c31b0d0(0x2cd08e64,iVar4,0,0);
          lRam20107068 = lVar7;
          FUN_0c130d20(1,0x2cb6bea4,uVar3,iVar4);
          iVar5 = iVar1;
          if ((iVar4 - lRam20107068._4_4_ == (uint)(uVar3 < (uint)lRam20107068) &&
               (uint)(0x3b < uVar3 - (uint)lRam20107068) <=
               (iVar4 - lRam20107068._4_4_) - (uint)(uVar3 < (uint)lRam20107068)) && (unaff_r6 == 1)
             ) {
            iRam200cc444 = unaff_r5;
            FUN_0c130d20();
            lVar7 = lRam20107068;
            goto LAB_0c34501c;
          }
        }
      }
      else {
        if (iVar1 <= unaff_r5) goto LAB_0c3450ce;
        iVar5 = unaff_r5;
        if (0x16 < iVar1 - unaff_r5) goto LAB_0c34512a;
      }
    }
  }
  iRam200cc444 = iVar5;
  lVar7 = lRam20107068;
LAB_0c34501c:
  lRam20107068._4_4_ = (int)((ulonglong)lVar7 >> 0x20);
  lRam20107068._0_4_ = (uint)lVar7;
  uRam201070a8 = 1;
  return iRam200cc444;
}


