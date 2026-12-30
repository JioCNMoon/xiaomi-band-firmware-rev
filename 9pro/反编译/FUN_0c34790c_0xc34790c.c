// FUN_0c34790c @ 0xc34790c  (thumb)

undefined4 FUN_0c34790c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0xb) = in_r3;
  *(undefined1 *)(unaff_r7 + 0xc) = 1;
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(unaff_r7 + 5);
    FUN_0c06b0e8(7,0x2c702569,0x2c704d32,uVar2);
  }
  (**(code **)(iRam200d55ec + 0x90))(uRam200d55e4,unaff_r7 + 4);
  return 0;
}


