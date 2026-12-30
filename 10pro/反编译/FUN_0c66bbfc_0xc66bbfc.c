// FUN_0c66bbfc @ 0xc66bbfc  (thumb)

undefined4 FUN_0c66bbfc(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  
  do {
    puVar3 = param_4 + 1;
    *param_2 = *param_4;
    param_2 = param_2 + 1;
    param_4 = puVar3;
  } while ((undefined4 *)(unaff_r4 + (unaff_r5 >> 1) * 4) != puVar3);
  uVar1 = unaff_r5 & 0xfffffffe;
  if ((int)(unaff_r5 << 0x1f) < 0) {
    *(undefined1 *)(param_3 + uVar1 * 2) = *(undefined1 *)(unaff_r4 + uVar1 * 2);
    *(undefined1 *)(param_3 + uVar1 * 2 + 1) = *(undefined1 *)(uVar1 * 2 + unaff_r4 + 1);
  }
  iVar2 = (param_3 + unaff_r6) - in_r12;
  *(char *)(param_1 + 0xb) = (char)iVar2;
  *(ushort *)(param_1 + 2) = ((ushort)iVar2 & 0xff) + 3;
  FUN_0c66d788();
  return 0;
}


