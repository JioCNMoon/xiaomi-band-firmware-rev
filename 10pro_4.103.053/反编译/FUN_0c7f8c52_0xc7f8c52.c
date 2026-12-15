// FUN_0c7f8c52 @ 0xc7f8c52  (thumb)

undefined4 FUN_0c7f8c52(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r7;
  
  FUN_0c8f8cd0(0x2cc0578c,uRam20113e4f);
  uVar2 = *unaff_r4 + 1;
  *unaff_r4 = uVar2;
  if (3 < (int)uVar2) {
    uVar1 = FUN_0ca4ef40(6,0,0x2cca845c,0x2cc85440);
    return uVar1;
  }
  if (uVar2 < 4) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cde9d38);
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x10);
  return uVar1;
}


