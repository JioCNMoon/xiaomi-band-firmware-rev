// FUN_0c2a4638 @ 0xc2a4638  (thumb)

/* WARNING: Instruction at (ram,0x0c2a4682) overlaps instruction at (ram,0x0c2a4680)
    */

void FUN_0c2a4638(undefined4 *param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  int unaff_r5;
  short *unaff_r7;
  undefined1 auStack_c8 [180];
  short *psStack_14;
  
  param_1[0x12] = param_2;
  *(int *)(unaff_r7 + 0x24) = unaff_r5;
  psVar4 = (short *)register0x00000054;
  if (param_1 != (undefined4 *)0x0) {
    if (unaff_r5 == 0) {
      func_0x0c826314();
      *(char *)((int)unaff_r7 + 0x1b) = (char)unaff_r7;
      goto code_r0x0c2a4668;
    }
    psStack_14 = unaff_r7 + 2;
    param_1 = puRam0000001a;
    psVar4 = (short *)auStack_c8;
  }
  unaff_r7 = psVar4;
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (0xff < (int)param_1[0x10]) {
    return;
  }
  if (param_1[2] != 3) {
    return;
  }
code_r0x0c2a4668:
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 9;
  unaff_r7[7] = 9;
  puVar5 = (ushort *)param_1[3];
  iVar6 = (puVar5[2] + 1) - (uint)*puVar5;
  sVar2 = (*puVar5 - 5) + (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1);
  iVar6 = (puVar5[3] + 1) - (uint)puVar5[1];
  sVar3 = (puVar5[1] - 5) + (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1);
  unaff_r7[4] = sVar2;
  unaff_r7[5] = sVar3;
  unaff_r7[6] = sVar2 + 9;
  unaff_r7[7] = sVar3 + 9;
  func_0x0c4349c0(unaff_r7 + 0x30,0,0x50);
  long_label(unaff_r7 + 0x30);
  unaff_r7[0x30] = 0x7fff;
  unaff_r7[0x32] = -0x2339;
  unaff_r7[0x33] = -0x100;
  inquire_list_num(*param_1,unaff_r7 + 0x30,unaff_r7 + 4);
  puVar5 = (ushort *)param_1[3];
  unaff_r7[2] = 3;
  unaff_r7[3] = 3;
  uVar1 = puVar5[2];
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  iVar6 = (uVar1 + 1) - (uint)*puVar5;
  sVar2 = (*puVar5 - 2) + (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1);
  iVar6 = (puVar5[3] + 1) - (uint)puVar5[1];
  sVar3 = (puVar5[1] - 2) + (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1);
  *unaff_r7 = sVar2;
  unaff_r7[1] = sVar3;
  unaff_r7[2] = sVar2 + 3;
  unaff_r7[3] = sVar3 + 3;
  func_0x0c4349c0(unaff_r7 + 8,0,0x50);
  long_label(unaff_r7 + 8);
  unaff_r7[8] = 0x7fff;
  unaff_r7[10] = 0x1f1f;
  unaff_r7[0xb] = -0xe1;
  inquire_list_num(*param_1,unaff_r7 + 8,unaff_r7);
  return;
}


