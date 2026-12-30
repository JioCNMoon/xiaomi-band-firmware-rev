// FUN_0c49e63e @ 0xc49e63e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a26fc) */
/* WARNING: Removing unreachable block (ram,0x0c4a23c6) */

undefined4 FUN_0c49e63e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  uRam200e5364 = param_2;
  func_0x0c4349c0(uRam200e52b0,param_2,0xb0);
  FUN_0c4a2002();
  FUN_0c4a21ea(1);
  FUN_0c4a1f2c(0);
  FUN_0c4a2168(0x14,0xffffffff);
  iVar4 = iRam200e4bcc;
  uVar2 = uRam200e4bdc >> 2;
  *(undefined4 *)(iRam200e4bcc + (uRam200e4bdc & 0xfffffffc)) = 0x30010a1b;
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
  uVar1 = uRam200e4bd4;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c4a1f4c();
  FUN_0c4a1f2c(1);
  FUN_0c4a2168(0x500,uVar1);
  FUN_0c4a2168(0x504,iVar3 * 4 + 0x23U >> 3);
  iVar4 = FUN_0c4a21ac(1000,0xffffffff,&uStack_30);
  if (iVar4 == 0) {
    uVar5 = 4;
  }
  else {
    FUN_0c4a1f2c(0);
  }
  return uVar5;
}


