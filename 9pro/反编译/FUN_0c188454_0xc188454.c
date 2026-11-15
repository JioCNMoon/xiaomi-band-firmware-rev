//  @ 0xc188454  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c188454(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uStack00000000;
  
  param_3 = param_3 >> 0x1e;
  bVar1 = *(byte *)(param_3 + 0x40);
  uStack00000000 = (uint)bVar1;
  *(undefined2 *)(unaff_r5 + 0x36) = *(undefined2 *)(param_3 + 0x42);
  uVar2 = *(undefined2 *)(param_3 + 0x44);
  *(byte *)(unaff_r5 + 0x34) = bVar1;
  *(undefined2 *)(unaff_r5 + 0x38) = uVar2;
  *(undefined1 *)(unaff_r5 + 0x2e) = *(undefined1 *)(param_3 + 0x3a);
  *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)(param_3 + 0x3c);
  func_0x0c06b0e8(6,0x2c670fa6,0x2c670e35,*(undefined4 *)(unaff_r6 + 8));
  uStack00000000 = (uint)*(ushort *)(unaff_r5 + 0x36);
  func_0x0c06b0e8(6,0x2c670fbb,0x2c670e35,*(undefined4 *)(unaff_r6 + 8));
  uStack00000000 = (uint)*(ushort *)(unaff_r5 + 0x38);
  func_0x0c06b0e8(6,0x2c670fd2,0x2c670e35,*(undefined4 *)(unaff_r6 + 8));
  uStack00000000 = (uint)*(byte *)(unaff_r5 + 0x2e);
  func_0x0c06b0e8(6,0x2c670fe9,0x2c670e35,*(undefined4 *)(unaff_r6 + 8));
  uStack00000000 = (uint)*(ushort *)(unaff_r5 + 0x30);
  func_0x0c06b0e8(6,0x2c670ffe,0x2c670e35,*(undefined4 *)(unaff_r6 + 8));
  uStack00000000 = (uint)*(ushort *)(unaff_r5 + 0x32);
  func_0x0c06b0e8(6,0x2c671015,0x2c670e35,*(undefined4 *)(unaff_r6 + 8));
  func_0x0c06b0e8(6,0x2c67108f,_FUN_0c18841c,*(undefined4 *)(unaff_r6 + 8));
  *(undefined1 *)(unaff_r7 + 200) = 0x2a;
  *(undefined1 *)(unaff_r7 + 0x70) = *(undefined1 *)(param_3 + 8);
  *(undefined1 *)(unaff_r7 + 0x68) = 7;
  uVar4 = uRam200be410;
  uVar3 = uRam200be40c;
  uVar5 = uRam200be408;
  *(undefined4 *)(unaff_r7 + 0x74) = uRam200be404;
  *(undefined4 *)(unaff_r7 + 0x78) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x7c) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x80) = uVar4;
  uVar4 = uRam200be420;
  uVar3 = uRam200be41c;
  uVar5 = uRam200be418;
  *(undefined4 *)(unaff_r7 + 0x84) = uRam200be414;
  *(undefined4 *)(unaff_r7 + 0x88) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x8c) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x90) = uVar4;
  uVar4 = uRam200be430;
  uVar3 = uRam200be42c;
  uVar5 = uRam200be428;
  *(undefined4 *)(unaff_r7 + 0x94) = uRam200be424;
  *(undefined4 *)(unaff_r7 + 0x98) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x9c) = uVar3;
  *(undefined4 *)(unaff_r7 + 0xa0) = uVar4;
  uVar4 = uRam200be440;
  uVar3 = uRam200be43c;
  uVar5 = uRam200be438;
  *(undefined4 *)(unaff_r7 + 0xa4) = uRam200be434;
  *(undefined4 *)(unaff_r7 + 0xa8) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xac) = uVar3;
  *(undefined4 *)(unaff_r7 + 0xb0) = uVar4;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r6 + 0x10),unaff_r7 + 0x68);
  bVar1 = *(byte *)(param_3 + 8);
  uVar5 = *(undefined4 *)(unaff_r6 + 4);
  *(undefined1 *)(unaff_r7 + 8) = 7;
  *(uint *)(unaff_r7 + 0x10) = (uint)bVar1;
  FUN_0c186c78(uVar5,unaff_r7 + 8);
  return;
}


