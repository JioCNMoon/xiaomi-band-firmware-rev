// FUN_0c754558 @ 0xc754558  (thumb)

void FUN_0c754558(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0x12) {
    return;
  }
  puVar3 = (undefined4 *)0x2cddaabc;
  iVar2 = 0x200e1bf8;
  do {
    puVar4 = puVar3 + 1;
    uVar1 = FUN_0ca41974(*puVar3);
    *(undefined4 *)(iVar2 + 4) = uVar1;
    puVar3 = puVar4;
    iVar2 = iVar2 + 0x1c;
  } while (puVar4 != (undefined4 *)0x2cddaae4);
  if (iRam2010d384 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaa20,0x2cc52d10,0x2cc52434);
  }
  else if (*(int *)(iRam2010d384 + 4) != 0) {
    iVar2 = FUN_0c889fc8();
    if (iVar2 != 0) {
      uVar1 = FUN_0ca41974(0x2cc88e08);
      FUN_0c5f97ec(iVar2,uVar1);
    }
    FUN_0c8899d8(*(undefined4 *)(iRam2010d384 + 4));
  }
  FUN_0ca4ef40(6,0,0x2cc50194,0x2cc87ddc,0x2cddaa3c);
  return;
}


