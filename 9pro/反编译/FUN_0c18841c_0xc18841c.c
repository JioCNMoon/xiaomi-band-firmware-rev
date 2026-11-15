//  @ 0xc18841c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c18841c(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack00000000;
  
  uVar5 = (uint)((int)param_2 >> 2) >> 0x1b;
  param_2 = param_2 >> 0x1c;
  uStack00000000 = (uint)bRam00000040;
  uRam00000036 = uRam00000042;
  bRam00000034 = bRam00000040;
  uRam00000038 = uRam00000044;
  bRam0000002e = bRam0000003a;
  uRam00000030 = uRam0000003c;
  func_0x0c06b0e8(6,0x2c670fa6,0x2c670e35,*(undefined4 *)(uVar5 + 8));
  uStack00000000 = (uint)uRam00000036;
  func_0x0c06b0e8(6,0x2c670fbb,0x2c670e35,*(undefined4 *)(uVar5 + 8));
  uStack00000000 = (uint)uRam00000038;
  func_0x0c06b0e8(6,0x2c670fd2,0x2c670e35,*(undefined4 *)(uVar5 + 8));
  uStack00000000 = (uint)bRam0000002e;
  func_0x0c06b0e8(6,0x2c670fe9,0x2c670e35,*(undefined4 *)(uVar5 + 8));
  uStack00000000 = uRam00000030 & 0xffff;
  func_0x0c06b0e8(6,0x2c670ffe,0x2c670e35,*(undefined4 *)(uVar5 + 8));
  uStack00000000 = uRam00000030 >> 0x10;
  func_0x0c06b0e8(6,0x2c671015,0x2c670e35,*(undefined4 *)(uVar5 + 8));
  func_0x0c06b0e8(6,0x2c67108f,_FUN_0c18841c,*(undefined4 *)(uVar5 + 8));
  *(undefined1 *)(param_2 + 200) = 0x2a;
  *(byte *)(param_2 + 0x70) = bRam00000008;
  *(undefined1 *)(param_2 + 0x68) = 7;
  uVar2 = uRam200be410;
  uVar1 = uRam200be40c;
  uVar3 = uRam200be408;
  *(undefined4 *)(param_2 + 0x74) = uRam200be404;
  *(undefined4 *)(param_2 + 0x78) = uVar3;
  *(undefined4 *)(param_2 + 0x7c) = uVar1;
  *(undefined4 *)(param_2 + 0x80) = uVar2;
  uVar2 = uRam200be420;
  uVar1 = uRam200be41c;
  uVar3 = uRam200be418;
  *(undefined4 *)(param_2 + 0x84) = uRam200be414;
  *(undefined4 *)(param_2 + 0x88) = uVar3;
  *(undefined4 *)(param_2 + 0x8c) = uVar1;
  *(undefined4 *)(param_2 + 0x90) = uVar2;
  uVar2 = uRam200be430;
  uVar1 = uRam200be42c;
  uVar3 = uRam200be428;
  *(undefined4 *)(param_2 + 0x94) = uRam200be424;
  *(undefined4 *)(param_2 + 0x98) = uVar3;
  *(undefined4 *)(param_2 + 0x9c) = uVar1;
  *(undefined4 *)(param_2 + 0xa0) = uVar2;
  uVar2 = uRam200be440;
  uVar1 = uRam200be43c;
  uVar3 = uRam200be438;
  *(undefined4 *)(param_2 + 0xa4) = uRam200be434;
  *(undefined4 *)(param_2 + 0xa8) = uVar3;
  *(undefined4 *)(param_2 + 0xac) = uVar1;
  *(undefined4 *)(param_2 + 0xb0) = uVar2;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(uVar5 + 0x10),param_2 + 0x68);
  uVar4 = (uint)bRam00000008;
  uVar3 = *(undefined4 *)(uVar5 + 4);
  *(undefined1 *)(param_2 + 8) = 7;
  *(uint *)(param_2 + 0x10) = uVar4;
  FUN_0c186c78(uVar3,param_2 + 8);
  return;
}


