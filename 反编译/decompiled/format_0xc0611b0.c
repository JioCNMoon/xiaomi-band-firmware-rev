/* format @ 0xc0611b0 */

void format(int param_1,short *param_2,short *param_3,undefined4 param_4,undefined4 param_5,
           int param_6,int param_7,uint param_8)

{
  short sVar1;
  short sVar2;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  uint unaff_r6;
  short *unaff_r7;
  int iVar7;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int in_r12;
  int *in_lr;
  uint uVar3;
  int iVar5;
  
  sVar1 = *(short *)(param_1 + unaff_r4);
  while( true ) {
    if (0 < unaff_r5) {
      iVar7 = (int)((ulonglong)((longlong)in_r12 * (longlong)(short)unaff_r9) >> 0x10);
      uVar3 = unaff_r5 >> (unaff_r6 & 0xff);
      if ((int)unaff_r6 < 1) {
        uVar3 = param_8;
      }
      sVar2 = (short)uVar3;
      if ((int)unaff_r6 < 1) {
        sVar2 = (short)(unaff_r5 << (uVar3 & 0xff));
      }
      iVar4 = (int)sVar2 * (int)sVar2 * 2;
      iVar5 = iVar4 >> 0x10;
      sVar2 = (short)((uint)iVar4 >> 0x10);
      iVar6 = (int)((ulonglong)((longlong)unaff_r10 * (longlong)sVar2) >> 0x10) * 2;
      iVar4 = iVar6 + iVar7 * -2;
      if (iVar4 != 0 && iVar4 < 0 == SBORROW4(iVar6,iVar7 * 2)) {
        iVar6 = (int)((ulonglong)((longlong)param_7 * (longlong)sVar2) >> 0x10) * 2;
        iVar4 = (int)((ulonglong)((longlong)in_r12 * (longlong)(short)param_6) >> 0x10);
        iVar7 = iVar4 * 2;
        if (iVar6 == iVar7 || iVar6 + iVar4 * -2 < 0 != SBORROW4(iVar6,iVar7)) {
          unaff_r11[1] = param_1;
          unaff_r9 = iVar5;
          unaff_r10 = in_r12;
        }
        else {
          iVar7 = *unaff_r11;
          *unaff_r11 = param_1;
          unaff_r11[1] = iVar7;
          unaff_r9 = param_6;
          unaff_r10 = param_7;
          param_6 = iVar5;
          param_7 = in_r12;
        }
      }
    }
    param_2 = param_2 + 1;
    param_3 = param_3 + 1;
    in_r12 = in_r12 + (((int)*param_3 * (int)*param_3 >> ((int)sVar1 & 0xffU)) -
                      ((int)*param_2 * (int)*param_2 >> ((int)sVar1 & 0xffU)));
    if (in_r12 < 1) {
      in_r12 = 1;
    }
    param_1 = param_1 + 1;
    if (unaff_r7 == param_2) break;
    in_lr = in_lr + 1;
    unaff_r5 = *in_lr;
  }
  return;
}

