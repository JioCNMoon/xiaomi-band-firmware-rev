// FUN_0c064c60 @ 0xc064c60  (thumb)

undefined4 FUN_0c064c60(undefined2 *param_1,undefined4 param_2,uint param_3)

{
  if ((param_1 == (undefined2 *)0x0) || (0x7fff < param_3)) {
    param_1 = (undefined2 *)FUN_0c064c4c();
  }
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = (short)param_3;
  *(undefined1 *)(param_1 + 1) = 0;
  return 0;
}


