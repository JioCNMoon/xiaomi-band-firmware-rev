// FUN_0c345048 @ 0xc345048  (thumb)

int FUN_0c345048(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r10;
  uint in_lr;
  bool bVar5;
  undefined8 unaff_d8;
  float fVar6;
  undefined8 uVar7;
  undefined4 uStack00000000;
  int iStack00000004;
  
  uRam20107068._0_4_ = in_lr;
  uRam20107068._4_4_ = param_2;
  iStack00000004 = param_2;
  uVar1 = FUN_0c130d20(1,0x2cb6bea4);
  uVar7 = CONCAT44(uRam20107068._4_4_,(uint)uRam20107068);
  uVar2 = (unaff_r10 - uRam20107068._4_4_) - (uint)(unaff_r8 < (uint)uRam20107068);
  bVar5 = 0x3b < unaff_r8 - (uint)uRam20107068;
  fVar6 = (float)((ulonglong)unaff_d8 >> 0x20);
  iVar4 = unaff_r5;
  if (uVar2 == 0 && bVar5 <= uVar2) {
    if (unaff_r5 < unaff_r4) {
      iVar3 = unaff_r4 - unaff_r5;
      if (0x16 < iVar3) goto LAB_0c34512a;
      if (unaff_r6 == 0) goto LAB_0c345094;
    }
    else {
LAB_0c3450ce:
      uVar2 = 0x16;
LAB_0c3450d0:
      uVar7 = CONCAT44(uRam20107068._4_4_,(uint)uRam20107068);
      iVar4 = unaff_r4;
      iRam200cc444 = unaff_r5;
      if ((uint)(unaff_r5 - unaff_r4) <= uVar2) goto LAB_0c34501c;
    }
  }
  else if (unaff_r6 == 0) {
    if (unaff_r4 <= unaff_r5) goto LAB_0c3450ce;
    iVar3 = unaff_r4 - unaff_r5;
    if (iVar3 < 0x17) {
LAB_0c345094:
      uVar7 = CONCAT44(uRam20107068._4_4_,(uint)uRam20107068);
      if (((5 < iVar3) &&
          (uVar7 = CONCAT44(uRam20107068._4_4_,(uint)uRam20107068),
          fVar6 != 2.0 && fVar6 < 2.0 == NAN(fVar6))) &&
         (uVar7 = CONCAT44(uRam20107068._4_4_,(uint)uRam20107068),
         (int)((uint)(fVar6 < 45.0) << 0x1f) < 0)) {
        iVar4 = unaff_r5 + 1;
        uVar7 = CONCAT44(uRam20107068._4_4_,(uint)uRam20107068);
      }
    }
    else {
      uVar7 = FUN_0c131664();
      uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uRam20107068 = FUN_0c31b0d0(0x2cd08e64,uVar1,0,0);
      _uStack00000000 = uRam20107068;
      FUN_0c130d20(1,0x2cb6bea4,(int)uVar7,uVar1);
      iVar4 = unaff_r4;
      uVar7 = uRam20107068;
    }
  }
  else {
    iVar3 = FUN_0c14b1bc(uVar1,uVar2 - !bVar5);
    uVar7 = CONCAT44(uRam20107068._4_4_,(uint)uRam20107068);
    if ((iVar3 == 0) && (-1 < (int)((uint)(fVar6 < 7.0) << 0x1f))) {
      if (unaff_r4 <= unaff_r5) {
        uVar2 = 0xf;
        goto LAB_0c3450d0;
      }
      if (0xf < unaff_r4 - unaff_r5) {
LAB_0c34512a:
        uVar7 = FUN_0c131664(0);
        iVar3 = (int)((ulonglong)uVar7 >> 0x20);
        uVar2 = (uint)uVar7;
        uRam20107068 = FUN_0c31b0d0(0x2cd08e64,iVar3,0,0);
        _uStack00000000 = uRam20107068;
        FUN_0c130d20(1,0x2cb6bea4,uVar2,iVar3);
        iVar4 = unaff_r4;
        uVar7 = uRam20107068;
        if ((iVar3 - uRam20107068._4_4_ == (uint)(uVar2 < (uint)uRam20107068) &&
             (uint)(0x3b < uVar2 - (uint)uRam20107068) <=
             (iVar3 - uRam20107068._4_4_) - (uint)(uVar2 < (uint)uRam20107068)) && (unaff_r6 == 1))
        {
          iRam200cc444 = unaff_r5;
          FUN_0c130d20();
          uVar7 = uRam20107068;
          goto LAB_0c34501c;
        }
      }
    }
    else {
      if (unaff_r4 <= unaff_r5) goto LAB_0c3450ce;
      uVar7 = CONCAT44(uRam20107068._4_4_,(uint)uRam20107068);
      if (0x16 < unaff_r4 - unaff_r5) goto LAB_0c34512a;
    }
  }
  iRam200cc444 = iVar4;
LAB_0c34501c:
  uRam20107068._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
  uRam20107068._0_4_ = (uint)uVar7;
  uRam201070a8 = 1;
  return iRam200cc444;
}


