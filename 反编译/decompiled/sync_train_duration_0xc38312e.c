/* sync_train_duration @ 0xc38312e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sync_train_duration(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined1 *unaff_r6;
  
  func_0x0c382e58();
  func_0x0c130d74(6,uRam0c38317c,_DAT_0c38315c,_DAT_0c383158);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x28);
  uVar1 = *(undefined2 *)(iRam0c383148 + 4);
  *unaff_r6 = 1;
  func_0x0c2297f4(uVar2,unaff_r4 + 0x60,uVar1);
  return;
}

