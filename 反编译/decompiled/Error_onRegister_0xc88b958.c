/* Error_onRegister @ 0xc88b958 */

undefined4 Error_onRegister(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 uVar5;
  uint in_lr;
  
  puVar3 = (undefined4 *)(param_1 + 4);
  if (param_2 != (param_4 & in_lr)) {
    *(undefined4 **)(*(int *)(unaff_r4 + 0x50) + (param_4 & in_lr) * 4) = param_3;
  }
  *param_3 = *puVar3;
  *puVar3 = 0;
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + -1;
  func_0x0c6888b8(puVar3,0x20);
  iVar4 = *(int *)(unaff_r4 + 4);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x25c);
  unaff_r7[4] = 0;
  puVar3 = (undefined4 *)func_0x0c6896b8(0x18);
  uVar1 = uRam0c88b988;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[4] = unaff_r5;
    puVar3[5] = unaff_r6;
    puVar3[2] = uVar5;
    *puVar3 = uVar1;
  }
  unaff_r7[4] = (int)puVar3;
  func_0x0c88e3c8(iVar4 + 0x4c);
  piVar2 = (int *)unaff_r7[4];
  if (piVar2 == unaff_r7) {
    (**(code **)(*unaff_r7 + 0x10))();
    return 0;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  return 0;
}

