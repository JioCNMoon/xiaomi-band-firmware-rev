// FUN_0c318a66 @ 0xc318a66  (thumb)

int FUN_0c318a66(int *param_1,int param_2)

{
  int iVar1;
  
  if (((char)param_1[0x18] == '\0') && (iVar1 = 0, (*(ushort *)((int)param_1 + 0x5e) & 0x101) == 0))
  {
    while ((*param_1 != 0 && (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36)))) {
      iVar1 = FUN_0c318748(param_1,*(undefined2 *)((int)param_1 + 0x4a),param_2 << 8 | 4);
      if (iVar1 == 0) {
        return 0;
      }
      param_2 = 0;
      *(short *)(param_1 + 0x16) = (short)param_1[0x16] + 1;
    }
    if (iVar1 != 0) {
      if (param_1[3] == 0) {
        FUN_0c3189c0(param_1);
        return iVar1;
      }
      return iVar1;
    }
  }
  return 0;
}


