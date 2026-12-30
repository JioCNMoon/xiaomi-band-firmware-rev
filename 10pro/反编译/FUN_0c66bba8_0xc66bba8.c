// FUN_0c66bba8 @ 0xc66bba8  (thumb)

undefined4 FUN_0c66bba8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  undefined4 *puVar5;
  
  if (!in_CY || in_ZR) {
    uVar3 = 0;
  }
  else if (((undefined4 *)(param_1 + 0x11U) <= unaff_r4) ||
          (uVar3 = (uint)(unaff_r4 + 1 <= param_3), uVar3 != 0)) {
    puVar1 = param_3;
    puVar4 = unaff_r4;
    do {
      puVar5 = puVar4 + 1;
      *puVar1 = *puVar4;
      puVar1 = puVar1 + 1;
      puVar4 = puVar5;
    } while (unaff_r4 + (unaff_r5 >> 1) != puVar5);
    uVar3 = unaff_r5 & 0xfffffffe;
    if ((int)(unaff_r5 << 0x1f) < 0) {
      *(undefined1 *)((int)param_3 + uVar3 * 2) = *(undefined1 *)((int)unaff_r4 + uVar3 * 2);
      *(undefined1 *)((int)param_3 + uVar3 * 2 + 1) = *(undefined1 *)((int)unaff_r4 + uVar3 * 2 + 1)
      ;
    }
    goto LAB_0c66bbdc;
  }
  do {
    *(undefined1 *)((int)param_3 + uVar3 * 2) = *(undefined1 *)((int)unaff_r4 + uVar3 * 2);
    *(undefined1 *)(param_1 + 0xe + uVar3 * 2) = *(undefined1 *)((int)unaff_r4 + uVar3 * 2 + 1);
    uVar3 = uVar3 + 1;
  } while (unaff_r5 != uVar3);
LAB_0c66bbdc:
  iVar2 = (int)param_3 + (unaff_r6 - in_r12);
  *(char *)(param_1 + 0xb) = (char)iVar2;
  *(ushort *)(param_1 + 2) = ((ushort)iVar2 & 0xff) + 3;
  FUN_0c66d788();
  return 0;
}


