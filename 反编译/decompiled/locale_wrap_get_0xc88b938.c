/* locale_wrap_get @ 0xc88b938 */

undefined4 locale_wrap_get(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 uVar7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar6 = *(uint *)(unaff_r11 + 4);
    uVar1 = uVar6;
    if (in_r12 <= uVar6) {
      uVar1 = uVar6 - in_r12 * (uVar6 / in_r12);
    }
    if (param_2 != uVar1) goto LAB_0c88b8f2;
  }
  else {
LAB_0c88b8f2:
    *(undefined4 *)(unaff_r9 + unaff_r8) = 0;
    if (*param_1 == 0) {
      iVar5 = 0;
      goto code_r0x0c88b85a;
    }
    uVar6 = *(uint *)(*param_1 + 4);
  }
  if (in_r12 <= uVar6) {
    uVar6 = uVar6 - in_r12 * (uVar6 / in_r12);
  }
  if (param_2 != uVar6) {
    *(int **)(*(int *)(unaff_r4 + 0x50) + uVar6 * 4) = param_3;
  }
  iVar5 = *param_1;
code_r0x0c88b85a:
  *param_3 = iVar5;
  *param_1 = 0;
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + -1;
  func_0x0c6888b8(param_1,0x20);
  iVar5 = *(int *)(unaff_r4 + 4);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x25c);
  unaff_r7[4] = 0;
  puVar3 = (undefined4 *)func_0x0c6896b8(0x18);
  uVar2 = uRam0c88b988;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[4] = unaff_r5;
    puVar3[5] = unaff_r6;
    puVar3[2] = uVar7;
    *puVar3 = uVar2;
  }
  unaff_r7[4] = (int)puVar3;
  func_0x0c88e3c8(iVar5 + 0x4c);
  piVar4 = (int *)unaff_r7[4];
  if (piVar4 != unaff_r7) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))();
    }
    return 0;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  return 0;
}

