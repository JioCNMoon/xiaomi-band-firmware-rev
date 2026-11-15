// FUN_0c0290c4 @ 0xc0290c4  (FUN_0c3a2658)

undefined4 FUN_0c0290c4(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  bool bVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    bVar4 = 0x7fdf < param_3;
    bVar3 = param_3 == 0x7fe0;
    iVar2 = 0x7ffa000;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    bVar4 = 0xffdf < param_3;
    bVar3 = param_3 == 0xffe0;
    iVar2 = 0x7ffc000;
  }
  if (!bVar4 || bVar3) {
    uVar1 = param_2 & 0x1f;
    if (uVar1 != 0) {
      unaff_r4 = param_2 + 0x20;
      *(uint *)(iVar2 + 0x18) = param_2;
      param_3 = (param_3 + uVar1) - 0x20;
      param_2 = unaff_r4 - uVar1;
    }
    uVar1 = param_3 & 0x1f;
    if (uVar1 != 0) {
      unaff_r4 = param_2 + param_3;
      param_3 = param_3 - uVar1;
    }
    if (uVar1 != 0) {
      *(int *)(iVar2 + 0x18) = unaff_r4;
    }
    param_3 = param_3 + param_2;
    for (; param_2 < param_3; param_2 = param_2 + 0x20) {
      *(uint *)(iVar2 + 0x84) = param_2;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x38) = 1;
  }
  return 0;
}


