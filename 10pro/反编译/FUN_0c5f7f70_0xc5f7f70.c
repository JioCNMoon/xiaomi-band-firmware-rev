// FUN_0c5f7f70 @ 0xc5f7f70  (thumb)

undefined4 FUN_0c5f7f70(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  
  FUN_0c1298a4();
  uRam2012530c = unaff_r6;
  *unaff_r8 = 1;
  iVar1 = FUN_0c129a10(0x20125308,unaff_r7 + 0xc,&UNK_0c6b7c1d);
  if (iVar1 == 0) {
    FUN_0c129a54(uRam20125308,0x2cc00470);
    FUN_0c129880(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    iRam200de778 = FUN_0c22965c(0x2cd45180,0,unaff_r7 + 8,0x32);
    if (iRam200de778 < 0) {
      FUN_0c130d20(3,0x2cc00314);
      uVar2 = 0xfffffffe;
    }
    else {
      FUN_0c130d20(4,0x2cc00348,0x2cd4514c);
      uVar2 = 0;
    }
  }
  else {
    FUN_0c130d20(3,0x2cc002dc);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


