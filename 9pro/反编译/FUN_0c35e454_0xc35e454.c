// FUN_0c35e454 @ 0xc35e454  (thumb)

undefined8 FUN_0c35e454(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = uRam200d59dc;
  iVar1 = FUN_0c15235c();
  if (iVar1 != 0) {
    iVar2 = FUN_0c09996e(iVar1 + 0x10);
    if (-1 < iVar2) {
      *(undefined4 *)(iVar1 + 4) = 0;
      FUN_0c06b0e8(7,0x2c70c008,0xc2,0,uVar3);
      uVar3 = 1;
      uVar4 = 1;
      goto LAB_0c35e494;
    }
    FUN_0c06b0e8(3,0x2c70bfe7,0xbd);
  }
  uVar3 = 0;
  uVar4 = 6;
LAB_0c35e494:
  return CONCAT44(uVar4,uVar3);
}


