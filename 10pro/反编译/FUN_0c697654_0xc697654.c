// FUN_0c697654 @ 0xc697654  (thumb)

undefined4 FUN_0c697654(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  uint unaff_r7;
  int iVar3;
  
  uVar1 = (uint)((ulonglong)param_1 * (ulonglong)unaff_r7 >> 0x22);
  if (param_4 <= uVar1) {
    uVar1 = param_4;
  }
  *(short *)(unaff_r4 + 0x10) = (short)uVar1;
  iVar3 = *(int *)(unaff_r5 + 0x14);
  uVar2 = FUN_0c36f054(uVar1 * 6,param_2,(int)((ulonglong)param_1 * (ulonglong)unaff_r7));
  *(undefined4 *)(iVar3 + 0x16) = uVar2;
  if (*(int *)(*(int *)(unaff_r5 + 0x14) + 0x16) == 0) {
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f4f4,(int)cRam2cd5489a);
    bthci_register(*(undefined4 *)(unaff_r5 + 0x14));
    *(undefined4 *)(unaff_r5 + 0x14) = 0;
    return 0;
  }
  *(undefined2 *)(unaff_r4 + 0x14) = unaff_r6;
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  unaff_r4[4] = 0;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  unaff_r4[7] = 0;
  unaff_r4[0x12] = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[8] = 0;
  unaff_r4[9] = 0;
  unaff_r4[10] = 0;
  unaff_r4[0xb] = 0;
  unaff_r4[0xc] = 0;
  unaff_r4[0xd] = 0;
  unaff_r4[0xe] = 0;
  unaff_r4[0xf] = 0;
  return 0;
}


