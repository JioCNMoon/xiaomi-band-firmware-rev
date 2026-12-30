// FUN_0c001da4 @ 0xc001da4  (thumb)

int FUN_0c001da4(void)

{
  int iVar1;
  int iVar2;
  undefined2 in_r3;
  uint unaff_r5;
  undefined2 *unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r6 = in_r3;
  func_0x0c002228();
  iVar1 = func_0x0c0021b8();
  do {
    if (unaff_r5 == 0) {
      if (cRam200b08d9 == '\0') {
        if (iRam40000060 << 0xe < 0) goto LAB_0c001e1c;
      }
      else if (iRam40080004 << 0x1f < 0) goto LAB_0c001e42;
    }
    iVar2 = func_0x0c0021b8();
  } while ((uint)(iVar2 - iVar1) < 5);
  if (cRam200b08d9 == '\0') {
LAB_0c001e1c:
    iRam40000060 = 0x20000;
  }
  else {
LAB_0c001e42:
    iRam40080004 = 1;
  }
  uRam400800a0 = unaff_r7;
  return (uint)((uRam4008004c & unaff_r5) == 0) << 1;
}


