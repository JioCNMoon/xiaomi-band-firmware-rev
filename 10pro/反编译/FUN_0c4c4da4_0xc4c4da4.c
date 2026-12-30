// FUN_0c4c4da4 @ 0xc4c4da4  (thumb)

void FUN_0c4c4da4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  FUN_0c12a8bc();
  uVar1 = FUN_0c125c38(0x2cbb3aa4);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  iVar2 = FUN_0c4ba58c(10);
  if (iVar2 == 0xe) {
    uVar1 = 0x2cbb3ab4;
    uVar3 = 0x2cbb3acc;
  }
  else {
    uVar1 = 0x2cbb3ae4;
    uVar3 = 0x2cbb3afc;
  }
  uVar1 = FUN_0c125c54(uVar3,uVar1);
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  return;
}


