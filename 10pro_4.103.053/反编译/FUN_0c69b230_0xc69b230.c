// FUN_0c69b230 @ 0xc69b230  (thumb)

void FUN_0c69b230(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  if (unaff_r5 != (undefined4 *)0x0) {
    uVar1 = unaff_r5[1];
    uVar2 = unaff_r5[2];
    uVar3 = unaff_r5[3];
    *(undefined4 *)(unaff_r4 + 0x470) = *unaff_r5;
    *(undefined4 *)(unaff_r4 + 0x474) = uVar1;
    *(undefined4 *)(unaff_r4 + 0x478) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x47c) = uVar3;
  }
  (*(code *)0x1c0658c5)(unaff_r4 + 300,unaff_r4 + 0x470);
  return;
}


