//  @ 0xc3e35ac  (thumb)

int FUN_0c3e35ac(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c1d78e8((uint)*(ushort *)(unaff_r4 + 2) << 2);
  *(int *)(unaff_r4 + 0xc) = iVar1;
  if (iVar1 != 0) {
    func_0x0c066740(iVar1,(uint)*(ushort *)(unaff_r4 + 2) << 2);
    iVar1 = func_0x0c1d78e8((uint)*(ushort *)(unaff_r4 + 2) << 2);
    *(int *)(unaff_r4 + 0x10) = iVar1;
    if (iVar1 != 0) {
      func_0x0c066740(iVar1,(uint)*(ushort *)(unaff_r4 + 2) << 2);
      return unaff_r4;
    }
  }
  func_0x0c06b0e8(3,0x2c69c6d0,0x2c69b236,0x2c7580f5);
  FUN_0c3db790();
  return 0;
}


