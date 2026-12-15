// FUN_0c931240 @ 0xc931240  (thumb)

undefined4 FUN_0c931240(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0x7f;
  *(undefined4 *)(param_1 + 8) = 0;
  return 0;
}


