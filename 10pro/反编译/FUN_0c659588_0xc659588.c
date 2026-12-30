// FUN_0c659588 @ 0xc659588  (thumb)

bool FUN_0c659588(ushort *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 <= *(ushort *)(param_2 + 8)) {
    iVar1 = FUN_0c130b48(param_1 + 1,*(undefined4 *)(param_2 + 4));
    return iVar1 == 0;
  }
  return false;
}


