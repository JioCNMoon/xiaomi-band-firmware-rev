// FUN_0c44b79c @ 0xc44b79c  (thumb)

undefined4 FUN_0c44b79c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  
  if ((iRam20110174 == 0) || (iRam20110168 == 0)) {
LAB_0c44b7cc:
    if ((iRam20110160 != 0) && (iRam20110154 != 0)) {
      func_0x0c4c8768(iRam20110160,auStack_30);
      func_0x0c4c8768(iRam20110154,auStack_20);
      iVar1 = func_0x0c4c8ac8(auStack_30,auStack_20,0);
      if (iVar1 != 0) goto LAB_0c44b848;
    }
    if ((iRam2011014c != 0) && (iRam20110140 != 0)) {
      func_0x0c4c8768(iRam2011014c,auStack_30);
      func_0x0c4c8768(iRam20110140,auStack_20);
      iVar1 = func_0x0c4c8ac8(auStack_30,auStack_20,0);
      if (iVar1 != 0) goto LAB_0c44b848;
    }
    if ((iRam20110138 != 0) && (iRam2011012c != 0)) {
      func_0x0c4c8768(iRam20110138,auStack_30);
      func_0x0c4c8768(iRam2011012c,auStack_20);
      iVar1 = func_0x0c4c8ac8(auStack_30,auStack_20,0);
      if (iVar1 != 0) goto LAB_0c44b848;
    }
    uVar2 = 0;
  }
  else {
    func_0x0c4c8768(iRam20110174,auStack_30);
    func_0x0c4c8768(iRam20110168,auStack_20);
    iVar1 = func_0x0c4c8ac8(auStack_30,auStack_20,0);
    if (iVar1 == 0) goto LAB_0c44b7cc;
LAB_0c44b848:
    uVar2 = 1;
  }
  return uVar2;
}


