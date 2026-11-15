//  @ 0xc289010  (thumb)

undefined4 FUN_0c289010(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int *piVar4;
  
  func_0x0c06b0e8(4,0x2c6c2c0d,0x2c6c2b76,0x2c6c3c3c,in_r3);
  cVar1 = cRam200ce658;
  if (cRam200ce658 == '\x01') {
    cRam200ce658 = 0;
    cRam200ce13d = cVar1;
    FUN_0c288a24();
    func_0x0c3cc940(0x2c624167,0);
    piVar4 = (int *)0x200ce738;
LAB_0c28903e:
    if (*piVar4 != 0) {
      func_0x0c1bba44(*piVar4,1);
    }
    return 1;
  }
  if (cRam200ce658 == '\x02') {
    FUN_0c281b88();
    cRam200ce658 = 1;
    FUN_0c281b70();
    FUN_0c2883c4();
    piVar4 = (int *)0x200ce73c;
    goto LAB_0c28903e;
  }
  if (cRam200ce658 == '\x03') {
    if (iRam200ce794 != 0) {
      func_0x0c1d8698();
      iRam200ce794 = 0;
    }
    func_0x0c3cafd4(0x2c6c0a6c);
    return 1;
  }
  if ((iRam200ce72c == 0) || (*(int *)(iRam200ce72c + 0x1c) << 0x1f < 0)) {
    if ((iRam200ce730 == 0) || (*(int *)(iRam200ce730 + 0x1c) << 0x1f < 0)) {
      if (iRam200ce734 == 0) {
        return 0;
      }
      if ((*(uint *)(iRam200ce734 + 0x1c) & 1) != 0) {
        return 0;
      }
      func_0x0c06b0e8(4,0x2c6c2c55,0x2c6c2b76,0x2c6c3c3c,in_r3);
      FUN_0c281b58();
      cRam200ce13d = '\0';
      iVar2 = func_0x0c3b7b30();
      if (0 < iVar2) {
        FUN_0c288c94();
        return 1;
      }
      goto LAB_0c289096;
    }
    uVar3 = 0x2c6c2c3d;
  }
  else {
    uVar3 = 0x2c6c2c25;
  }
  func_0x0c06b0e8(4,uVar3,0x2c6c2b76,0x2c6c3c3c,in_r3);
LAB_0c289096:
  func_0x0c3c903c();
  return 1;
}


