/* system_exchange_onCreate @ 0xc3b5b48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_exchange_onCreate(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  
  *(uint *)(unaff_r7 + 4) = unaff_r5;
  uVar2 = func_0x0c2296b0(_DAT_0c3b5b84,param_2,unaff_r7 + 4,1);
  iVar1 = iRam0c3b5b88;
  *(undefined4 *)(unaff_r4 + 8) = uVar2;
  func_0x0c130d74(6,uRam0c3b5b90,uRam0c3b5b8c,*(undefined1 *)(iVar1 + 0xac));
  if (*(byte *)(iVar1 + 0xac) == unaff_r5) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 10;
  }
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  return;
}

