// FUN_0c076178 @ 0xc076178  (thumb)

void FUN_0c076178(int param_1,ushort param_2)

{
  if ((param_2 & *(ushort *)(param_1 + 0x30)) == 0) {
    return;
  }
  FUN_0c075734(param_1,*(ushort *)(param_1 + 0x30) & ~param_2);
  return;
}


