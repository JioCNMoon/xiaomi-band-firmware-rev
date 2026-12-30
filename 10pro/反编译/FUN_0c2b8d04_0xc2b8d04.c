// FUN_0c2b8d04 @ 0xc2b8d04  (thumb)

void FUN_0c2b8d04(int *param_1,int param_2,int *param_3,byte *param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  byte *unaff_r9;
  int in_r12;
  int iVar1;
  int iVar2;
  char in_NG;
  
  do {
    if (in_NG == '\0') {
      iVar1 = in_r12 / param_2;
    }
    else {
      iVar1 = -(-in_r12 / param_2);
    }
    param_3[9] = iVar1;
    iVar2 = (uint)param_4[10] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[10] = iVar1;
    iVar2 = (uint)param_4[0xb] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[0xb] = iVar1;
    iVar2 = (uint)param_4[0xc] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[0xc] = iVar1;
    iVar2 = (uint)param_4[0xd] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[0xd] = iVar1;
    iVar2 = (uint)param_4[0xe] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[0xe] = iVar1;
    iVar2 = (uint)param_4[0xf] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      param_3[0xf] = -((iVar2 * -0xff) / param_2);
    }
    else {
      param_3[0xf] = iVar1 / param_2;
    }
    param_4 = param_4 + 0x10;
    param_3 = param_3 + 0x10;
    if (unaff_r9 == param_4) {
      do {
        unaff_r8[5] = (int)param_1;
        unaff_r5 = unaff_r5 + 1;
        if (*(int *)(unaff_r4 + 0x78) <= unaff_r5) {
          return;
        }
        unaff_r8 = unaff_r8 + 1;
        iVar1 = *unaff_r8;
        if (iVar1 == *(int *)(unaff_r6 + 0x20)) {
          iVar2 = 0;
        }
        else {
          if (unaff_r5 == 1) break;
          if (iVar1 == *(int *)(unaff_r6 + 0x24)) {
            iVar2 = 1;
          }
          else {
            if (unaff_r5 == 2) break;
            if (iVar1 == *(int *)(unaff_r6 + 0x28)) {
              iVar2 = 2;
            }
            else {
              if ((unaff_r5 == 3) || (*(int *)(unaff_r6 + 0x2c) != iVar1)) break;
              iVar2 = 3;
            }
          }
        }
        param_1 = *(int **)(unaff_r6 + iVar2 * 4 + 0x34);
      } while (param_1 != (int *)0x0);
      param_1 = (int *)(*(code *)**(undefined4 **)(unaff_r4 + 4))();
      param_4 = (byte *)0x2ccfcf2c;
      param_2 = (iVar1 + -1) * 0x200;
      param_3 = param_1;
    }
    iVar2 = (uint)*param_4 * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    *param_3 = iVar1;
    iVar2 = (uint)param_4[1] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[1] = iVar1;
    iVar2 = (uint)param_4[2] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[2] = iVar1;
    iVar2 = (uint)param_4[3] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[3] = iVar1;
    iVar2 = (uint)param_4[4] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[4] = iVar1;
    iVar2 = (uint)param_4[5] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[5] = iVar1;
    iVar2 = (uint)param_4[6] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[6] = iVar1;
    iVar2 = (uint)param_4[7] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[7] = iVar1;
    iVar2 = (uint)param_4[8] * -2 + 0xff;
    iVar1 = iVar2 * 0xff;
    if (iVar1 < 0) {
      iVar1 = -((iVar2 * -0xff) / param_2);
    }
    else {
      iVar1 = iVar1 / param_2;
    }
    param_3[8] = iVar1;
    in_r12 = ((uint)param_4[9] * -2 + 0xff) * 0xff;
    in_NG = in_r12 < 0;
  } while( true );
}


