// FUN_0c1cf100 @ 0xc1cf100  (thumb)

undefined4 FUN_0c1cf100(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r10;
  int iStack00000008;
  
  *(undefined4 *)(unaff_r4 + 0xe8) = unaff_r5;
  if (*(int *)(unaff_r4 + 0xf0) == 0) {
    iStack00000008 = *(int *)(unaff_r4 + 0xf4) - unaff_r10;
    if (iStack00000008 != 0) {
      iStack00000008 = 1;
    }
    *(char *)(unaff_r4 + 0x394) = (char)iStack00000008;
    FUN_0ca4ef40(6,0,0x2cbc6a7c,0x2cd775b8);
  }
  else {
    iStack00000008 = 1;
    *(undefined1 *)(unaff_r4 + 0x394) = 1;
    FUN_0ca4ef40(6,0,0x2cbc6a7c,0x2cd775b8);
  }
  iVar3 = *(int *)(unaff_r7 + 8);
  if (iVar3 < 5) {
    if (iVar3 != *(int *)(unaff_r4 + 0x378)) {
      *(int *)(unaff_r4 + 0x378) = iVar3;
      if ((*(char *)(unaff_r4 + 0x2c3) == '\0') || (iVar4 = *(int *)(unaff_r4 + 0x374), iVar4 == -1)
         ) {
        FUN_0ca4ef40(4,0,0x2cbc6b24,0x2cd775f0);
      }
      else {
        iVar2 = iVar4 * 0x2c + unaff_r4;
        iVar1 = *(int *)(iVar2 + 0x2f0);
        iVar2 = *(int *)(iVar2 + 0x2f4);
        if (iVar1 == -1) {
          iStack00000008 = 0xffffffff;
        }
        else {
          if ((-1 < iVar3) && (iVar3 = *(int *)(unaff_r4 + iVar3 * 4 + 0xfc), iVar3 <= iVar2)) {
            iVar2 = iVar3;
          }
          iVar4 = iVar4 * 0x2c + unaff_r4;
          iVar3 = FUN_0c1d191c(*(undefined4 *)(iVar4 + 0x2d8),iVar1,iVar2);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc6b74,0x2cd775f0);
            return 0xffffffff;
          }
          iStack00000008 = *(undefined4 *)(iVar4 + 0x2f0);
        }
        FUN_0ca4ef40(6,0,0x2cbc6ba4,0x2cd775f0);
      }
    }
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbc6acc,0x2cd775f0);
  return 0xffffffff;
}


