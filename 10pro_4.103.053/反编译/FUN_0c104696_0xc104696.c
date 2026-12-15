// FUN_0c104696 @ 0xc104696  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c10bce8) */
/* WARNING: Removing unreachable block (ram,0x0c10bcb8) */

undefined4 FUN_0c104696(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  uRam20121f78 = param_2;
  FUN_0c0c0dc0(uRam201226b0,param_2,0xb0);
  FUN_0c10b58a();
  FUN_0c10b772(1);
  FUN_0c10b49c(0);
  FUN_0c10b6e4(0x14,0xffffffff);
  iVar4 = iRam20121fcc;
  uVar2 = uRam20121fdc >> 2;
  *(undefined4 *)(iRam20121fcc + (uRam20121fdc & 0xfffffffc)) = 0x30010a1b;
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
  uVar1 = uRam20121fd4;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c10b4e0();
  FUN_0c10b49c(1);
  FUN_0c10b6e4(0x500,uVar1);
  FUN_0c10b6e4(0x504,iVar3 * 4 + 0x23U >> 3);
  iVar4 = FUN_0c10b734(1000,0xffffffff,&uStack_28);
  if (iVar4 == 0) {
    uVar5 = 4;
  }
  else {
    FUN_0c10b49c(0);
  }
  return uVar5;
}


