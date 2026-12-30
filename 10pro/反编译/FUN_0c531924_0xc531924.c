// FUN_0c531924 @ 0xc531924  (thumb)

void FUN_0c531924(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  while( true ) {
    func_0x0c4c81b8(unaff_r4,param_2);
    func_0x0c4c80e0(unaff_r4);
    func_0x0c4c7d08(unaff_r4,0xff,0);
    func_0x0c4c8960(unaff_r4,1);
    unaff_r6 = unaff_r6 + -1;
    *unaff_r5 = unaff_r4;
    if (unaff_r6 == 0) break;
    unaff_r5 = (undefined4 *)func_0x0c4c91a0();
    if (unaff_r5 == (undefined4 *)0x0) {
      func_0x0c4c88b8(3,0x2cbcbbfc,0xf3,0x2cd2ede8);
      break;
    }
    func_0x0c4c9520(unaff_r5,0,0xc);
    unaff_r4 = func_0x0c4c8d58();
    func_0x0c4c7fa0();
    param_2 = 0xd2;
  }
  iVar1 = func_0x0c4c8df0();
  if (iVar1 != 0) {
    uVar3 = func_0x0c4c8df0();
    iVar1 = func_0x0c4c9050();
    uVar3 = uVar3 >> 1;
    while (iVar1 != 0) {
      if (uVar3 == 0) goto LAB_0c5319e6;
      iVar1 = func_0x0c4c8810();
      uVar3 = uVar3 - 1;
    }
    iVar1 = 0;
LAB_0c5319e6:
    *(int *)(unaff_r8 + 0x40) = iVar1;
  }
  uVar2 = func_0x0c4c8138();
  func_0x0c4c9428(0,0x43b40000);
  func_0x0c4c91b0(uVar2,2);
  func_0x0c4c7ef8(uVar2,0,0x30000);
  func_0x0c4c7ef8(uVar2,0,0x20000);
  func_0x0c4c8628(uVar2,0x24);
  func_0x0c4c8a98(uVar2,3,0);
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  func_0x0c4c82e0(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
  *(undefined4 *)(unaff_r8 + 0x34) = uVar2;
  FUN_0c5316d4();
  return;
}


