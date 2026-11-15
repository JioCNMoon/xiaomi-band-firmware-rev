/* reminder_on_destroy @ 0xc606fe0 */

void reminder_on_destroy(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_r4;
  ushort unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  undefined1 *in_r12;
  int in_lr;
  
  param_1 = param_1 << 5;
  while( true ) {
    iVar1 = param_1 + 3 + unaff_r8;
    do {
      puVar2 = param_3 + 4;
      *(undefined1 *)(iVar1 + -3) = *param_3;
      *(undefined1 *)(iVar1 + -2) = param_3[1];
      *(undefined1 *)(iVar1 + -1) = param_3[2];
      iVar1 = iVar1 + 3;
      param_3 = puVar2;
    } while (puVar2 != unaff_r4);
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + unaff_r10;
    unaff_r4 = unaff_r4 + in_lr;
    if (*(ushort *)((int)unaff_r9 + 0xe) <= unaff_r5) break;
    param_1 = ((uint)*(ushort *)(unaff_r9 + 2) + unaff_r6) * 3;
    param_3 = in_r12;
    in_r12 = in_r12 + in_lr;
  }
  if (param_4 != 0) {
    *(undefined4 *)(*unaff_r9 + 0x28) = 0;
    func_0x0c1101f8(*(undefined4 *)*unaff_r9,0x2818,(undefined4 *)*unaff_r9 + 4);
    return;
  }
  return;
}

