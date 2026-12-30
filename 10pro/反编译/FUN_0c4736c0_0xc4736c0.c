// FUN_0c4736c0 @ 0xc4736c0  (thumb)

void FUN_0c4736c0(void)

{
  int iVar1;
  int unaff_r5;
  undefined4 unaff_r8;
  int *unaff_r9;
  
  unaff_r9[0x1e] = 0xaa;
  *(undefined4 *)(unaff_r5 + 100) = 1;
  *(int *)(unaff_r5 + 0x68) = unaff_r9[0x27];
  *(undefined4 *)(unaff_r5 + 0x6c) = unaff_r8;
  iVar1 = *unaff_r9;
  *(int *)(unaff_r9[0x27] + 4) = unaff_r5 + 0x68;
  unaff_r9[0x27] = unaff_r5 + 0x68;
  *unaff_r9 = iVar1 + 1;
  FUN_0c9fe7ac(0x2cba0db4,0x2cba0de0,0x20111168,4);
  func_0x0c4c8980(0x2011116c,0,0x6e);
  FUN_0c12a8bc(0x2011116c,0x6e,0x2cb24eb8,0x2cba0d98);
  FUN_0c9fe7ac(0x2cba0db4,0x2011116c);
  return;
}


