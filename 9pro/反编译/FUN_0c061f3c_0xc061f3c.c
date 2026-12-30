// FUN_0c061f3c @ 0xc061f3c  (thumb)

undefined4 FUN_0c061f3c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam200b667c;
  if (iRam200b667c != 0) goto LAB_0c061f54;
  uVar3 = 0x32d;
  while( true ) {
    FUN_0c064b8a(0x2c5e2267,uVar3,0);
LAB_0c061f54:
    (**(code **)(iVar1 + 0x18))(iVar1,0);
    if (iRam200b66a0 == 0) break;
    uVar3 = 0x338;
  }
  iVar2 = FUN_0c0426ac(0,0x200b6688,&UNK_0c0e1cd5,0x200b6660,0,0);
  if (iVar2 != 0) {
    FUN_0c06b0e8(3,0x2c5e2383,0x2c5e2d51,iVar2);
  }
  (**(code **)(iVar1 + 0x1c))(iVar1);
  return 0;
}


