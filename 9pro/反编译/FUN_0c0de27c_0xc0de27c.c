// FUN_0c0de27c @ 0xc0de27c  (thumb)

int FUN_0c0de27c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  
  if ((unaff_r6 < (uint)unaff_r4[6]) || ((uint)(unaff_r4[6] + unaff_r4[4]) < unaff_r8)) {
    if (unaff_r4[10] == 0) {
      *(undefined4 *)(*unaff_r5 + 0x14) = 0x45;
      (**(code **)*unaff_r5)();
    }
    if (unaff_r4[9] != 0) {
      FUN_0c0d88be();
      unaff_r4[9] = 0;
    }
    uVar3 = unaff_r6;
    if (unaff_r6 <= (uint)unaff_r4[6]) {
      uVar3 = unaff_r8 - unaff_r4[4] & ~((int)(unaff_r8 - unaff_r4[4]) >> 0x1f);
    }
    unaff_r4[6] = uVar3;
    FUN_0c0d88be();
  }
  uVar3 = unaff_r4[7];
  if (uVar3 < unaff_r8) {
    if (uVar3 < unaff_r6) {
      uVar3 = unaff_r6;
      if (unaff_r9 != 0) {
        *(undefined4 *)(*unaff_r5 + 0x14) = 0x16;
        (**(code **)*unaff_r5)();
LAB_0c0de2ee:
        unaff_r4[7] = unaff_r8;
      }
    }
    else if (unaff_r9 != 0) goto LAB_0c0de2ee;
    if (unaff_r4[8] != 0) {
      iVar2 = unaff_r4[6];
      iVar1 = unaff_r4[2];
      for (uVar3 = uVar3 - iVar2; uVar3 < unaff_r8 - iVar2; uVar3 = uVar3 + 1) {
        FUN_0c066740(*(undefined4 *)(*unaff_r4 + uVar3 * 4),iVar1 << 7);
      }
      goto LAB_0c0de312;
    }
    if (unaff_r9 == 0) {
      *(undefined4 *)(*unaff_r5 + 0x14) = 0x16;
      (**(code **)*unaff_r5)();
      goto LAB_0c0de336;
    }
  }
  else {
LAB_0c0de312:
    if (unaff_r9 == 0) goto LAB_0c0de336;
  }
  unaff_r4[9] = 1;
LAB_0c0de336:
  return *unaff_r4 + (unaff_r6 - unaff_r4[6]) * 4;
}


