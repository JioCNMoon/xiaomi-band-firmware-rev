// FUN_0c306620 @ 0xc306620  (thumb)

void FUN_0c306620(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_r6;
  int *unaff_r7;
  
  FUN_0c306538();
  FUN_0c306538();
  FUN_0c306538();
  FUN_0c306538();
  FUN_0c306538();
  FUN_0c306538();
  FUN_0c306538();
  FUN_0c306538();
  if ((-1 < (int)(uRame000ef44 << 8)) && ((uRame000ef44 >> 0x14 & 0xf) == 1)) {
    FUN_0c306538();
  }
  FUN_0c306538();
  FUN_0c306538();
  uVar1 = -*unaff_r7;
  if (*unaff_r7 < 0) {
    uVar2 = *(uint *)(unaff_r6 + 8);
    *(uint *)(unaff_r6 + 8) = uVar2 + uVar1;
    *(uint *)(unaff_r6 + 0xc) =
         *(int *)(unaff_r6 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
  }
  return;
}


