// FUN_0c3242d8 @ 0xc3242d8  (thumb)

undefined4 FUN_0c3242d8(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  FUN_0c130d20();
  *(undefined4 *)(unaff_r4 + 0x78) = unaff_r5;
  *(byte *)(unaff_r4 + 0x7c) = *(byte *)(unaff_r4 + 0x7c) & 0xf8 | 3;
  *(undefined2 *)(unaff_r4 + 0x74) = 0x201;
  *(undefined2 *)(unaff_r4 + 0x84) = 0x101;
  FUN_0c325cbc(0x200caa48,&UNK_0c3e3b21,&UNK_0c3e3ae5);
  if (iRam201055b4 == 0) {
    iVar1 = AlgoStand();
    if (iVar1 == 0xcd) {
      iRam201055b4 = FUN_0c328034();
    }
    iVar1 = AlgoStand();
    if (iVar1 == 0xab) {
      iRam201055b4 = FUN_0c332f04();
    }
    if (iRam201055b4 == 0) {
      return 0;
    }
  }
  if (*(code **)(iRam201055b4 + 4) == (code *)0x0) {
    FUN_0c130d20(3,0x2cb60548,0x2cb7af00,1);
  }
  else {
    (**(code **)(iRam201055b4 + 4))(0);
  }
  return 0;
}


