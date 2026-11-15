/* Flags @ 0xc1428f0 */

void Flags(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  *(char *)(unaff_r7 + 1) = (char)param_1;
  func_0x0c136724(param_1,(uint)(param_2 << 0x1e) >> 0x1f);
  *(undefined4 *)(unaff_r4 + 0xc) = 0;
  iVar2 = unaff_r4 + 0xc;
  if (unaff_r5[3] == 0) {
    unaff_r5[3] = iVar2;
  }
  else {
    *(int *)unaff_r5[4] = iVar2;
  }
  puVar1 = puRam0c142928;
  unaff_r5[4] = iVar2;
  if (unaff_r5 != puVar1) {
    *unaff_r5 = *(undefined4 *)(unaff_r4 + 0x2c);
  }
  return;
}

