//  @ 0xc24ff08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c25000e) */
/* WARNING: Removing unreachable block (ram,0x0c250026) */
/* WARNING: Removing unreachable block (ram,0x0c25002e) */
/* WARNING: Removing unreachable block (ram,0x0c250036) */
/* WARNING: Removing unreachable block (ram,0x0c25003e) */
/* WARNING: Removing unreachable block (ram,0x0c250042) */
/* WARNING: Removing unreachable block (ram,0x0c25005c) */
/* WARNING: Removing unreachable block (ram,0x0c25004a) */
/* WARNING: Removing unreachable block (ram,0x0c25004c) */
/* WARNING: Removing unreachable block (ram,0x0c250060) */
/* WARNING: Removing unreachable block (ram,0x0c250068) */
/* WARNING: Removing unreachable block (ram,0x0c25006c) */
/* WARNING: Removing unreachable block (ram,0x0c250064) */
/* WARNING: Removing unreachable block (ram,0x0c25003a) */
/* WARNING: Removing unreachable block (ram,0x0c250032) */
/* WARNING: Removing unreachable block (ram,0x0c25002a) */
/* WARNING: Removing unreachable block (ram,0x0c25001a) */
/* WARNING: Removing unreachable block (ram,0x0c25001c) */
/* WARNING: Removing unreachable block (ram,0x0c250020) */

undefined4 FUN_0c24ff08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r7 + 4) = param_3;
    uVar1 = func_0x0c1f02b4();
    func_0x0c1f5ad4(uVar1,0,*(undefined4 *)(unaff_r6 * 4 + 0x200cce20),*(undefined4 *)(unaff_r7 + 4)
                   );
    func_0x0c1c1158(uVar1,&UNK_0c2d52ad,7);
    func_0x0c1baf58(uVar1,0x148,0x27d1);
    func_0x0c434fe4(uVar1,0x70);
    func_0x0c1c2f3a(uVar1,0xff222222,0);
    func_0x0c1f67f8(uVar1,2);
    func_0x0c1f5498(uVar1);
    return uVar1;
  }
  func_0x0c1e3e08(unaff_r4 << 4);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x1c),0xd,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x24);
  uVar1 = func_0x0c0645e0(0x2c6ae0d9);
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r4 + 0x20),0xd,0);
  func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x28),unaff_r8 + 0xa0);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x24),0xd,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar1 = func_0x0c0645e0(0x2c6ae0ee);
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x28),0xd,0);
  func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x34),unaff_r8 + 0x60);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(unaff_r4 + 0x30),0xd,0);
  func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
  func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c2d34cd,4,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x40);
  uVar1 = func_0x0c0645e0(0x2c6ae0fe);
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x34),0xd,0);
  func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x44));
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x44),*(undefined4 *)(unaff_r4 + 0x40),0xd,0);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x44),0xe,0);
  uVar1 = func_0x0c3c1ff2(*(undefined4 *)(unaff_r4 + 0x48));
  return uVar1;
}


