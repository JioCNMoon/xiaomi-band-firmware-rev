// FUN_0c5c6d88 @ 0xc5c6d88  (thumb)

void FUN_0c5c6d88(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r5;
  uint uVar3;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r10;
  
  if (param_1 != 0) {
    func_0x0c4c89c0();
    func_0x0c4c7c60(param_1);
    func_0x0c4c80a0(param_1);
    func_0x0c4c93c0(param_1);
    func_0x0c4c91b0(param_1,0x10);
    *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 0x14));
    func_0x0c4c83f8(param_1,0x19);
    func_0x0c4c8770(param_1);
    func_0x0c4c8500(param_1,0x18);
    func_0x0c4c8628(param_1,0x144,0x74);
    uVar1 = func_0x0c4c86e0(*unaff_r10,unaff_r8 + -2);
    func_0x0c4c8ef0(param_1,uVar1,0xe);
    func_0x0c4c9550(param_1);
    uVar1 = FUN_0c99fee8(param_1);
    func_0x0c4c8628(uVar1,0x50,0x30);
    func_0x0c4c9188(uVar1,8,0xfffffff6);
    func_0x0c4c9288(uVar1,1);
    func_0x0c4c83f0(uVar1,&UNK_0c686c9d);
    uVar1 = func_0x0c4c8f30(param_1);
    iVar2 = *(int *)(unaff_r4 + 0xc0);
    *(char *)(unaff_r7 + 0x35) = (char)unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar2 + 0xb);
    *(undefined1 *)(unaff_r7 + 0x34) = *(undefined1 *)(iVar2 + 0xf);
    Polar(uVar1);
    *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x10));
    func_0x0c4c8da0(uVar1,0xff);
    func_0x0c4c8628(uVar1,0xd8,0x2a);
    func_0x0c4c9188(uVar1,1,10,0xc);
    func_0x0c4c8830(uVar1,1);
    func_0x0c4c9490(uVar1,unaff_r7 + 0x30);
    uVar1 = func_0x0c4c8f30(param_1);
    EsdRegRead();
    *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c4c8da0(uVar1,0x66);
    func_0x0c4c8628(uVar1,0xd8,0x2a);
    func_0x0c4c9188(uVar1,1,10,0x3e);
    func_0x0c4c8830(uVar1,1);
    func_0x0c4c9490(uVar1,*(undefined4 *)((*(char *)(unaff_r4 + 0xc5) + 1) * 4 + 0x200dcfd4));
    FUN_0c130d20(7,0x2cbf19e8,*(undefined4 *)(unaff_r4 + 0xc0),(int)*(char *)(unaff_r4 + 0xc5));
    xcE(*(undefined4 *)(unaff_r4 + 0xc0),0x2cbf1a08,unaff_r7 + 0x5c);
    func_0x0c4c8980(0x20121520);
    uRam2012151c = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x24) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x28) = 0xffffffff;
    iVar2 = (int)*(char *)(unaff_r4 + 0xc5);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
    uRam20121518 = *(undefined4 *)(unaff_r7 + 0x4c);
    uRam20121520 = 1;
    if (iVar2 == 6) {
      xcE(*(undefined4 *)(unaff_r4 + 200),0x2cbf1a1c,unaff_r7 + 0x18,unaff_r7 + 0x1c);
      FUN_0c130d20(7,0x2cbf1a34,*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x28));
      if (*(uint *)(unaff_r7 + 0x24) < 7) {
        uVar3 = (*(uint *)(unaff_r7 + 0x24) + 6) % 7;
        *(uint *)(unaff_r7 + 0x24) = uVar3;
        unaff_r5 = 1 << uVar3;
      }
      if (*(uint *)(unaff_r7 + 0x28) < 7) {
        uVar3 = (*(uint *)(unaff_r7 + 0x28) + 6) % 7;
        *(uint *)(unaff_r7 + 0x28) = uVar3;
        unaff_r5 = unaff_r5 | 1 << uVar3;
      }
      if (*(uint *)(unaff_r7 + 0x2c) < 7) {
        uVar3 = (*(uint *)(unaff_r7 + 0x2c) + 6) % 7;
        *(uint *)(unaff_r7 + 0x2c) = uVar3;
        unaff_r5 = unaff_r5 | 1 << uVar3;
      }
    }
    else if (iVar2 == 5) {
      unaff_r5 = 0x60;
    }
    else {
      unaff_r5 = *(uint *)((iVar2 + 1) * 4 + 0x2cd40c0c);
    }
    uRam2012152c = unaff_r5;
    FUN_0c479390(0x20121518);
  }
  return;
}


