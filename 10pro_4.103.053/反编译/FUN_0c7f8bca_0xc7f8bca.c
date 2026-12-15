// FUN_0c7f8bca @ 0xc7f8bca  (thumb)

undefined8 FUN_0c7f8bca(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r7;
  undefined8 uVar3;
  
  FUN_0c8f8cd0(0x2cc533b0,uRam20113e4c);
  uVar2 = *unaff_r4 + 1;
  *unaff_r4 = uVar2;
  if ((int)uVar2 < 4) {
    if (uVar2 < 4) {
      uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cde9d38);
    }
    else {
      uVar1 = 0;
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x10);
    return CONCAT44(0xc7f8b81,uVar1);
  }
  uVar3 = FUN_0ca4ef40(6,0,0x2cca845c,0x2cc85440);
  return uVar3;
}


