// FUN_0c0fad48 @ 0xc0fad48  (FUN_0c3a2658)

int FUN_0c0fad48(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r4;
  
  if ((param_1 != (undefined4 *)0x0) && (unaff_r4 = param_1, (char *)*param_1 != (char *)0x0)) {
    if (*(char *)*param_1 != '/') {
      iVar1 = func_0x0c1425b4(0x2cb4ac94);
      iVar2 = 0x2cb47aa8;
      if (iVar1 != 0) {
        iVar2 = iVar1;
      }
      iVar2 = func_0x0c12a874(param_1 + 5,0x2cb5c644,iVar2,*param_1);
      if (iVar2 < 0) {
        return -0xc;
      }
      *param_1 = param_1[5];
    }
    iVar2 = func_0x0c0faac4(param_1);
    if (-1 < iVar2) {
      iVar1 = param_1[1];
      if (iVar1 == 0) {
        func_0x0c124180(0x2cb259d8,0x1f8);
        return -0xc;
      }
      if ((*(char *)(param_1 + 6) == '\0') && ((*(ushort *)(iVar1 + 0xe) & 0xf) == 8))
      goto LAB_0c0fada8;
    }
    return iVar2;
  }
  iVar1 = 0;
  func_0x0c124180(0x2cb259d8,0x1de,0);
LAB_0c0fada8:
  iVar2 = func_0x0c0faccc(iVar1,unaff_r4);
  return iVar2;
}


