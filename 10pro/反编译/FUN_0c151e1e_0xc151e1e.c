// FUN_0c151e1e @ 0xc151e1e  (thumb)

void FUN_0c151e1e(uint param_1,uint *param_2,int param_3)

{
  int unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  uint in_r12;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while( true ) {
    if ((!(bool)in_CY || (bool)in_ZR) && (unaff_r5 != *param_2)) goto LAB_0c151e50;
    param_2 = param_2 + 1;
    if (1 < unaff_r8 - unaff_r4) {
      unaff_r5 = (uint)*(byte *)(unaff_r4 + 1);
      unaff_r4 = unaff_r4 + 1;
      in_r12 = unaff_r5 - 1;
      param_1 = in_r12 & 0xff;
    }
    if (unaff_r6 <= param_2) break;
    param_1 = in_r12 & 0xff;
    in_CY = 0xfc < param_1;
    in_ZR = param_1 == 0xfd;
  }
  if ((param_1 < 0xfe) && ((unaff_r5 < *(uint *)(param_3 + -4) || (*(uint *)(param_3 + -4) == 0))))
  {
LAB_0c151e50:
    *unaff_r9 = 4;
  }
  return;
}


