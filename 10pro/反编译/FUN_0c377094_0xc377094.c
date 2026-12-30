// FUN_0c377094 @ 0xc377094  (thumb)

void FUN_0c377094(void)

{
  uint *puVar1;
  uint *unaff_r4;
  uint *puVar2;
  uint *puVar3;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    do {
      while (puVar3 = unaff_r9 + -3, -1 < (int)((uint)(byte)*puVar3 << 0x1f)) {
        unaff_r9 = puVar3;
        if (puVar3 == unaff_r4) goto LAB_0c3770a2;
      }
      FUN_0c688864(unaff_r9[-1],*puVar3 & 0xfffffffe);
      unaff_r9 = puVar3;
    } while (puVar3 != unaff_r4);
  }
  else if (unaff_r4 == (uint *)0x0) goto LAB_0c3770ac;
LAB_0c3770a2:
  FUN_0c688864();
LAB_0c3770ac:
  FUN_0c37094c();
  puVar3 = (uint *)*unaff_r7;
  if (puVar3 != (uint *)0x0) {
    puVar2 = (uint *)unaff_r7[1];
    if (puVar3 != puVar2) {
      do {
        while (puVar1 = puVar2 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar2 = puVar1;
          if (puVar3 == puVar1) goto LAB_0c3770ca;
        }
        FUN_0c688864(puVar2[-1],*puVar1 & 0xfffffffe);
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
LAB_0c3770ca:
      puVar2 = (uint *)*unaff_r7;
    }
    unaff_r7[1] = puVar3;
    FUN_0c688864(puVar2,unaff_r7[2] - (int)puVar2);
  }
  return;
}


