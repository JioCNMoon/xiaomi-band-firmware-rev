//  @ 0xc280258  (thumb)

void FUN_0c280258(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  while( true ) {
    sVar1 = func_0x0c1bc44c(param_1);
    sVar1 = ((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16)) + sVar1;
    sVar3 = sVar1 + 0x14;
    if (unaff_r6 == 5) {
      sVar3 = sVar1;
    }
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r6 == 7) break;
    param_1 = func_0x0c1debbc();
    func_0x0c1b913a(param_1,0x130);
    func_0x0c1e44d8(param_1,0);
    func_0x0c2eee14(param_1);
    uVar2 = func_0x0c0645e0(*(undefined4 *)(unaff_r8 + unaff_r6 * 4));
    func_0x0c1e3e08(param_1,uVar2);
    func_0x0c1bafe2(param_1,2,0,(int)sVar3);
    if (unaff_r6 == 4) {
      func_0x0c2eee14(param_1,0x200c90c0,0x99,0);
    }
    func_0x0c1bc880(param_1);
    unaff_r4 = param_1;
  }
  return;
}


