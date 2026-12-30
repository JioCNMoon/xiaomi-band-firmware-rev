// FUN_0c18829c @ 0xc18829c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c18829c(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  
  iVar6 = unaff_r4 * 4;
  iVar5 = unaff_r6 * 0x200;
  *(undefined1 *)(unaff_r4 * 0x40 + 0x3c) = *(undefined1 *)(iVar5 + 0x48);
  FUN_0c06b0e8(6,0x2c67108f,_FUN_0c18841c,*(undefined4 *)(unaff_r6 + 8));
  *(undefined1 *)(iVar6 + 200) = 0x2a;
  *(undefined1 *)(iVar6 + 0x70) = *(undefined1 *)(iVar5 + 8);
  *(undefined1 *)(iVar6 + 0x68) = 7;
  uVar3 = uRam200be410;
  uVar2 = uRam200be40c;
  uVar4 = uRam200be408;
  *(undefined4 *)(iVar6 + 0x74) = uRam200be404;
  *(undefined4 *)(iVar6 + 0x78) = uVar4;
  *(undefined4 *)(iVar6 + 0x7c) = uVar2;
  *(undefined4 *)(iVar6 + 0x80) = uVar3;
  uVar3 = uRam200be420;
  uVar2 = uRam200be41c;
  uVar4 = uRam200be418;
  *(undefined4 *)(iVar6 + 0x84) = uRam200be414;
  *(undefined4 *)(iVar6 + 0x88) = uVar4;
  *(undefined4 *)(iVar6 + 0x8c) = uVar2;
  *(undefined4 *)(iVar6 + 0x90) = uVar3;
  uVar3 = uRam200be430;
  uVar2 = uRam200be42c;
  uVar4 = uRam200be428;
  *(undefined4 *)(iVar6 + 0x94) = uRam200be424;
  *(undefined4 *)(iVar6 + 0x98) = uVar4;
  *(undefined4 *)(iVar6 + 0x9c) = uVar2;
  *(undefined4 *)(iVar6 + 0xa0) = uVar3;
  uVar3 = uRam200be440;
  uVar2 = uRam200be43c;
  uVar4 = uRam200be438;
  *(undefined4 *)(iVar6 + 0xa4) = uRam200be434;
  *(undefined4 *)(iVar6 + 0xa8) = uVar4;
  *(undefined4 *)(iVar6 + 0xac) = uVar2;
  *(undefined4 *)(iVar6 + 0xb0) = uVar3;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r6 + 0x10),iVar6 + 0x68);
  bVar1 = *(byte *)(iVar5 + 8);
  uVar4 = *(undefined4 *)(unaff_r6 + 4);
  *(undefined1 *)(iVar6 + 8) = 7;
  *(uint *)(iVar6 + 0x10) = (uint)bVar1;
  FUN_0c186c78(uVar4,iVar6 + 8);
  return;
}


