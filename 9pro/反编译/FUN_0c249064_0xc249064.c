// FUN_0c249064 @ 0xc249064  (thumb)

void FUN_0c249064(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  iVar1 = iRam200a4f50;
  if (iRam200a4f50 == 0) {
    if (iRam200cc910 != 0) {
      FUN_0c1d8698();
      iRam200cc910 = iVar1;
    }
    iRam200a4f50 = 10;
    FUN_0c2ef078();
    uVar2 = FUN_0c0645e0(0x2c6ac4bd);
    FUN_0c2eef10(&UNK_0c2c97a5,3000,0,uVar2,in_r3);
  }
  iRam200a4f50 = iRam200a4f50 + -1;
  return;
}


