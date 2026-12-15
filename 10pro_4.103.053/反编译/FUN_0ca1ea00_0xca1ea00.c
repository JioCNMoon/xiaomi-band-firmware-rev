// FUN_0ca1ea00 @ 0xca1ea00  (thumb)

int FUN_0ca1ea00(int param_1,char *param_2,int param_3)

{
  byte bVar1;
  int unaff_r4;
  int iVar2;
  char *unaff_r6;
  int unaff_r8;
  
  if ((param_2 == (char *)0x0) || (unaff_r4 = param_3, param_3 == 0)) {
    FUN_0ca3dfe4(0x2ccf93dc,0x6de,0);
LAB_0ca1ea44:
    iVar2 = FUN_0ca671dc();
    if (iVar2 != 0) {
      if (*unaff_r6 == '0') {
        bVar1 = *(byte *)(iVar2 + 0x36) & 0xfe;
      }
      else {
        if (*unaff_r6 != '1') goto LAB_0ca1ea70;
        bVar1 = *(byte *)(iVar2 + 0x36) | 1;
      }
      *(byte *)(iVar2 + 0x36) = bVar1;
      goto LAB_0ca1ea2a;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      FUN_0ca3dfe4(0x2ccf93dc,0x6e1,0);
LAB_0ca1ea70:
      FUN_0ca4ef40(0xa03,0,0x2ccf94c4,0x2ce26e08);
    }
    else {
      unaff_r8 = FUN_0ca6682c(*(undefined4 *)(iVar2 + 8));
      if (unaff_r8 == 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf9440,0x2ce26e20,*(undefined4 *)(iVar2 + 8));
        return -0x13;
      }
      unaff_r6 = param_2;
      if (*(char *)(*(int *)(iVar2 + 4) + 8) == '\x05') goto LAB_0ca1ea44;
    }
  }
  unaff_r4 = -0x16;
LAB_0ca1ea2a:
  FUN_0ca668c4(unaff_r8);
  return unaff_r4;
}


