//  @ 0xc2d0010  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d0010(byte param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  byte *unaff_r4;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined8 uVar4;
  
  while( true ) {
    *(byte *)(param_2 + 1) = param_1;
    unaff_r7[0x26] = param_4 + 1;
    if (unaff_r9 <= unaff_r10) break;
    func_0x0c06b0e8(6);
    unaff_r7[3] = (uint)*unaff_r4;
    *unaff_r7 = (uint)unaff_r4[1];
    uVar2 = func_0x0c06756c();
    unaff_r7[2] = unaff_r7[5];
    unaff_r7[0x35] = uVar2;
    unaff_r7[1] = unaff_r7[0x26];
    unaff_r7[0x2c] = unaff_r7[3];
    unaff_r7[6] = (uint)(unaff_r7 + 0x2a);
    unaff_r7[0x2b] = *unaff_r7;
    unaff_r7[0x2a] = 0;
    unaff_r10 = unaff_r10 + 1;
    unaff_r7[0x36] = (uint)&UNK_0c348d81;
    unaff_r7[7] = 0x101;
    uVar4 = func_0x0c3ba268(unaff_r7 + 6);
    *(undefined8 *)(unaff_r7[2] + unaff_r7[1] * 8) = uVar4;
    param_4 = unaff_r7[0x26];
    *(byte *)((int)unaff_r7 + (param_4 + 0x1c) * 2 + 100) = *unaff_r4;
    param_1 = unaff_r4[1];
    param_2 = (int)unaff_r7 + (param_4 + 0x1c) * 2 + 100;
    unaff_r4 = unaff_r4 + 8;
  }
  iVar1 = FUN_0c2c8ac0();
  if (-1 < iVar1) {
    func_0x0c4349c0(unaff_r7 + 0x2a,0,0x44);
    iVar1 = FUN_0c2c8b1c();
    if (-1 < iVar1) {
      func_0x0c06b0e8(6,0x2c6de675,0x2c6526b4,0x2c6e1115);
      for (iVar1 = 0; iVar1 < (int)unaff_r7[0x37]; iVar1 = iVar1 + 1) {
        func_0x0c06b0e8(6,0x2c6de6a5,0x2c6526b4,0x2c6e1115);
      }
      func_0x0c06b0e8(6,0x2c6de6c1,0x2c6526b4,0x2c6e11d3);
      uVar3 = 0;
      goto LAB_0c2d0074;
    }
  }
  func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e1115);
  func_0x0c06b0e8(6,0x2c6de6dd,0x2c6526b4,0x2c6e11d3);
  uVar3 = 10;
LAB_0c2d0074:
  unaff_r7[0x82] = 0x70d05;
  *(undefined2 *)(unaff_r7 + 0x3b) = 0xd;
  *(undefined1 *)(unaff_r7 + 0x3c) = uVar3;
  func_0x0c4349f0(unaff_r7 + 0x84,unaff_r7 + 0x3b,0x4c);
  func_0x0c44f53e(unaff_r7 + 0x82);
  if (unaff_r6 != 0) {
    func_0x0c070790();
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e11d3);
  return;
}


