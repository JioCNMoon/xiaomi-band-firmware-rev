//  @ 0xc43300c  (thumb)

void FUN_0c43300c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  ushort unaff_r9;
  
  while( true ) {
    unaff_r8 = unaff_r8 + 1;
    if ((param_3 + (param_3 / param_4) * -3 & 0xff) == 0) {
      unaff_r9 = unaff_r9 + 1 & 0xff;
    }
    uVar1 = func_0x0c1d8e0c();
    func_0x0c1ba638();
    *(int *)(unaff_r7 + 8) = (int)(short)(unaff_r9 * 0x66 + 0x4b);
    *(uint *)(unaff_r7 + 0xc) = unaff_r8 & 0xff;
    if (unaff_r8 == 10) {
      func_0x0c1c1158(uVar1);
      func_0x0c1c1158(uVar1);
    }
    else {
      func_0x0c1c1158(uVar1);
      func_0x0c1c1158(uVar1);
    }
    func_0x0c1bc8b8(uVar1);
    func_0x0c1baf58(uVar1,0x68,0x60);
    func_0x0c282684(uVar1);
    uVar1 = func_0x0c1debbc(uVar1);
    func_0x0c1c305a(uVar1,uRam200ce75c,0);
    uVar2 = **(undefined4 **)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
    func_0x0c1e3e08(uVar1,uVar2);
    func_0x0c1efff6(uVar1);
    if (unaff_r8 == 10) break;
    param_4 = 3;
    param_3 = *(uint *)(unaff_r7 + 0xc);
  }
  func_0x0c1bc880(*unaff_r4);
  return;
}


