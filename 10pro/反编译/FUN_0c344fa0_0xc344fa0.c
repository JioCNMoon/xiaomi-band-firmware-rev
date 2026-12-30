// FUN_0c344fa0 @ 0xc344fa0  (thumb)

int FUN_0c344fa0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  iVar2 = FUN_0c14b1a8();
  cVar1 = FUN_0c14b1d8();
  fVar8 = (float)FUN_0c31bcfc();
  fVar9 = (float)FUN_0c31be40();
  if (iVar2 < 3700000) {
    if ((cVar1 == '\0') && (param_1 < 3)) {
      uVar4 = FUN_0c14b1a8();
      FUN_0c130d20(1,0x2cb6bdf0,param_1,0,uVar4);
      iRam200cc444 = 2;
      lVar10 = CONCAT44(lRam20107068._4_4_,(uint)lRam20107068);
      goto LAB_0c34501c;
    }
    iVar3 = FUN_0c31c554(iVar2,cVar1);
    if (iVar3 < 2) {
      iVar3 = 2;
    }
    if ((iVar2 == 0x370398) && ((int)((uint)(fVar8 < 12.0) << 0x1f) < 0)) {
      iVar3 = 2;
    }
  }
  else {
    iVar3 = FUN_0c31c554(iVar2,cVar1);
    if (iVar3 < 2) {
      iVar3 = 2;
    }
  }
  uVar4 = FUN_0c14b1a8();
  FUN_0c130d20(1,0x2cb6be4c,param_1,iVar3,cVar1,uVar4);
  iVar2 = iVar3;
  lRam20107068 = CONCAT44(lRam20107068._4_4_,(uint)lRam20107068);
  if ((param_1 < 0x65) &&
     (lRam20107068 = CONCAT44(lRam20107068._4_4_,(uint)lRam20107068), param_1 != 0)) {
    lVar10 = FUN_0c131664(0);
    uVar4 = (undefined4)((ulonglong)lVar10 >> 0x20);
    lRam20107068 = FUN_0c31b0d0(0x2cd08e64,uVar4,0,0);
    uVar4 = FUN_0c130d20(1,0x2cb6bea4,(int)lVar10,uVar4,lRam20107068);
    uVar5 = (uint)((ulonglong)(lVar10 - lRam20107068) >> 0x20);
    bVar7 = 0x3b < (uint)(lVar10 - lRam20107068);
    if (uVar5 == 0 && bVar7 <= uVar5) {
      if (param_1 < iVar3) {
        iVar6 = iVar3 - param_1;
        if (0x16 < iVar6) goto LAB_0c34512a;
        iVar2 = param_1;
        if (cVar1 == '\0') goto LAB_0c345094;
      }
      else {
LAB_0c3450ce:
        uVar5 = 0x16;
LAB_0c3450d0:
        iRam200cc444 = param_1;
        lVar10 = lRam20107068;
        if ((uint)(param_1 - iVar3) <= uVar5) goto LAB_0c34501c;
      }
    }
    else if (cVar1 == '\0') {
      if (iVar3 <= param_1) goto LAB_0c3450ce;
      iVar6 = iVar3 - param_1;
      if (iVar6 < 0x17) {
LAB_0c345094:
        iVar2 = param_1;
        if (((5 < iVar6) && (fVar9 != 2.0 && fVar9 < 2.0 == NAN(fVar9))) &&
           ((int)((uint)(fVar9 < 45.0) << 0x1f) < 0)) {
          iVar2 = param_1 + 1;
        }
      }
      else {
        uVar11 = FUN_0c131664(0);
        uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        lVar10 = FUN_0c31b0d0(0x2cd08e64,uVar4,0,0);
        lRam20107068 = lVar10;
        FUN_0c130d20(1,0x2cb6bea4,(int)uVar11,uVar4,lVar10);
      }
    }
    else {
      iVar6 = FUN_0c14b1bc(uVar4,uVar5 - !bVar7);
      if ((iVar6 == 0) && (-1 < (int)((uint)(fVar9 < 7.0) << 0x1f))) {
        if (iVar3 <= param_1) {
          uVar5 = 0xf;
          goto LAB_0c3450d0;
        }
        iVar2 = param_1;
        if (0xf < iVar3 - param_1) {
LAB_0c34512a:
          uVar11 = FUN_0c131664(0);
          iVar6 = (int)((ulonglong)uVar11 >> 0x20);
          uVar5 = (uint)uVar11;
          lVar10 = FUN_0c31b0d0(0x2cd08e64,iVar6,0,0);
          lRam20107068 = lVar10;
          FUN_0c130d20(1,0x2cb6bea4,uVar5,iVar6,lVar10);
          iVar2 = iVar3;
          if ((iVar6 - lRam20107068._4_4_ == (uint)(uVar5 < (uint)lRam20107068) &&
               (uint)(0x3b < uVar5 - (uint)lRam20107068) <=
               (iVar6 - lRam20107068._4_4_) - (uint)(uVar5 < (uint)lRam20107068)) &&
             (cVar1 == '\x01')) {
            iRam200cc444 = param_1;
            FUN_0c130d20(1,0x2cb6becc);
            lVar10 = lRam20107068;
            goto LAB_0c34501c;
          }
        }
      }
      else {
        if (iVar3 <= param_1) goto LAB_0c3450ce;
        iVar2 = param_1;
        if (0x16 < iVar3 - param_1) goto LAB_0c34512a;
      }
    }
  }
  iRam200cc444 = iVar2;
  lVar10 = lRam20107068;
LAB_0c34501c:
  lRam20107068._4_4_ = (int)((ulonglong)lVar10 >> 0x20);
  lRam20107068._0_4_ = (uint)lVar10;
  uRam201070a8 = 1;
  return iRam200cc444;
}


