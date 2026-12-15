// FUN_0c9ed088 @ 0xc9ed088  (thumb)

undefined4 FUN_0c9ed088(int param_1,int param_2,undefined4 *param_3)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0ca3dfe4(0x2ccf70ac,0x162,0);
  }
  else if ((param_2 == 0x501) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 8);
    return 0;
  }
  return 0xffffffe7;
}


