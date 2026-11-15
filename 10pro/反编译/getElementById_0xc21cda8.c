// getElementById @ 0xc21cda8  (FUN_0c3a2658)

int getElementById(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined1 **ppuVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  char in_OV;
  bool bVar7;
  undefined8 uVar8;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  ppuVar3 = (undefined1 **)&stack0xfffffff8;
  iVar1 = func_0x0c129b1c();
  if (iVar1 == 0) {
    return 0;
  }
  bVar7 = true;
  cVar5 = '\0';
  uVar4 = 0xc21cdc1;
  func_0x0c124180(0x2cb3dd54,0x166);
  if (bVar7 || cVar5 != in_OV) {
    bVar7 = true;
    cVar5 = '\0';
    uVar4 = 0xc21ce79;
    func_0x0c124180(0x2cb3dd54,0x1b9);
    if (bVar7 || cVar5 != in_OV) {
      iVar1 = func_0x0c12990c(ppuVar3);
      if (iVar1 != 0) {
        return -iVar1;
      }
      iVar1 = func_0x0c129944(ppuVar3,1);
      unaff_r4 = iVar1;
      goto LAB_0c21cf40;
    }
    cVar5 = SBORROW4(unaff_r4,0xb3);
    puStack_10 = (undefined1 *)ppuVar3;
    uStack_c = uVar4;
    iVar1 = func_0x0c129b28();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    cVar5 = SBORROW4(unaff_r4,0xb3);
    puStack_10 = (undefined1 *)ppuVar3;
    uStack_c = uVar4;
    iVar1 = O7N();
    if (iVar1 == 0) {
      return 0;
    }
    bVar7 = true;
    cVar6 = '\0';
    uVar4 = func_0x0c124180(0x2cb3dd54,0x17a);
    if (!bVar7 && cVar6 == cVar5) {
      iVar1 = func_0x0c129b70(uVar4,0);
      return -iVar1;
    }
  }
  ppuVar3 = &puStack_10;
  bVar7 = true;
  cVar6 = '\0';
  uVar4 = 0xc21ce95;
  uVar8 = func_0x0c124180(0x2cb3dd54,0x1bf);
  iVar1 = (int)uVar8;
  if (!bVar7 && cVar6 == cVar5) {
    iVar1 = func_0x0c12a288(iVar1,0,(int)((ulonglong)uVar8 >> 0x20),in_r3,ppuVar3,uVar4);
    if (iVar1 != 0) {
      piVar2 = (int *)func_0x0c1245bc();
      return -*piVar2;
    }
    return 0;
  }
LAB_0c21cf40:
  if ((iVar1 == 0) && (unaff_r4 = func_0x0c129968(), unaff_r4 == 0)) {
    unaff_r4 = func_0x0c129930(ppuVar3);
    if (unaff_r4 == 0) {
      return 0;
    }
    func_0x0c129998();
  }
  func_0x0c129930(ppuVar3);
  return -unaff_r4;
}


