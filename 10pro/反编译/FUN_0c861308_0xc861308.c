// FUN_0c861308 @ 0xc861308  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c861308(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = FUN_0c7a03b0();
  if (iVar1 == 0) {
    FUN_0c9089b4(2,_FUN_0c8613ec,0x2cca5a28);
    uVar2 = 0;
  }
  else {
    if (*(int *)(unaff_r5 + 4) != 0) {
      FUN_0c7a0478();
    }
    *(undefined4 *)(unaff_r5 + 4) = 0;
    FUN_0c15d974(unaff_r5 + 8,0x2cb31d9c);
    *(undefined2 *)(unaff_r5 + 0x14) = *(undefined2 *)(unaff_r7 + 4);
    *(undefined2 *)(unaff_r5 + 0x16) = 0;
    *(int *)(unaff_r5 + 4) = iVar1;
    FUN_0c15daf8(unaff_r5 + 8,unaff_r4 + 4);
    *(undefined2 *)(unaff_r5 + 0x16) = *(undefined2 *)(unaff_r4 + 0x12);
    uVar2 = 1;
  }
  return uVar2;
}


