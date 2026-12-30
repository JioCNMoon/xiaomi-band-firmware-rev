// FUN_0c417150 @ 0xc417150  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c417150(undefined4 param_1,float param_2,float param_3,int param_4,uint param_5,
                  undefined4 param_6,int param_7)

{
  bool bVar1;
  undefined1 unaff_r5;
  float fVar2;
  float fVar3;
  
  *(undefined1 *)(param_7 + 4) = unaff_r5;
  if (param_4 == 2) {
    fVar2 = (param_2 - param_3) * 0.45;
    if (-1 < (int)((uint)(fVar2 < 1.0) << 0x1f)) {
      bVar1 = fVar2 < 15.0 == NAN(fVar2);
      return (float)((uint)(fVar2 != 15.0 && bVar1) * 0x41700000 +
                    (uint)(fVar2 == 15.0 || !bVar1) * (int)fVar2);
    }
    return 1.0;
  }
  if (param_4 == 3) {
    fVar2 = (float)FUN_0c487eb0(3,param_5 >> 0x11);
    fVar2 = (float)FUN_0c487eb0(fVar2 / 10.0);
    if (-1 < (int)((uint)(fVar2 < 0.3) << 0x1f)) {
      fVar2 = (float)FUN_0c487eb0(param_1);
      fVar3 = (float)FUN_0c487eb0(fVar2 / 10.0);
      fVar2 = 0.5;
      if (fVar3 != 0.5 && fVar3 < 0.5 == NAN(fVar3)) goto LAB_0c41725a;
    }
    fVar2 = (float)FUN_0c487eb0(param_1);
    fVar3 = (float)FUN_0c487eb0(fVar2 / 10.0);
    fVar2 = 0.3;
    if (-1 < (int)((uint)(fVar3 < 0.3) << 0x1f)) {
      fVar2 = (float)FUN_0c487eb0(param_1);
      fVar2 = (float)FUN_0c487eb0(fVar2 / 10.0);
    }
LAB_0c41725a:
    fVar2 = (param_2 - param_3) * fVar2;
    if ((int)((uint)(fVar2 < _FUN_0c417318) << 0x1f) < 0) {
      return _FUN_0c417318;
    }
    bVar1 = fVar2 < 3.5 == NAN(fVar2);
    return (float)((uint)(fVar2 != 3.5 && bVar1) * 0x40600000 +
                  (uint)(fVar2 == 3.5 || !bVar1) * (int)fVar2);
  }
  if (param_4 != 1) {
    return 0.0;
  }
  fVar2 = (float)FUN_0c487eb0(1,param_5 >> 0x11);
  fVar2 = (float)FUN_0c487eb0(fVar2 / 10.0);
  if (-1 < (int)((uint)(fVar2 < 0.35) << 0x1f)) {
    fVar2 = (float)FUN_0c487eb0(param_1);
    fVar3 = (float)FUN_0c487eb0(fVar2 / 10.0);
    fVar2 = 0.65;
    if (fVar3 != 0.65 && fVar3 < 0.65 == NAN(fVar3)) goto LAB_0c4171ee;
  }
  fVar2 = (float)FUN_0c487eb0(param_1);
  fVar3 = (float)FUN_0c487eb0(fVar2 / 10.0);
  fVar2 = 0.35;
  if (-1 < (int)((uint)(fVar3 < 0.35) << 0x1f)) {
    fVar2 = (float)FUN_0c487eb0(param_1);
    fVar2 = (float)FUN_0c487eb0(fVar2 / 10.0);
  }
LAB_0c4171ee:
  fVar2 = (param_2 - param_3) * fVar2;
  if ((int)((uint)(fVar2 < 5.0) << 0x1f) < 0) {
    return 5.0;
  }
  bVar1 = fVar2 < 20.0 == NAN(fVar2);
  return (float)((uint)(fVar2 != 20.0 && bVar1) * 0x41a00000 +
                (uint)(fVar2 == 20.0 || !bVar1) * (int)fVar2);
}


