// FUN_0c742210 @ 0xc742210  (thumb)

void FUN_0c742210(undefined4 param_1,int param_2,undefined2 *param_3)

{
  ushort uVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)((int)param_3 + -9) = *(undefined1 *)(unaff_r4 + 0x53);
  *(char *)(param_3 + -5) = (char)*(undefined2 *)(unaff_r4 + 0x52);
  *(char *)((int)param_3 + -0xb) = (char)((uint)*(undefined4 *)(unaff_r4 + 0x50) >> 8);
  *(char *)(param_3 + -6) = (char)*(undefined4 *)(unaff_r4 + 0x50);
  *(undefined1 *)((int)param_3 + -5) = *(undefined1 *)(unaff_r4 + 0x57);
  *(char *)(param_3 + -3) = (char)*(undefined2 *)(unaff_r4 + 0x56);
  *(char *)((int)param_3 + -7) = (char)((uint)*(undefined4 *)(unaff_r4 + 0x54) >> 8);
  *(char *)(param_3 + -4) = (char)*(undefined4 *)(unaff_r4 + 0x54);
  *(undefined1 *)((int)param_3 + -1) = *(undefined1 *)(unaff_r4 + 0x5b);
  *(char *)(param_3 + -1) = (char)*(undefined2 *)(unaff_r4 + 0x5a);
  *(char *)((int)param_3 + -3) = (char)((uint)*(undefined4 *)(unaff_r4 + 0x58) >> 8);
  *(char *)(param_3 + -2) = (char)*(undefined4 *)(unaff_r4 + 0x58);
  if (param_2 << 0x19 < 0) {
    *param_3 = 0x207;
    *(char *)((int)param_3 + 3) = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x44) >> 8);
    *(char *)(param_3 + 1) = (char)*(undefined2 *)(unaff_r4 + 0x44);
  }
  FUN_0c73e4d0(param_1,CONCAT22(*(undefined2 *)(unaff_r4 + 0x74),
                                *(undefined2 *)(*(int *)(unaff_r7 + 4) + 0x26)),0);
  if ((unaff_r5 & 0xfffffffd) != 1) {
    if (unaff_r5 == 0) {
      uVar1 = *(ushort *)(unaff_r4 + 0x72);
      *(ushort *)(unaff_r4 + 0x72) = uVar1 | 2;
      if ((uVar1 & 3 | 2) == 3) {
        FUN_0c741fd4();
      }
    }
    else {
      FUN_0c740a94();
    }
  }
  return;
}


