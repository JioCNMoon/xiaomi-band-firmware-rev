// FUN_0c74dff0 @ 0xc74dff0  (thumb)

void FUN_0c74dff0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x10);
  if (((*(char *)(iVar2 + 6) == '\x01') && (iVar1 = FUN_0c735d74(iVar2), iVar1 != 0)) &&
     ((int)((uint)*(byte *)(iVar1 + 0x4e) << 0x1d) < 0)) {
    iVar2 = iVar1 + 0x38;
  }
  FUN_0c73902c(iVar2);
  status_init(*(undefined4 *)(param_3 + 0x10));
  status_init(param_3 + -8);
  return;
}


