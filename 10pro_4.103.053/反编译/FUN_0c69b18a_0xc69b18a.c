// FUN_0c69b18a @ 0xc69b18a  (thumb)

void FUN_0c69b18a(void)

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
    *(undefined4 *)(unaff_r4 + 0x4e0) = *unaff_r5;
    *(undefined4 *)(unaff_r4 + 0x4e4) = uVar1;
    *(undefined4 *)(unaff_r4 + 0x4e8) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x4ec) = uVar3;
  }
  (*(code *)0x1c0658c5)(unaff_r4 + 0x16c,unaff_r4 + 0x4e0);
  return;
}


