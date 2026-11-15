/* EVENT_HFP_DISCONNECTED @ 0xc37b07c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EVENT_HFP_DISCONNECTED(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  
  uVar3 = func_0x0c1316b8(0);
  *unaff_r5 = uVar3;
  uVar2 = func_0x0c370804();
  iVar1 = _DAT_0c37b0a0;
  *(undefined1 *)(unaff_r5 + 1) = uVar2;
  *(undefined1 *)((int)unaff_r5 + 5) = *(undefined1 *)(iVar1 + 0x20);
  func_0x0c130d74(3,uRam0c37b09c,uRam0c37b098,uRam0c37b094);
  return;
}

