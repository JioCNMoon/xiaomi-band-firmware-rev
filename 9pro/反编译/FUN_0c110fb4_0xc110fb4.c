// FUN_0c110fb4 @ 0xc110fb4  (thumb)

ushort FUN_0c110fb4(void)

{
  ushort uVar1;
  int unaff_r7;
  
  uVar1 = FUN_0c10fcfc();
  uVar1 = uVar1 | *(ushort *)(unaff_r7 + 8);
  if (uVar1 != 0) {
    uVar1 = 0xff;
  }
  FUN_0c110ea4(unaff_r7 + 4);
  return uVar1;
}


