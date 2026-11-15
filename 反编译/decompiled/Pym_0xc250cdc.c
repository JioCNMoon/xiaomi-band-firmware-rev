/* Pym @ 0xc250cdc */

undefined4 Pym(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *unaff_r4;
  uint uVar5;
  uint unaff_r5;
  uint uVar6;
  uint *unaff_r7;
  int unaff_r8;
  
  uVar3 = func_0x0c25056c();
  uVar6 = unaff_r5 & 0x3f;
  func_0x0c4c8e04(unaff_r7 + 6,uVar3,uVar6);
  *(undefined1 *)((int)unaff_r7 + uVar6 + 0x18) = 0x80;
  iVar2 = uVar6 + 0x19;
  if (0x3f - uVar6 < 8) {
    func_0x0c4c89d4(iVar2 + unaff_r8,0);
    func_0x0c25056c();
    iVar4 = 0x38;
    iVar2 = 0x18;
  }
  else {
    iVar4 = 0x38 - (uVar6 + 1);
  }
  func_0x0c4c89d4(iVar2 + unaff_r8,0,iVar4);
  uVar6 = *unaff_r7;
  uVar5 = uVar6 << 3;
  *unaff_r7 = uVar5;
  uVar1 = func_0x0c26d2dc(uVar5 & 0xf8);
  *(undefined1 *)(unaff_r7 + 0x14) = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 0x13) >> 0x18);
  *(undefined1 *)((int)unaff_r7 + 0x51) = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 0xb) >> 0x18);
  *(undefined1 *)((int)unaff_r7 + 0x52) = uVar1;
  uVar1 = func_0x0c26d2dc(uVar5 >> 0x18);
  uVar6 = unaff_r7[1];
  *(undefined1 *)((int)unaff_r7 + 0x53) = uVar1;
  uVar1 = func_0x0c26d2dc(uVar6 & 0xff);
  *(undefined1 *)(unaff_r7 + 0x15) = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 0x10) >> 0x18);
  *(undefined1 *)((int)unaff_r7 + 0x55) = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 8) >> 0x18);
  *(undefined1 *)((int)unaff_r7 + 0x56) = uVar1;
  uVar1 = func_0x0c26d2dc(uVar6 >> 0x18);
  *(undefined1 *)((int)unaff_r7 + 0x57) = uVar1;
  func_0x0c25056c();
  uVar6 = unaff_r7[2];
  uVar1 = func_0x0c26d2dc(uVar6 & 0xff);
  *unaff_r4 = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 0x10) >> 0x18);
  unaff_r4[1] = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 8) >> 0x18);
  unaff_r4[2] = uVar1;
  uVar1 = func_0x0c26d2dc(uVar6 >> 0x18);
  uVar6 = unaff_r7[3];
  unaff_r4[3] = uVar1;
  uVar1 = func_0x0c26d2dc(uVar6 & 0xff);
  unaff_r4[4] = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 0x10) >> 0x18);
  unaff_r4[5] = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 8) >> 0x18);
  unaff_r4[6] = uVar1;
  uVar1 = func_0x0c26d2dc(uVar6 >> 0x18);
  uVar6 = unaff_r7[4];
  unaff_r4[7] = uVar1;
  uVar1 = func_0x0c26d2dc(uVar6 & 0xff);
  unaff_r4[8] = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 0x10) >> 0x18);
  unaff_r4[9] = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 8) >> 0x18);
  unaff_r4[10] = uVar1;
  uVar1 = func_0x0c26d2dc(uVar6 >> 0x18);
  uVar6 = unaff_r7[5];
  unaff_r4[0xb] = uVar1;
  uVar1 = func_0x0c26d2dc(uVar6 & 0xff);
  unaff_r4[0xc] = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 0x10) >> 0x18);
  unaff_r4[0xd] = uVar1;
  uVar1 = func_0x0c26d2dc((uVar6 << 8) >> 0x18);
  unaff_r4[0xe] = uVar1;
  uVar1 = func_0x0c26d2dc(uVar6 >> 0x18);
  unaff_r4[0xf] = uVar1;
  return 0;
}

