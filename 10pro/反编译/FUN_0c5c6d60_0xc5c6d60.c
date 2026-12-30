// FUN_0c5c6d60 @ 0xc5c6d60  (thumb)

void FUN_0c5c6d60(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == 0) {
    func_0x0c4c8980(unaff_r7 + 0x48);
    iVar1 = func_0x0c4c81d8(uRam2012043c);
    iVar2 = func_0x0c4c81e0(uRam2012043c);
    if (iVar2 != 0) {
      func_0x0c4c89c0();
      func_0x0c4c7c60(iVar2);
      func_0x0c4c80a0(iVar2);
      func_0x0c4c93c0(iVar2);
      func_0x0c4c91b0(iVar2,0x10);
      *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
      func_0x0c4c8cb8(iVar2,*(undefined4 *)(unaff_r7 + 0x14));
      func_0x0c4c83f8(iVar2,0x19);
      func_0x0c4c8770(iVar2);
      func_0x0c4c8500(iVar2,0x18);
      func_0x0c4c8628(iVar2,0x144,0x74);
      uVar3 = func_0x0c4c86e0(uRam2012043c,iVar1 + -2);
      func_0x0c4c8ef0(iVar2,uVar3,0xe);
      func_0x0c4c9550(iVar2);
      uVar3 = FUN_0c99fee8(iVar2);
      func_0x0c4c8628(uVar3,0x50,0x30);
      func_0x0c4c9188(uVar3,8,0xfffffff6);
      func_0x0c4c9288(uVar3,1);
      func_0x0c4c83f0(uVar3,&UNK_0c686c9d);
      uVar3 = func_0x0c4c8f30(iVar2);
      iVar1 = *(int *)(unaff_r4 + 0xc0);
      *(undefined1 *)(unaff_r7 + 0x35) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar1 + 0xb);
      *(undefined1 *)(unaff_r7 + 0x34) = *(undefined1 *)(iVar1 + 0xf);
      Polar(uVar3);
      *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
      func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x10));
      func_0x0c4c8da0(uVar3,0xff);
      func_0x0c4c8628(uVar3,0xd8,0x2a);
      func_0x0c4c9188(uVar3,1,10,0xc);
      func_0x0c4c8830(uVar3,1);
      func_0x0c4c9490(uVar3,unaff_r7 + 0x30);
      uVar3 = func_0x0c4c8f30(iVar2);
      EsdRegRead();
      *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
      *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
      func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c4c8da0(uVar3,0x66);
      func_0x0c4c8628(uVar3,0xd8,0x2a);
      func_0x0c4c9188(uVar3,1,10,0x3e);
      func_0x0c4c8830(uVar3,1);
      func_0x0c4c9490(uVar3,*(undefined4 *)((*(char *)(unaff_r4 + 0xc5) + 1) * 4 + 0x200dcfd4));
      FUN_0c130d20(7,0x2cbf19e8,*(undefined4 *)(unaff_r4 + 0xc0),(int)*(char *)(unaff_r4 + 0xc5));
      xcE(*(undefined4 *)(unaff_r4 + 0xc0),0x2cbf1a08,unaff_r7 + 0x5c);
      func_0x0c4c8980(0x20121520);
      uRam2012151c = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x24) = 0xffffffff;
      *(undefined4 *)(unaff_r7 + 0x28) = 0xffffffff;
      iVar1 = (int)*(char *)(unaff_r4 + 0xc5);
      *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
      uRam20121518 = *(undefined4 *)(unaff_r7 + 0x4c);
      uRam20121520 = 1;
      if (iVar1 == 6) {
        xcE(*(undefined4 *)(unaff_r4 + 200),0x2cbf1a1c,unaff_r7 + 0x18,unaff_r7 + 0x1c);
        FUN_0c130d20(7,0x2cbf1a34,*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x28))
        ;
        uRam2012152c = 0;
        if (*(uint *)(unaff_r7 + 0x24) < 7) {
          uRam2012152c = (*(uint *)(unaff_r7 + 0x24) + 6) % 7;
          *(uint *)(unaff_r7 + 0x24) = uRam2012152c;
          uRam2012152c = 1 << uRam2012152c;
        }
        if (*(uint *)(unaff_r7 + 0x28) < 7) {
          uVar4 = (*(uint *)(unaff_r7 + 0x28) + 6) % 7;
          *(uint *)(unaff_r7 + 0x28) = uVar4;
          uRam2012152c = uRam2012152c | 1 << uVar4;
        }
        if (*(uint *)(unaff_r7 + 0x2c) < 7) {
          uVar4 = (*(uint *)(unaff_r7 + 0x2c) + 6) % 7;
          *(uint *)(unaff_r7 + 0x2c) = uVar4;
          uRam2012152c = uRam2012152c | 1 << uVar4;
        }
      }
      else if (iVar1 == 5) {
        uRam2012152c = 0x60;
      }
      else {
        uRam2012152c = *(uint *)((iVar1 + 1) * 4 + 0x2cd40c0c);
      }
      FUN_0c479390(0x20121518);
    }
  }
  return;
}


