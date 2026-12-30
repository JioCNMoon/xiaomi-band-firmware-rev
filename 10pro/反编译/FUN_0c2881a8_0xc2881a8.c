// FUN_0c2881a8 @ 0xc2881a8  (thumb)

int FUN_0c2881a8(int param_1,byte *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *unaff_r4;
  int iVar6;
  undefined4 *unaff_r7;
  int unaff_r11;
  byte *pbVar7;
  byte *in_lr;
  char in_ZR;
  
  if (((in_ZR == '\0') && (*(char *)(param_4 + 2) != '-')) && (*(char *)(param_4 + 2) != '+')) {
    iVar6 = 0x7fffffff / param_1;
    unaff_r7[1] = (int)(char)(-1 - (char)param_1 * (char)iVar6);
    if (in_lr < param_2) {
      bVar2 = false;
      iVar3 = 0;
      *unaff_r7 = unaff_r4;
      do {
        pbVar7 = in_lr + 1;
        bVar1 = *in_lr;
        uVar5 = bVar1 - 9 & 0xff;
        if (0x17 < uVar5) {
          if ('\0' < (char)bVar1) goto LAB_0c288140;
LAB_0c288172:
          unaff_r4 = (byte *)*unaff_r7;
          param_2 = in_lr;
          goto LAB_0c288174;
        }
        if (-1 < (-0x80001c >> uVar5) << 0x1f) goto LAB_0c288172;
LAB_0c288140:
        iVar4 = (int)*(char *)(bVar1 + 0x2ccf9c58);
        if ((iVar4 < 0) || (param_1 <= iVar4)) goto LAB_0c288172;
        if ((iVar3 != iVar6 && iVar6 <= iVar3) || ((iVar3 == iVar6 && ((int)unaff_r7[1] < iVar4))))
        {
          bVar2 = true;
        }
        else {
          iVar3 = iVar3 * param_1 + iVar4;
        }
        in_lr = pbVar7;
      } while (param_2 != pbVar7);
      unaff_r4 = (byte *)*unaff_r7;
LAB_0c288174:
      if (bVar2) {
        iVar3 = 0x7fffffff;
      }
    }
    else {
      iVar3 = 0;
      param_2 = in_lr;
    }
    if (unaff_r11 != 0) {
      iVar3 = -iVar3;
    }
    if (unaff_r4 != param_2) {
      *param_3 = param_2;
      return iVar3;
    }
  }
  return 0;
}


