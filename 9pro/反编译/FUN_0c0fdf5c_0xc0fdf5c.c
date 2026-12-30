// FUN_0c0fdf5c @ 0xc0fdf5c  (thumb)

void FUN_0c0fdf5c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 6) == '\0') {
    nfc_tap_pay_fail(param_1,*(int *)(param_1 + 0xc) + iVar1 * -0x10 + -0x10,0xffffffff);
  }
  else {
    *(undefined1 *)(param_1 + 6) = 0;
    if ((int)((uint)*(ushort *)(iVar2 + 0x22) << 0x1e) < 0) {
      if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
        iVar1 = (**(code **)(iVar2 + 0x10))(param_1,1,*(undefined4 *)(iVar2 + 0x18));
      }
      FUN_0c0fdc9a(param_1,iVar2,iVar1);
    }
    else {
      FUN_0c101548(param_1,iVar2);
    }
    FUN_0c0fde10(param_1,0);
  }
  return;
}


