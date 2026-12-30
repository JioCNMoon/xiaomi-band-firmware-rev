// FUN_0c3738a4 @ 0xc3738a4  (thumb)

int FUN_0c3738a4(int param_1)

{
  int iVar1;
  int extraout_r1;
  
  FUN_0c110524(*(undefined4 *)(param_1 + 4),0,0,0,0);
  if (extraout_r1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c112640(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x54),
               *(undefined2 *)(param_1 + 0x58));
    iVar1 = (uint)*(ushort *)(param_1 + 0x58) - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


