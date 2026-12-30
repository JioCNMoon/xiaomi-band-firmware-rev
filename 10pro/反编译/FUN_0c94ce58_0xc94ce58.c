// FUN_0c94ce58 @ 0xc94ce58  (thumb)

undefined4 FUN_0c94ce58(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  uint in_lr;
  bool bVar5;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  do {
    uVar2 = *param_2;
    uVar4 = param_2[1];
    param_2 = param_2 + 2;
    *unaff_r4 = uVar2;
    unaff_r4[1] = uVar4;
    unaff_r4 = unaff_r4 + 2;
  } while ((undefined4 *)(unaff_r9 + (in_lr >> 1) * 8) != param_2);
  bVar5 = (in_lr & 1) != 0;
  iVar3 = *(int *)(unaff_r7 + 4);
  if (bVar5) {
    param_2 = *(undefined4 **)(unaff_r9 + (in_lr & 0xfffffffe) * 4);
  }
  if (bVar5) {
    *(undefined4 **)(unaff_r11 + (in_lr & 0xfffffffe) * 4) = param_2;
  }
  iVar1 = unaff_r8[0x99];
  unaff_r8[0x97] = unaff_r5;
  unaff_r8[0x98] = iVar3 + unaff_r11;
  unaff_r8[0x99] = in_r12;
  if (param_1 != 0) {
    FUN_0c688864(param_1,iVar1 - param_1);
  }
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


