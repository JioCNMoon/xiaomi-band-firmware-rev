// FUN_0c59ba18 @ 0xc59ba18  (thumb)

/* WARNING: Instruction at (ram,0x0c59b9a0) overlaps instruction at (ram,0x0c59b99e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59ba18(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  
  if (unaff_r4 + -0x6a < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 + -0x72 < 0) {
    iVar2 = FUN_0c2212ac(*unaff_r6);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cb9c860,0x2cbe3f14,0x2cd3d49c);
    }
    *(undefined1 *)(unaff_r4 + 0x60) = 3;
    if (*(int *)(unaff_r4 + 0x4c) != 0) {
      func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x50),uRam0c59ba1c);
      *(undefined4 *)(unaff_r4 + 100) = 100;
      func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x58),0x2cb6344c);
      func_0x0c4c90a8(*(undefined4 *)(unaff_r4 + 0x54),*(undefined4 *)(unaff_r4 + 100),0);
      func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x5c),1);
    }
    return;
  }
  uRam2011f048 = FUN_0c9ae7d4(0xe0000006,0x2cbe48b8);
  FUN_0c9ae9dc();
  FUN_0c40a6c4(param_2,0x2cbe48c4,0,0,0);
  uRam2011f050 = param_2;
  uVar1 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uVar1,0x1a4,0xa7);
  func_0x0c4c8ef0(uVar1,param_2,2,0,0x62);
  func_0x0c4c8cb8(uVar1,0xffffff,0);
  func_0x0c4c83f8(uVar1,0x19,0);
  func_0x0c4c8770(uVar1,0,0);
  func_0x0c4c8500(uVar1,0x28,0);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c91b0(uVar1,0x10);
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar1,0x17c,0x5a);
  func_0x0c4c7c08(uVar1,0x1a,0x22);
  func_0x0c4c8830(uVar1,1,0);
  FUN_0c3ff898(uVar1,_FUN_0c59bd14,0xff,0);
  func_0x0c4c9490(uVar1,0x2cbe48d4);
  uRam2011f054 = uVar1;
  uVar1 = func_0x0c4c80d0(param_2);
  func_0x0c4c8628(uVar1,0x14e,0x12);
  func_0x0c4c9188(uVar1,0,0x2c,0x12d);
  func_0x0c4c8770(uVar1,0,0);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c83d8(uVar1,0,100);
  func_0x0c4c90a8(uVar1,0,0);
  func_0x0c4c8500(uVar1,0x14,0);
  func_0x0c4c8500(uVar1,0x14,0x20000);
  func_0x0c4c83f8(uVar1,0x4c,0);
  func_0x0c4c8cb8(uVar1,0xffffff,0);
  func_0x0c4c8cb8(uVar1,0xffffff,0x20000);
  uRam2011f058 = uVar1;
  uVar1 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uVar1,0x2010ceec,0xff,0);
  func_0x0c4c8830(uVar1,1,0);
  func_0x0c4c9188(uVar1,0,0x187,0x123);
  func_0x0c4c8d60(uVar1,0x2cb6344c,0);
  uRam2011f05c = uVar1;
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar1,0xf0,0x5a);
  FUN_0c988510(uVar1,0x1f1f1f);
  func_0x0c4c9188(uVar1,2,0,0x167);
  FUN_0c9885b4(uVar1,0xffffff);
  CheckRegActual(uVar1,0);
  func_0x0c4c83f0(uVar1,&UNK_0c65b8fd,7,0);
  FUN_0c988688(uVar1,0x2cbe48e8);
  uRam2011f060 = uVar1;
  iVar2 = FUN_0c3fe54c();
  if (((iVar2 != 0) && (iVar2 = FUN_0c31ae94(0x2cbe4634,0), iVar2 != 0)) &&
     ((cRam2011f064 == '\0' || (cRam2011f064 == '\x05')))) {
    func_0x0c4c9490(uRam2011f054,0x2cbe48f0);
    return;
  }
  switch(cRam2011f064) {
  case '\x01':
    uVar1 = 0x2cbe4900;
    break;
  case '\x02':
    func_0x0c4c9490(uRam2011f054,0x2cbe4910);
    return;
  case '\x03':
    uVar1 = 0x2cbe4894;
    break;
  case '\x04':
    func_0x0c4c9490(uRam2011f054,0x2cbe4770);
    return;
  default:
    goto LAB_0c59bcaa;
  }
  func_0x0c4c9490(uRam2011f054,uVar1);
  func_0x0c4c8960(uRam2011f060,1);
  func_0x0c4c8d60(uRam2011f05c,0x2cb6344c,uRam2011f068);
  func_0x0c4c90a8(uRam2011f058,uRam2011f068,0);
LAB_0c59bcaa:
  return;
}


