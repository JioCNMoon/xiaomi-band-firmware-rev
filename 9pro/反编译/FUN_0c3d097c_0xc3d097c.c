// FUN_0c3d097c @ 0xc3d097c  (thumb)

undefined4 FUN_0c3d097c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *unaff_r4;
  int unaff_r7;
  
  while ((*unaff_r4)(param_1,param_2,param_3,param_4),
        (uint)(*(int *)(unaff_r7 + 0x1c) - *(int *)(unaff_r7 + 0x34)) < *(uint *)(unaff_r7 + 0x8c))
  {
    param_3 = *(int *)(unaff_r7 + 0x1c);
    *(int *)(unaff_r7 + 0x1c) = param_3 + 1;
    unaff_r4 = *(code **)(unaff_r7 + 0x24);
    param_4 = *(undefined4 *)(unaff_r7 + 0x18);
    param_2 = *(undefined4 *)(unaff_r7 + 0x20);
    param_1 = 0x20;
  }
  return *(undefined4 *)(unaff_r7 + 0x1c);
}


