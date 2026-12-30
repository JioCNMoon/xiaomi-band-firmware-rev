// FUN_0c2a6b58 @ 0xc2a6b58  (thumb)

void FUN_0c2a6b58(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
code_r0x0c2a6b58:
  *(undefined4 *)(param_4 + 0x14) = param_3;
  *(uint *)(*unaff_r9 + 0x18) = unaff_r4;
  (**(code **)*unaff_r9)();
LAB_0c2a6b68:
  iVar2 = unaff_r6 + unaff_r4 * 4;
  iVar1 = *(int *)(iVar2 + 0x3c);
  if (iVar1 == 0) {
    iVar1 = (**(code **)unaff_r9[1])();
    *(int *)(iVar2 + 0x3c) = iVar1;
  }
  func_0x0c4c8980(iVar1,0,0x40);
  *unaff_r5 = 0;
  unaff_r5[4] = 0;
  if ((unaff_r9[0x37] != 0) && (unaff_r9[100] == 0)) goto LAB_0c2a6bba;
LAB_0c2a6b88:
  uVar3 = *(uint *)(unaff_r8 + 0x18);
  if (0xf < uVar3) {
    *(undefined4 *)(*unaff_r9 + 0x14) = 0x7d;
    *(uint *)(*unaff_r9 + 0x18) = uVar3;
    (**(code **)*unaff_r9)();
  }
  iVar2 = unaff_r6 + uVar3 * 4;
  iVar1 = *(int *)(iVar2 + 0x7c);
  if (iVar1 == 0) {
    iVar1 = (**(code **)unaff_r9[1])();
    *(int *)(iVar2 + 0x7c) = iVar1;
  }
  func_0x0c4c8980(iVar1,0,0x100);
LAB_0c2a6bba:
LAB_0c2a6bbe:
  unaff_r11 = unaff_r11 + 1;
  unaff_r5 = unaff_r5 + 1;
  if (unaff_r9[0x52] <= unaff_r11) {
    *(undefined4 *)(unaff_r6 + 8) = 0;
    *(undefined4 *)(unaff_r6 + 0xc) = 0;
    *(undefined4 *)(unaff_r6 + 0x10) = 0;
    *(undefined4 *)(unaff_r6 + 0x14) = 0xfffffff0;
    *(int *)(unaff_r6 + 0x38) = unaff_r9[0x45];
    return;
  }
  unaff_r10 = unaff_r10 + 1;
  unaff_r8 = *unaff_r10;
  if (unaff_r9[0x37] == 0) goto LAB_0c2a6b48;
  if (unaff_r9[100] == 0) goto code_r0x0c2a6b40;
  goto LAB_0c2a6b88;
code_r0x0c2a6b40:
  if (unaff_r9[0x66] == 0) {
LAB_0c2a6b48:
    unaff_r4 = *(uint *)(unaff_r8 + 0x14);
    if (unaff_r4 < 0x10) goto LAB_0c2a6b68;
    param_3 = 0x7d;
    param_4 = *unaff_r9;
    goto code_r0x0c2a6b58;
  }
  goto LAB_0c2a6bbe;
}


