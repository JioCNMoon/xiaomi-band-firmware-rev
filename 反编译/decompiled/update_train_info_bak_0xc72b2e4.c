/* update_train_info_bak @ 0xc72b2e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 update_train_info_bak(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  
  puVar1 = (undefined4 *)func_0x0c72ac68();
  func_0x0c72ac88(_DAT_0c72b32c,puVar1);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
  puVar1[1] = unaff_r5;
  puVar1[2] = unaff_r10;
  *puVar1 = uVar3;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined1 *)(puVar1 + 5) = unaff_r6;
  puVar1[3] = uVar3;
  uVar3 = func_0x0c780dfc();
  uVar2 = *unaff_r9;
  puVar1[4] = uVar3;
  func_0x0c780cfc(uVar2);
  return puVar1[4];
}

