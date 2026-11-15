//  @ 0xc286294  (thumb)

void FUN_0c286294(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  char *unaff_r8;
  char *unaff_r9;
  undefined1 *unaff_r10;
  
  if (((in_r3 == 0) || (in_r3 == 0x24)) || (in_r3 == 0x1d)) {
    func_0x0c0645e0(0x2c6a35c2);
  }
  else {
    *unaff_r7 = unaff_r7[7];
    unaff_r7[1] = unaff_r7[6];
    func_0x0c0645e0(0x2c6a35c2);
  }
  func_0x0c1e4450();
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c303a(*unaff_r4,uVar1,0);
  func_0x0c2eee14(*unaff_r4,0x200ce694,0xff,0);
  func_0x0c1bc880(*unaff_r4);
  FUN_0c284b38(*unaff_r4);
  func_0x0c1bafe2(*unaff_r4,2,0,0x18);
  if (*unaff_r9 == '\0') {
    if (*unaff_r8 == '\0') goto LAB_0c286186;
    func_0x0c1bafe2(*unaff_r4,2,0,0x53);
  }
  else {
    if (*unaff_r8 == '\0') {
      func_0x0c1bafe2(*unaff_r4,2,0,0x53);
      FUN_0c2823bc();
      goto LAB_0c286186;
    }
    FUN_0c2823bc();
  }
  FUN_0c2849e0();
LAB_0c286186:
  uVar1 = func_0x0c3bda64();
  uRam200ce6bc = uVar1;
  uVar2 = func_0x0c0645e0(0x2c6bd2b7);
  func_0x0c240174(uVar1,0xffffffff,0xfffffffc,uVar2);
  *unaff_r10 = 0x5c;
  uRam200a9e00 = func_0x0c28b810(&UNK_0c304935,0x3c,0x2c6c33ba);
  return;
}


