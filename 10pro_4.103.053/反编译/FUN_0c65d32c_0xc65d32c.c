// FUN_0c65d32c @ 0xc65d32c  (thumb)

void FUN_0c65d32c(void)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r5 + 0x44) = unaff_r4;
  *(char *)(unaff_r6 + 7) = (char)unaff_r4;
  *(char *)(in_r3 + 7) = (char)unaff_r4;
  FUN_0c657b40(*(undefined4 *)(iRam20106c74 + 4));
  if (iRam20106c74 != 0) {
    func_0x0c596b38();
    iRam20106c74 = 0;
  }
  return;
}


