// FUN_0ca5c0f0 @ 0xca5c0f0  (thumb)

undefined4 FUN_0ca5c0f0(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  uint *unaff_r5;
  int iVar4;
  
  if (((param_1 == 0) || (param_2 == (uint *)0x0)) ||
     (unaff_r5 = (uint *)param_2[1], unaff_r5 == (uint *)0x0)) {
    uVar1 = FUN_0ca3dfe4(0x2ccfe1a8,0x5b,0,param_4,param_4);
  }
  else {
    if (*(int *)(param_1 + 0x34) == 0) {
      return 0;
    }
    if (-1 < *(int *)(param_1 + 0x28) << 0x1e) {
      return 0;
    }
    uVar1 = *unaff_r5;
    uVar3 = uVar1 + 0x28;
    unaff_r4 = param_1;
    if (*param_2 < uVar3) goto LAB_0ca5c114;
  }
  iVar4 = unaff_r5[1] + uVar1;
  FUN_0ca4ecfc(iVar4,unaff_r4 + 4,0x10);
  *(undefined4 *)(iVar4 + 0x10) = 2;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x34);
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  uVar3 = *unaff_r5 + 0x28;
LAB_0ca5c114:
  *unaff_r5 = uVar3;
  return 0;
}


