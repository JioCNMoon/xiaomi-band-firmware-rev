// FUN_0c555574 @ 0xc555574  (thumb)

undefined4 FUN_0c555574(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  FUN_0c130ab8();
  FUN_0c130ab8(unaff_r4 + 0x40);
  FUN_0c130d20(6,0x2cbd4be4,0x2cbd4ddc,0x2cd36478);
  iVar1 = iRam2011c67c;
  *(undefined4 *)(unaff_r4 + 0x80) = uRam2011cb2c;
  iVar2 = unaff_r4;
  if (iVar1 != 0) {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0xdc);
    } while (*(int *)(iVar2 + 0xdc) != 0);
    *(int *)(iVar2 + 0xdc) = unaff_r4;
    *(int *)(unaff_r4 + 0xd8) = iVar2;
    iVar2 = iRam2011c67c;
  }
  iRam2011c67c = iVar2;
  FUN_0c5565a0();
  FUN_0c130d20(6,0x2cbd4bfc,0x2cbd4ddc,0x2cd36478);
  return 0;
}


