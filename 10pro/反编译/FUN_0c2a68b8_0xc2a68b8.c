// FUN_0c2a68b8 @ 0xc2a68b8  (thumb)

int FUN_0c2a68b8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *unaff_r4;
  code *pcVar2;
  int unaff_r7;
  
  *(undefined4 *)(*param_1 + 0x14) = param_3;
  *(int *)(*param_1 + 0x18) = param_1[5];
  (**(code **)*param_1)();
  if ((uint)unaff_r4[0x23] < (uint)unaff_r4[0x1d]) {
    if (unaff_r4[2] != 0) {
      *(int *)(unaff_r4[2] + 4) = unaff_r4[0x23];
      *(int *)(unaff_r4[2] + 8) = unaff_r4[0x1d];
      (**(code **)unaff_r4[2])();
    }
    pcVar2 = *(code **)(unaff_r4[0x6a] + 4);
    *(undefined4 *)(unaff_r7 + 4) = 0;
    (*pcVar2)();
    iVar1 = *(int *)(unaff_r7 + 4);
    unaff_r4[0x23] = unaff_r4[0x23] + iVar1;
    return iVar1;
  }
  *(undefined4 *)(*unaff_r4 + 0x14) = 0x7b;
  (**(code **)(*unaff_r4 + 4))();
  return 0;
}


