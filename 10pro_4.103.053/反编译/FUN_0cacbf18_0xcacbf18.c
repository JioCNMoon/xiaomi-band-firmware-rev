// FUN_0cacbf18 @ 0xcacbf18  (thumb)

undefined4 FUN_0cacbf18(int *param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < (uint)param_1[0x12]; uVar1 = uVar1 + 1 & 0xff) {
    *(int *)(*param_1 + uVar1 * 4) = *(int *)(*param_1 + uVar1 * 4) + -520000;
    *(int *)(param_1[1] + uVar1 * 4) = *(int *)(param_1[1] + uVar1 * 4) + -520000;
    *(int *)(param_1[2] + uVar1 * 4) = *(int *)(param_1[2] + uVar1 * 4) + -0x7fffff >> 4;
    FUN_0cacb178(*(undefined4 *)(*param_1 + uVar1 * 4),*(undefined4 *)(param_1[1] + uVar1 * 4),
                 *(undefined4 *)(param_1[2] + uVar1 * 4),(char)param_1[0xc],
                 *(undefined1 *)((int)param_1 + 0x31),*(undefined1 *)((int)param_1 + 0x32));
    FUN_0caca8f4((int)*(short *)(param_1[0xf] + uVar1 * 2),
                 (int)*(short *)(param_1[0x10] + uVar1 * 2),
                 (int)*(short *)(param_1[0x11] + uVar1 * 2));
  }
  return 1;
}


