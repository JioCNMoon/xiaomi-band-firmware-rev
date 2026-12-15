// FUN_0c910202 @ 0xc910202  (thumb)

void FUN_0c910202(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined8 *unaff_r7;
  int unaff_r11;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0ca9d0a0();
  uVar3 = FUN_0ca9d09c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40160000);
  *unaff_r7 = uVar3;
  iVar1 = FUN_0ca9d904((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0);
  if (iVar1 == 0) {
    uVar3 = FUN_0ca9d40c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),0x54442d18,
                         0x400921fb);
    uVar4 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40668000);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar3 = FUN_0caa69c0((int)uVar4,uVar2);
    uVar4 = FUN_0caa1728((int)uVar4,uVar2);
    FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4069a000);
    FUN_0ca9d96c();
    FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x4069a000);
    FUN_0ca9d96c();
    FUN_0ca9d96c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
  }
  func_0x0c597410();
  func_0x0c596948(0,(float)(longlong)unaff_r11);
  func_0x0c595e38();
  func_0x0c596300();
  if (unaff_r4 != 0) {
    return;
  }
  (*(code *)0x2c5ca5)();
  return;
}


