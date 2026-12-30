// FUN_0c382f8a @ 0xc382f8a  (thumb)

void FUN_0c382f8a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
  *unaff_r5 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r5[1] = uVar1;
  unaff_r5[2] = uVar2;
  unaff_r5[3] = uVar3;
  return;
}


