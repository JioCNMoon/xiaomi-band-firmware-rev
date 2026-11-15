//  @ 0xc433032  (thumb)

void FUN_0c433032(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  ushort unaff_r9;
  
  do {
    func_0x0c1c1158(param_1);
    func_0x0c1c1158(unaff_r5);
    param_1 = unaff_r5;
    while( true ) {
      func_0x0c1bc8b8(param_1);
      func_0x0c1baf58(param_1,0x68,0x60);
      func_0x0c282684(param_1);
      uVar1 = func_0x0c1debbc(param_1);
      func_0x0c1c305a(uVar1,uRam200ce75c,0);
      uVar2 = **(undefined4 **)(unaff_r7 + 4);
      *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
      func_0x0c1e3e08(uVar1,uVar2);
      func_0x0c1efff6(uVar1);
      if (unaff_r8 == 10) {
        func_0x0c1bc880(*unaff_r4);
        return;
      }
      unaff_r8 = unaff_r8 + 1;
      if (*(uint *)(unaff_r7 + 0xc) % 3 == 0) {
        unaff_r9 = unaff_r9 + 1 & 0xff;
      }
      param_1 = func_0x0c1d8e0c();
      func_0x0c1ba638();
      *(int *)(unaff_r7 + 8) = (int)(short)(unaff_r9 * 0x66 + 0x4b);
      *(uint *)(unaff_r7 + 0xc) = unaff_r8 & 0xff;
      unaff_r5 = param_1;
      if (unaff_r8 != 10) break;
      func_0x0c1c1158(param_1);
      func_0x0c1c1158(param_1);
    }
  } while( true );
}


