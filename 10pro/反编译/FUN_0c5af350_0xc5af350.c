// FUN_0c5af350 @ 0xc5af350  (thumb)

void FUN_0c5af350(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r11;
  
  do {
    unaff_r7[1] = unaff_r6;
    iVar1 = unaff_r5 + -0x48;
    do {
      iVar2 = iVar1;
      func_0x0c4c8768(*(undefined4 *)(iVar2 + 0x18),iVar2 + 0x1c);
      FUN_0c130d20(6,0x2cbe8bd4,0x2cbe6f9c,0x2cd3eac4);
      iVar1 = iVar2 + 0x18;
    } while (iVar2 + 0x18 != unaff_r5);
    unaff_r5 = iVar2 + 0x60;
    unaff_r6 = unaff_r7[1];
  } while (unaff_r5 != unaff_r11);
  uVar3 = *unaff_r7;
  func_0x0c4c83f0(uVar3,&UNK_0c66f03d,0,unaff_r6);
  *(undefined4 *)(unaff_r6 + 0x14) = uVar3;
  func_0x0c4c80f0(*(undefined4 *)(unaff_r6 + 0xf8));
  func_0x0c4c82c0(*(undefined4 *)(unaff_r6 + 0xf8));
  return;
}


