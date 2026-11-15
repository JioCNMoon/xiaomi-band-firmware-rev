/* end_btn_click_handler @ 0xc671a8c */

int end_btn_click_handler(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  undefined1 *unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return 3;
  }
  if (param_4 != 0) {
    *(undefined4 *)(unaff_r4 + 0xb8) = param_1;
    uVar2 = *(ushort *)(unaff_r4 + 0xa6) >> 2 & 0xfffc;
    *(undefined2 *)(unaff_r4 + 0xa2) = 0;
    unaff_r4[1] = 0;
    if ((uVar2 == 4) && (unaff_r4[0x55] != '\0')) {
      *(undefined2 *)(unaff_r4 + 0x26) = 4;
      *unaff_r4 = 6;
      func_0x0c670b74(unaff_r4 + 0x15);
      iVar1 = 0;
    }
    else {
      iVar1 = func_0x0c66f4bc(uVar2);
      if (iVar1 == 0) {
        *unaff_r4 = 6;
        return 0;
      }
    }
    return iVar1;
  }
  return 4;
}

