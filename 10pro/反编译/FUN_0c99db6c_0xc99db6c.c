// FUN_0c99db6c @ 0xc99db6c  (thumb)

void FUN_0c99db6c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  iVar2 = FUN_0c99bfc8();
  if ((((iVar2 == 0) && (iVar2 = *(int *)(unaff_r4 + 0xf4), iVar2 != 0)) && (unaff_r5 == 0)) &&
     (in_r3 < unaff_r9)) {
    iVar3 = *(int *)(unaff_r4 + 0x100);
    bVar1 = *(byte *)(unaff_r4 + 0x115);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(int *)(unaff_r7 + 0x10) = iVar3 + iVar2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      func_0x0ca010e8();
      *(byte *)(unaff_r4 + 0x115) = *(byte *)(unaff_r4 + 0x115) | 1;
    }
    FUN_0c99d6b0();
    func_0x0ca010e8();
    iVar2 = FUN_0c99c544();
    if ((*(int *)(unaff_r4 + 0x528) != iVar2) &&
       (*(int *)(unaff_r4 + 0x528) = iVar2, (int)((uint)*(byte *)(unaff_r4 + 0x524) << 0x1d) < 0)) {
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      FUN_0c9e0aac(unaff_r7 + 0x14);
    }
  }
  else if ((int)((uint)*(byte *)(unaff_r4 + 0x115) << 0x1d) < 0) {
    func_0x0ca00e68();
    return;
  }
  return;
}


