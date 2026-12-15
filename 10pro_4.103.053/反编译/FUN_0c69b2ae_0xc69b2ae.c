// FUN_0c69b2ae @ 0xc69b2ae  (thumb)

void FUN_0c69b2ae(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  if (unaff_r5 != (undefined4 *)0x0) {
    uVar3 = *unaff_r5;
    uVar1 = unaff_r5[1];
    uVar2 = unaff_r5[3];
    *(undefined4 *)(unaff_r4 + 0x488) = unaff_r5[2];
    *(undefined4 *)(unaff_r4 + 0x480) = uVar3;
    *(undefined4 *)(unaff_r4 + 0x484) = uVar1;
    *(undefined4 *)(unaff_r4 + 0x48c) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x490) = unaff_r5[4];
  }
  (*(code *)0x1c0658c5)(unaff_r4 + 0x14c,unaff_r4 + 0x480);
  return;
}


