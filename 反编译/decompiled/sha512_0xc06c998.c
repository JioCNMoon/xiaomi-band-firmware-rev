/* sha512 @ 0xc06c998 */

void sha512(int *param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  short unaff_r4;
  short unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  int iVar2;
  int iVar3;
  short *in_r12;
  short *in_lr;
  
  *(char *)param_1 = (char)param_1;
  while( true ) {
    iVar2 = unaff_r7 * 0x400 - param_4;
    iVar3 = (int)((uint6)((int6)iVar2 * (int6)unaff_r5 + (int6)iVar2 * 0x10000) >> 0x10);
    *param_1 = iVar3 + unaff_r7 * 0x400;
    iVar2 = (int)((ulonglong)((longlong)(in_r12[1] * 0x400 - param_3) * (longlong)unaff_r4) >> 0x10)
    ;
    iVar3 = (param_4 + iVar3 + param_3 + iVar2 >> 10) + 1;
    param_1[1] = iVar2 + in_r12[1] * 0x400;
    iVar2 = iVar3 >> 1;
    if (iVar3 < 0x10000) {
      uVar1 = unaff_r6;
      if (iVar2 + 0x8000 < 0 == SCARRY4(iVar2,0x8000)) {
        uVar1 = (short)iVar2;
      }
      *(undefined2 *)(param_2 + 2) = uVar1;
    }
    else {
      *(undefined2 *)(param_2 + 2) = 0x7fff;
    }
    if (in_lr == in_r12 + 2) break;
    param_2 = param_2 + 2;
    in_r12 = in_r12 + 2;
    param_4 = *param_1;
    param_3 = param_1[1];
    unaff_r7 = (int)*in_r12;
  }
  return;
}

