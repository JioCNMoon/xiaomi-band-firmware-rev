// FUN_0c56f818 @ 0xc56f818  (thumb)

void FUN_0c56f818(void)

{
  int iVar1;
  int *piVar2;
  int *unaff_r4;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined1 *unaff_r10;
  
  func_0x0c4c8960();
  iVar1 = FUN_0c5718a8();
  func_0x0c4c8960(*(undefined4 *)(iVar1 + 8),1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r8 + 0x10),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r8 + 0x14),*(undefined4 *)(*unaff_r8 + 0x10),0xe,0);
  piVar2 = (int *)unaff_r7[5];
  *unaff_r10 = 0;
  iVar1 = *piVar2;
  *(undefined4 *)*unaff_r7 = 0;
  if (iVar1 != 0) {
    func_0x0c4c7aa8();
  }
  iVar1 = unaff_r7[6];
  *(undefined4 *)unaff_r7[5] = 0;
  if (iVar1 != 0) {
    aod_alarm_cb();
    return;
  }
  return;
}


