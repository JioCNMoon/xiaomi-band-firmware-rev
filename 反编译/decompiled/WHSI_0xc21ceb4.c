/* WHSI @ 0xc21ceb4 */

int WHSI(void)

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
  iVar1 = func_0x0c129c1c();
  if (iVar1 == 0) {
    return 0;
  }
  bVar7 = true;
  cVar5 = '\0';
  uVar4 = 0xc21cecd;
  func_0x0c1241d4(uRam0c21cecc,0x1b9);
  if (bVar7 || cVar5 != in_OV) {
    iVar1 = func_0x0c129960(ppuVar3);
    if (iVar1 != 0) {
      return -iVar1;
    }
    iVar1 = func_0x0c129998(ppuVar3,1);
    unaff_r4 = iVar1;
  }
  else {
    cVar5 = SBORROW4(unaff_r4,0xb3);
    puStack_10 = (undefined1 *)ppuVar3;
    uStack_c = uVar4;
    iVar1 = func_0x0c129b7c();
    if (iVar1 == 0) {
      return 0;
    }
    bVar7 = true;
    cVar6 = '\0';
    uVar4 = 0xc21cee9;
    uVar8 = func_0x0c1241d4(uRam0c21cee8,0x1bf);
    iVar1 = (int)uVar8;
    ppuVar3 = &puStack_10;
    if (!bVar7 && cVar6 == cVar5) {
      iVar1 = func_0x0c12a2dc(iVar1,0,(int)((ulonglong)uVar8 >> 0x20),in_r3,&puStack_10,uVar4);
      if (iVar1 != 0) {
        piVar2 = (int *)func_0x0c124610();
        return -*piVar2;
      }
      return 0;
    }
  }
  if ((iVar1 == 0) && (unaff_r4 = func_0x0c1299bc(), unaff_r4 == 0)) {
    unaff_r4 = func_0x0c129984(ppuVar3);
    if (unaff_r4 == 0) {
      return 0;
    }
    func_0x0c1299ec();
  }
  func_0x0c129984(ppuVar3);
  return -unaff_r4;
}

