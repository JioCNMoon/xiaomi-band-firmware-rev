// FUN_0c23bb74 @ 0xc23bb74  (thumb)

int FUN_0c23bb74(undefined1 *param_1)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  
  if (param_1 == (undefined1 *)0x0) {
    (*pcRam200c9aec)();
    return 0x1b;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(param_1 + 0xc) = unaff_r5;
  *param_1 = unaff_r9;
  *(undefined4 *)(param_1 + 4) = unaff_r8;
  iVar1 = FUN_0c2397f0(unaff_r7 + 4,0x200c9a68,param_1);
  if (iVar1 == 0) {
    (*pcRam200c9aec)();
    FUN_0c239854();
    return 0;
  }
  (*pcRam200c9aec)(param_1);
  return iVar1;
}


