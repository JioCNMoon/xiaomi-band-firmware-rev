// FUN_0c87c630 @ 0xc87c630  (thumb)

void FUN_0c87c630(int param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  if ((*(byte *)(param_1 + 0xb8) & 7) - 3 < 3) {
    if (param_3 < *(ushort *)(param_1 + 0xb2)) {
      *(undefined4 *)(*param_2 + param_3 * 4) = param_4;
      *(undefined4 *)(param_2[1] + param_3 * 4) = param_5;
    }
    return;
  }
  (*(code *)0x1c061a3d)(2,0x2ccc1538,0x444,0x2cdfa1c4);
  return;
}


