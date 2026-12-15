// FUN_0c594b40 @ 0xc594b40  (thumb)

undefined4 FUN_0c594b40(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 unaff_r4;
  int iVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *param_4 = param_3;
  param_4[1] = (int)param_4;
  *param_4 = param_3;
  *(int *)param_3 = param_3;
  *(undefined4 *)(param_3 + 4) = unaff_r5;
  *(undefined4 *)(param_3 + 8) = unaff_r6;
  *(int *)(param_3 + 0xc) = unaff_r7;
  *(int *)param_3 = param_3;
  *(undefined4 *)(param_3 + 4) = unaff_r4;
  *(undefined4 *)(param_3 + 8) = unaff_r5;
  *(undefined4 *)(param_3 + 0xc) = unaff_r6;
  *(int *)(param_3 + 0x10) = unaff_r7;
  iVar2 = *(int *)(((uint)param_4 >> 0x11) + 4);
  FUN_0c54f0a8(&stack0xffffffec,0x2ce0a7e0,param_3,param_4 + 1);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
  piVar1 = *(int **)(iVar2 + 4);
  *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
  (**(code **)(*piVar1 + 0x2c))(piVar1,iVar2,0x2cbcf34c,unaff_r7 + 0x14);
  return *(undefined4 *)(unaff_r7 + 0x14);
}


