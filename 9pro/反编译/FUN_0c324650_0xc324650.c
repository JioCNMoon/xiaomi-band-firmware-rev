//  @ 0xc324650  (thumb)

void FUN_0c324650(void)

{
  int unaff_r4;
  int iVar1;
  undefined4 *unaff_r6;
  
  func_0x0c338af4();
  if ((-1 < (int)(*(uint *)(unaff_r4 + 0x108) << 0x1d)) && (iRam200d5154 != unaff_r4)) {
    for (iVar1 = *(int *)(unaff_r4 + -8);
        (iVar1 != 0 && ((5 - (*(uint *)(unaff_r4 + 0x108) & 1) & *(uint *)(iVar1 + 0x108)) != 0));
        iVar1 = *(int *)(iVar1 + -8)) {
    }
    if (iVar1 != *(int *)(unaff_r4 + -8)) {
      func_0x0c46a6f2(0x200d5150);
      func_0x0c30e8a8(0x200d5150,iVar1);
    }
  }
  func_0x0c338b00(*unaff_r6);
  return;
}


