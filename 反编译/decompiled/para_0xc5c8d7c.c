/* para @ 0xc5c8d7c */

void para(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined2 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  
  while( true ) {
    func_0x0c4c94e4(unaff_r4,param_2);
    func_0x0c4c8884(unaff_r4,1,0);
    func_0x0c3ffcd8(unaff_r4,0);
    *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
    *(char *)(unaff_r7 + 6) = (char)unaff_r6;
    func_0x0c4c8ac4(unaff_r4,*(undefined4 *)(unaff_r7 + 4),0);
    unaff_r8 = unaff_r8 + 1;
    if (*(ushort *)(unaff_r9 + 0x1b8) <= unaff_r8) break;
    uVar1 = func_0x0c4c8234();
    func_0x0c4c8a14(uVar1,0);
    func_0x0c4c7cb4(uVar1,0);
    func_0x0c4c80f4(uVar1,0);
    unaff_r6 = 0xffff;
    func_0x0c4c9414(uVar1,0);
    func_0x0c4c9204(uVar1,0x10);
    *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
    func_0x0c4c8d0c(uVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c844c(uVar1,0x19,0);
    func_0x0c4c87c4(uVar1,0);
    func_0x0c4c8554(uVar1,0x18,0);
    func_0x0c4c867c(uVar1,0x144,0x78);
    func_0x0c4c91dc(uVar1,9,0);
    uVar2 = func_0x0c4c8f84(uVar1);
    func_0x0c4c8c4c(uVar2,1);
    func_0x0c4c867c(uVar2,0x130,0x2a);
    func_0x0c4c91dc(uVar2,2,0,10);
    uVar3 = func_0x0c3ff8d0(uRam0c5c8dcc);
    func_0x0c4c8ecc(uVar2,uVar3,0);
    func_0x0c4c94e4(uVar2,*(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + unaff_r8 * 8));
    func_0x0c4c8884(uVar2,1,0);
    *(undefined2 *)(unaff_r7 + 8) = 0xffff;
    *(undefined1 *)(unaff_r7 + 10) = 0xff;
    func_0x0c4c8ac4(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8df4(uVar2,0xff,0);
    unaff_r4 = func_0x0c4c8f84(uVar1);
    func_0x0c4c8c4c(unaff_r4,1);
    func_0x0c4c867c(unaff_r4,0x130,0x2a);
    func_0x0c4c8f44(unaff_r4,uVar2,0xe,0);
    uVar1 = func_0x0c3ff8d0(uRam0c5c8dcc);
    func_0x0c4c8ecc(unaff_r4,uVar1,0);
    param_2 = *(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + unaff_r8 * 8 + 4);
  }
  func_0x0c4c95a4();
  return;
}

