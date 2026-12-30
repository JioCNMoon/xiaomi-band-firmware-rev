// FUN_0c0bd180 @ 0xc0bd180  (thumb)

void FUN_0c0bd180(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  FUN_0c0bce44(unaff_r4 + 0x20,unaff_r5 + 8);
  puVar1 = unaff_r6;
  puVar3 = unaff_r4;
  puVar4 = unaff_r6;
  do {
    puVar2 = puVar1 + -2;
    *puVar3 = puVar1[0x1e];
    puVar3[1] = puVar1[0x1f];
    puVar4[0x20] = unaff_r4[0x3e];
    puVar4[0x21] = unaff_r4[0x3f];
    unaff_r4 = unaff_r4 + -2;
    puVar4[0x40] = *puVar4;
    puVar4[0x41] = puVar4[1];
    puVar3[0x40] = *puVar3;
    puVar3[0x41] = puVar3[1];
    puVar1 = puVar2;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
  } while (puVar2 != unaff_r6 + -0x20);
  return;
}


