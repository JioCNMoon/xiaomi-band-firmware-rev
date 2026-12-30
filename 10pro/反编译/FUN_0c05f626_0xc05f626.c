// FUN_0c05f626 @ 0xc05f626  (thumb)

void FUN_0c05f626(int param_1,short *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int *piVar6;
  int iVar7;
  int *piVar8;
  short unaff_r11;
  short *psVar9;
  int in_stack_0000004c;
  
  iVar7 = 0;
  param_5 = (int *)(param_1 + -4);
  piVar8 = (int *)(unaff_r4 + -4);
  do {
    piVar8 = piVar8 + 1;
    iVar5 = *piVar8;
    param_5 = param_5 + 1;
    if (in_stack_0000004c == 0) {
      if (0 < param_3) {
        piVar6 = (int *)(*param_5 + -4);
        iVar1 = 0;
        psVar9 = param_2;
        do {
          piVar6 = piVar6 + 1;
          iVar3 = *piVar6;
          iVar1 = iVar1 + 1;
          iVar4 = iVar5 + iVar3 + 0x800 >> 0xc;
          if (iVar4 < -0x8000) {
            iVar4 = -0x8000;
          }
          if (0x7ffe < iVar4) {
            iVar4 = 0x7fff;
          }
          *psVar9 = (short)iVar4;
          iVar5 = (int)((ulonglong)((longlong)(iVar5 + iVar3) * (longlong)unaff_r11) >> 0x10) << 1;
          psVar9 = psVar9 + param_6;
        } while (param_3 != iVar1);
      }
    }
    else if (0 < param_3) {
      iVar1 = 0;
      piVar6 = (int *)(*param_5 + -4);
      psVar9 = param_2;
      do {
        piVar6 = piVar6 + 1;
        iVar3 = iVar5 + *piVar6 + 0x800 >> 0xc;
        if (iVar3 < -0x8000) {
          iVar3 = -0x8000;
        }
        if (iVar3 < 0x8000) {
          iVar3 = *psVar9 + iVar3;
        }
        else {
          iVar3 = *psVar9 + 0x7fff;
        }
        iVar5 = (int)((ulonglong)((longlong)(iVar5 + *piVar6) * (longlong)unaff_r11) >> 0x10) << 1;
        if (iVar3 < 0x8000) {
          sVar2 = -0x8000;
          if (iVar3 + 0x8000 < 0 == SCARRY4(iVar3,0x8000)) {
            sVar2 = (short)iVar3;
          }
        }
        else {
          sVar2 = 0x7fff;
        }
        iVar1 = iVar1 + 1;
        *psVar9 = sVar2;
        psVar9 = psVar9 + param_6;
      } while (param_3 != iVar1);
    }
    *piVar8 = iVar5;
    iVar7 = iVar7 + 1;
    param_2 = param_2 + 1;
  } while (iVar7 < param_6);
  return;
}


