// FUN_0cb26a38 @ 0xcb26a38  (thumb)

void FUN_0cb26a38(int param_1,int param_2,uint param_3,int param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((int)((*(uint *)(param_2 + 0x28) & param_3) << 0x13) < 0) {
      FUN_0cb26c98(param_1,*(undefined4 *)(param_2 + 0x10));
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
      *(undefined2 *)(param_2 + 0x14) = 0;
    }
    if (param_4 != -1) {
      param_3 = param_3 & 0xffffbddf;
    }
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & ~param_3;
  }
  return;
}


