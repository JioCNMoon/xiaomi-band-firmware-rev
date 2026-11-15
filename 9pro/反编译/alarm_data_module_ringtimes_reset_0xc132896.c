// alarm_data_module_ringtimes_reset @ 0xc132896  (thumb)

int alarm_data_module_ringtimes_reset(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  char in_ZR;
  bool bVar4;
  
  if ((((in_ZR == '\0') || (iVar1 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387), iVar1 == 0)) &&
      ((*(int *)(unaff_r8 + 8) == 0 && *(int *)(unaff_r8 + 0xc) == 0 ||
       (iVar1 = FUN_0c12ef10(), iVar1 == 0)))) &&
     (iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2), iVar1 == 0)) {
    func_0x0c13bf12();
    iVar1 = func_0x0c451c58(unaff_r7 + 0x34);
    if (iVar1 == 0) {
      func_0x0c4518a0();
      iVar1 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
      uVar2 = *(uint *)(unaff_r4 + 0x90);
      iVar3 = *(int *)(unaff_r4 + 0x94);
      if (((-1 < iVar1) &&
          (bVar4 = uVar2 < *(uint *)(*(int *)(unaff_r7 + 0x18) + 8),
          (int)((iVar3 - iVar1) - (uint)bVar4) < 0 ==
          (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar4)))) &&
         (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x1a0) != '\x01')) {
        *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
      }
      if (uVar2 != 0 || iVar3 != 0) {
        *(uint *)(unaff_r4 + 0x6a0) = uVar2;
        *(int *)(unaff_r4 + 0x6a4) = iVar3;
        iVar1 = func_0x0c13dcf8();
        if (iVar1 != 0) {
          unaff_r6 = 0x2a;
        }
        if (*(int *)(*(int *)(unaff_r7 + 0x18) + 8) == 0 &&
            *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc) == 0) {
          on_create();
          *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
          *(undefined1 *)(unaff_r4 + 0x100) = 0;
          *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffd;
          func_0x0c125140();
        }
      }
      if (*(char *)(unaff_r11 + 0x2df) != '\x14') {
        return unaff_r6;
      }
      if (-1 < *(char *)(unaff_r4 + 0x12d)) {
        return unaff_r6;
      }
      *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0x7f;
      return unaff_r6;
    }
    FUN_0c12f298();
  }
  func_0x0c13bf3c(unaff_r7 + 0x34);
  return iVar1;
}


