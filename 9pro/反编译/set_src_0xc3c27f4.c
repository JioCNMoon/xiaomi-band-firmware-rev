// set_src @ 0xc3c27f4  (thumb)

void set_src(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  uint uVar3;
  undefined4 unaff_r6;
  undefined4 uVar4;
  int unaff_r8;
  
  *(ushort *)(unaff_r4 + 0x26) = *(ushort *)(unaff_r4 + 0x2e) >> 5;
  func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x38),1);
  if (unaff_r5 != 0) {
    if ((((*(int *)(unaff_r4 + 0x44) != 0) && (unaff_r8 != 0)) && (*(int *)(unaff_r4 + 0x34) != 0))
       && (((*(uint *)(unaff_r4 + 0x2c) & 0x1ffc00) != 0 &&
           ((*(ushort *)(unaff_r4 + 0x2e) & 0xffe0) != 0)))) {
      iVar1 = func_0x0c2e6e1c();
      if (iVar1 == 0) {
        FUN_0c3bc982();
        unaff_r6 = *(undefined4 *)(unaff_r4 + 0x44);
      }
      else {
        func_0x0c06b0e8(3,0x2c74e328,0x2c759578,0x2c74e35d);
      }
    }
    uVar3 = 0;
    *(undefined4 *)(unaff_r4 + 0x28) = unaff_r6;
    while( true ) {
      uVar4 = *(undefined4 *)(unaff_r4 + 0x38);
      uVar2 = func_0x0c1c075e(uVar4);
      if (uVar2 <= uVar3) break;
      func_0x0c1c073c(uVar4,uVar3);
      func_0x0c1baf98();
      uVar3 = uVar3 + 1;
    }
    func_0x0c1bb0da();
    func_0x0c1bb38a();
  }
  return;
}


