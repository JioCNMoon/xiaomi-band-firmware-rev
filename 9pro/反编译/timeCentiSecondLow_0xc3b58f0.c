// timeCentiSecondLow @ 0xc3b58f0  (thumb)

void timeCentiSecondLow(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      in_ZR = unaff_r6 == param_1;
    }
    if (in_ZR != '\0') break;
    if (param_3 + 0x18 == param_2) {
      return;
    }
    param_1 = *param_3;
    in_ZR = unaff_r8 == param_3[1];
    param_3 = (int *)(param_3[0x19] + -0x60);
  }
  if (*(char *)(unaff_r4 + 0x88) == '\0') {
    if (*(char *)(*(int *)(unaff_r4 + 0x68) + 0x10) != '\0') goto LAB_0c3b596a;
  }
  else if (*(char *)(unaff_r4 + 0x88) != '\x01') {
    if (*(char *)(*(int *)(unaff_r4 + 0x68) + 5) != '\0') goto LAB_0c3b596a;
    for (uVar2 = 0; (uVar2 & 0xff) < (uint)*(byte *)(*(int *)(unaff_r4 + 0x68) + 4);
        uVar2 = uVar2 + 1) {
      iVar1 = *(int *)(unaff_r4 + 0x6c) + uVar2 * 0x10;
      if ((*(char *)(iVar1 + 8) == '\0') && (*(char *)(iVar1 + 9) == '\0')) goto LAB_0c3b596a;
    }
    *(undefined1 *)(unaff_r4 + 0x89) = 1;
    uRam200d6a5a = 1;
    func_0x0c3b2b38();
    uRam200d6a5a = 0;
  }
  isShown();
LAB_0c3b596a:
  if ((unaff_r9 != 0 || unaff_r10 != 0) || (iRam200adad4 == unaff_r8 && iRam200adad0 == unaff_r6)) {
    timeSecond();
  }
  return;
}


