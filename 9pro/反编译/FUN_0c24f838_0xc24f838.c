//  @ 0xc24f838  (thumb)

void FUN_0c24f838(int param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  
  *param_4 = param_3;
  if (param_1 != 0) {
    func_0x0c1c2784();
    uVar1 = func_0x0c3be6a0(uRam200cd108);
    *unaff_r5 = uVar1;
  }
  func_0x0c1bba44(uRam200cd160,1);
  func_0x0c1bba44(uRam200cd164,1);
  func_0x0c1bba44(uRam200cd168,1);
  func_0x0c1bbaba(*unaff_r5,1);
  uVar1 = func_0x0c1deba0(*unaff_r5);
  func_0x0c1e17d8(uVar1,0x2c6adfc6);
  func_0x0c1bc8b8(uVar1,*unaff_r5,2,0);
  uVar1 = func_0x0c1debbc(*unaff_r5);
  func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
  func_0x0c1baf58(uVar1,0x130,0x27d1);
  uVar2 = func_0x0c0645e0(0x2c6adfee);
  func_0x0c1e3e08(uVar1,uVar2);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1e44d8(uVar1,0);
  func_0x0c1bc8b8(uVar1,*unaff_r5,2,0);
  if (iRam200cd31c != 0) {
    func_0x0c1d8698();
    iRam200cd31c = 0;
  }
  iRam200cd31c = func_0x0c1da288(&UNK_0c2d60dd,3000,0);
  return;
}


