// FUN_0c6d3924 @ 0xc6d3924  (thumb)

void FUN_0c6d3924(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c6951d4(*param_1);
    *(undefined4 *)(param_1[1] + 8) = 0;
    *(undefined4 *)param_1[1] = 0x3f4ccccd;
    *(undefined4 *)(param_1[1] + 4) = 0x3f8ccccd;
    *(undefined4 *)(param_1[1] + 0xc) = 0x40c00000;
    return;
  }
  return;
}


