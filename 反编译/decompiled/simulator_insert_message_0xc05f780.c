/* simulator_insert_message @ 0xc05f780 */

void simulator_insert_message(int param_1,undefined2 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int iVar2;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  short unaff_r11;
  int *in_r12;
  int in_lr;
  
  while( true ) {
    iVar2 = param_4 + 0x800 >> 0xc;
    param_4 = (int)((ulonglong)((longlong)param_4 * (longlong)unaff_r11) >> 0x10) * 2;
    iVar1 = param_1 + unaff_r5 + 0x800 >> 0xc;
    if (iVar2 < in_lr) {
      iVar2 = in_lr;
    }
    if (iVar1 < in_lr) {
      iVar1 = in_lr;
    }
    if (unaff_r8 <= iVar2) {
      iVar2 = unaff_r8;
    }
    if (unaff_r8 <= iVar1) {
      iVar1 = unaff_r8;
    }
    param_2[-1] = (short)iVar2;
    param_1 = (int)((ulonglong)((longlong)(param_1 + unaff_r5) * (longlong)unaff_r11) >> 0x10) << 1;
    *param_2 = (short)iVar1;
    if (param_3 == unaff_r9) break;
    in_r12 = in_r12 + 1;
    unaff_r9 = unaff_r9 + 1;
    param_4 = *in_r12 + param_4;
    unaff_r7 = unaff_r7 + 1;
    unaff_r5 = *unaff_r7;
    param_2 = param_2 + 2;
  }
  *unaff_r4 = param_4;
  unaff_r4[1] = param_1;
  return;
}

