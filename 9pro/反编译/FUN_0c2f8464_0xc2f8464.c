// FUN_0c2f8464 @ 0xc2f8464  (thumb)

undefined4 FUN_0c2f8464(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *unaff_r6;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (((param_1 == 0) || (param_2 == 0)) ||
     (unaff_r6 = *(int **)(param_2 + 4), unaff_r6 == (int *)0x0)) {
    uVar2 = FUN_0c064b8a(0x2c6f01d4,0x57,0,param_4,param_4);
  }
  if ((*(int *)((int)uVar2 + 0x24) != 0) && (*(int *)((int)uVar2 + 0x14) << 0x1e < 0)) {
    if (*unaff_r6 + 0x28U <= *(uint *)((ulonglong)uVar2 >> 0x20)) {
      iVar1 = unaff_r6[1] + *unaff_r6;
      FUN_0c0669c8(iVar1,param_1 + 4,0x10);
      *(undefined4 *)(iVar1 + 0x14) = 2;
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x24);
      func_0x0c4349c0(iVar1 + 0x1c,0,8);
    }
    *unaff_r6 = *unaff_r6 + 0x28;
  }
  return 0;
}


