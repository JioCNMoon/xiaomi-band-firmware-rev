// FUN_0c03d096 @ 0xc03d096  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c04458a) */
/* WARNING: Removing unreachable block (ram,0x0c04457e) */

undefined4 FUN_0c03d096(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  uRam200f9178 = param_2;
  FUN_0c0005d8(uRam200f98b0,param_2,0xb0);
  FUN_0c043eda();
  iiiiiiiiiiiiiiii(1);
  FUN_0c043dec(0);
  FUN_0c044034(0x14,0xffffffff);
  iVar4 = iRam200f91cc;
  uVar2 = uRam200f91dc >> 2;
  *(undefined4 *)(iRam200f91cc + (uRam200f91dc & 0xfffffffc)) = 0x30010a1b;
  uVar5 = 0;
  iVar3 = uVar2 + 1;
  *(undefined4 *)(iVar4 + iVar3 * 4) = 0x11;
  iVar4 = iVar4 + iVar3 * 4;
  *(undefined4 *)(iVar4 + 0x14) = 0;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(undefined4 *)(iVar4 + 4) = 0x10000007;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0x20000007;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  uVar1 = uRam200f91d4;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c043e30();
  FUN_0c043dec(1);
  FUN_0c044034(0x500,uVar1);
  FUN_0c044034(0x504,iVar3 * 4 + 0x23U >> 3);
  iVar4 = FUN_0c044070(1000,0xffffffff,&uStack_28);
  if (iVar4 == 0) {
    uVar5 = 4;
  }
  else {
    FUN_0c043dec(0);
  }
  return uVar5;
}


