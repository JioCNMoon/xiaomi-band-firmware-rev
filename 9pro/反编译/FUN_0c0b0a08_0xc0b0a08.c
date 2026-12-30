// FUN_0c0b0a08 @ 0xc0b0a08  (thumb)

int FUN_0c0b0a08(void)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  uint uVar3;
  int *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  uint uVar4;
  
  *unaff_r7 = unaff_r8 - unaff_r11;
  func_0x0c4349f0(unaff_r11 + 0x14 + (int)unaff_r4,unaff_r7[1],unaff_r8 - unaff_r11);
  iVar1 = (**(code **)(*(int *)(*unaff_r4 + 0x18) + 8))(unaff_r4[0xf],(int)(char)unaff_r4[2]);
  if (iVar1 == 0) {
    *unaff_r9 = *unaff_r9 + unaff_r8;
    iVar2 = *unaff_r7;
    iVar1 = unaff_r7[1];
    unaff_r4[9] = 0;
    unaff_r7[1] = iVar1 + iVar2;
    uVar3 = (unaff_r5 + unaff_r11) - unaff_r8;
    if (uVar3 != 0) {
      uVar4 = uVar3 - unaff_r8 * (uVar3 / unaff_r8);
      if (((uVar4 == 0) && ((char)unaff_r4[2] == '\0')) && (unaff_r4[3] != 0)) {
        uVar4 = unaff_r8;
      }
      iVar1 = uVar3 - uVar4;
      func_0x0c4349f0(unaff_r4 + 5,unaff_r7[1] + iVar1,uVar4);
      unaff_r4[9] = unaff_r4[9] + uVar4;
      if (iVar1 != 0) {
        iVar2 = (**(code **)(*(int *)(*unaff_r4 + 0x18) + 8))
                          (unaff_r4[0xf],(int)(char)unaff_r4[2],iVar1,unaff_r4 + 10);
        if (iVar2 != 0) {
          return iVar2;
        }
        *unaff_r9 = *unaff_r9 + iVar1;
        return 0;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


