/* subscribe @ 0xc48a818 */

undefined4 subscribe(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  
  unaff_r4[2] = param_2;
  *unaff_r4 = param_1;
  unaff_r4[3] = param_3;
  unaff_r4[7] = unaff_r5;
  unaff_r4[5] = *(int *)(param_4 + 0x100);
  *(undefined1 *)(unaff_r4 + 6) = *(undefined1 *)(param_4 + 0x124);
  *(undefined1 *)((int)unaff_r4 + 0x19) = *(undefined1 *)(param_4 + 0x125);
  uVar1 = *(undefined1 *)(param_4 + 0x126);
  unaff_r4[4] = param_1 + 0x10c;
  *(undefined1 *)((int)unaff_r4 + 0x1a) = uVar1;
  iVar2 = func_0x0c48a5d8(0);
  unaff_r4[1] = iVar2;
  return 0;
}

