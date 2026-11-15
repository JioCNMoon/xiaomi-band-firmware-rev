/* maunal @ 0xc189cde */

void maunal(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar4;
  
  do {
    uVar1 = *unaff_r6;
    uVar2 = unaff_r6[1];
    uVar3 = unaff_r6[2];
    puVar4 = unaff_r6 + 4;
    unaff_r4[3] = unaff_r6[3];
    unaff_r6 = unaff_r6 + 4;
    *unaff_r4 = uVar1;
    unaff_r4[1] = uVar2;
    unaff_r4[2] = uVar3;
    unaff_r4 = unaff_r4 + 4;
  } while (puVar4 != (undefined4 *)(unaff_r7 + 0x70));
  func_0x0c199744(unaff_r7 + 0x30,0x40);
  return;
}

