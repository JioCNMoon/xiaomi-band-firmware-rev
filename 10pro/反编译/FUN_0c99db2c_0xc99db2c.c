// FUN_0c99db2c @ 0xc99db2c  (thumb)

void FUN_0c99db2c(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  
  iVar3 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x14) = iVar3;
  iVar4 = func_0x0ca00e08(*(undefined4 *)(unaff_r6 + 0xc));
  *(int *)(unaff_r7 + 0x14) = iVar4;
  uVar2 = *(ushort *)(unaff_r6 + 0x10);
  iVar3 = iVar3 + iVar4;
  if (2 < uVar2) {
    iVar4 = func_0x0ca00e08(*(undefined4 *)(unaff_r6 + 0xc));
    iVar5 = iVar4 * (uint)uVar2;
    *(int *)(unaff_r7 + 0x14) = iVar4;
    iVar3 = iVar3 + ((iVar5 >> 8) - (iVar5 >> 0x1f) >> 1);
  }
  uVar2 = *(ushort *)(unaff_r4 + 0xd0);
  iVar4 = FUN_0c99bfc8();
  if ((((iVar4 == 0) && (iVar4 = *(int *)(unaff_r4 + 0xf4), iVar4 != 0)) && (unaff_r5 == 0)) &&
     ((int)(uint)uVar2 < iVar3)) {
    iVar3 = *(int *)(unaff_r4 + 0x100);
    bVar1 = *(byte *)(unaff_r4 + 0x115);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(int *)(unaff_r7 + 0x10) = iVar3 + iVar4;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      func_0x0ca010e8();
      *(byte *)(unaff_r4 + 0x115) = *(byte *)(unaff_r4 + 0x115) | 1;
    }
    FUN_0c99d6b0();
    func_0x0ca010e8();
    iVar3 = FUN_0c99c544();
    if ((*(int *)(unaff_r4 + 0x528) != iVar3) &&
       (*(int *)(unaff_r4 + 0x528) = iVar3, (int)((uint)*(byte *)(unaff_r4 + 0x524) << 0x1d) < 0)) {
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


