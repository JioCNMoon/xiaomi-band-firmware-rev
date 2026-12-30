// FUN_0c3c3d90 @ 0xc3c3d90  (thumb)

void FUN_0c3c3d90(int param_1,int *param_2,undefined2 param_3,undefined2 param_4)

{
  if ((*(byte *)(param_1 + 0x88) & 7) - 3 < 3) {
    *(undefined2 *)(*param_2 + (uint)*(ushort *)(param_2 + 6) * 2) = param_3;
    *(undefined2 *)(param_2[1] + (uint)*(ushort *)(param_2 + 6) * 2) = param_4;
    get_key(param_1,(short)param_2[6]);
    *(ushort *)(param_2 + 6) =
         (short)(*(ushort *)(param_2 + 6) + 1) -
         *(ushort *)(param_1 + 0x82) *
         (short)((*(ushort *)(param_2 + 6) + 1) / (uint)*(ushort *)(param_1 + 0x82));
    get_key(param_1);
    FUN_0c3be500(param_1);
  }
  else {
    FUN_0c1d97ec(2,0x2c6bde47,0x351,0x2c74e46a,0x2c6bde5f);
  }
  return;
}


