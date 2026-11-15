/* LE_BIG_Create_Sync @ 0xc889da8 */

void LE_BIG_Create_Sync(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  
  *in_r12 = unaff_r5;
  uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
  in_r12[2] = *(undefined4 *)(unaff_r4 + 8);
  in_r12[3] = uVar1;
  in_r12[4] = uVar2;
  in_r12[5] = uVar3;
  return;
}

