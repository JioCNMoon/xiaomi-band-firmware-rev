// FUN_0c60aa2c @ 0xc60aa2c  (thumb)

undefined4 FUN_0c60aa2c(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  int *piVar3;
  int unaff_r7;
  
  piVar3 = (int *)(*param_4 + param_2 * 0x10);
  if (param_1 <= piVar3) {
    piVar3 = (int *)(*(int *)(unaff_r4 + 0x10) + 0x38);
  }
  uVar1 = *(byte *)(param_1 + -2) & 0xf;
  uVar2 = *(byte *)(piVar3 + 2) & 0xf;
  if ((*(byte *)(param_1 + -2) & 0xf) == 0) {
    if (uVar2 == 5) {
      *(uint *)(*piVar3 + 0x18) = uVar1;
      goto LAB_0c60aa6a;
    }
    if (uVar2 == 7) {
      *(uint *)(*piVar3 + 0xc) = uVar1;
      goto LAB_0c60aa6a;
    }
LAB_0c60aa52:
    *(uint *)(*(int *)(unaff_r4 + 0x10) + uVar2 * 4 + 0x10c) = uVar1;
  }
  else {
    uVar1 = param_1[-4];
    if (uVar2 == 5) {
      *(uint *)(*piVar3 + 0x18) = uVar1;
    }
    else {
      if (uVar2 != 7) goto LAB_0c60aa52;
      *(uint *)(*piVar3 + 0xc) = uVar1;
    }
    if (uVar1 != 0) {
      if (((int)((uint)*(byte *)(*piVar3 + 5) << 0x1a) < 0) && ((*(byte *)(uVar1 + 5) & 0x18) != 0))
      {
        *(uint *)(unaff_r7 + 4) = uVar1;
        FUN_0c616200();
      }
      FUN_0c6163f4();
    }
  }
LAB_0c60aa6a:
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + -0x10;
  return 1;
}


