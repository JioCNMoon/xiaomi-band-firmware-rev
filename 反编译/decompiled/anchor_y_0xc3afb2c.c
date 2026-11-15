/* anchor_y @ 0xc3afb2c */

int anchor_y(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  func_0x0c130d74();
  iVar1 = func_0x0c110aec(unaff_r7 + 0x10,0x16,0x1b6);
  *unaff_r5 = iVar1;
  if (unaff_r4 <= iVar1) {
    *(char *)(unaff_r5 + 1) = (char)unaff_r4;
    return 1;
  }
  puVar2 = (undefined4 *)func_0x0c124610();
  func_0x0c130d74(3,uRam0c3afb7c,uRam0c3afb74,*puVar2);
  return unaff_r4;
}

