/* _wearinput_lyra_service_offline @ 0xc21ce0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _wearinput_lyra_service_offline(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined1 *unaff_r7;
  char in_NG;
  char cVar4;
  undefined1 in_ZR;
  char in_OV;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  
  *(undefined1 *)(unaff_r6 + 6) = in_r3;
  func_0x0c1241d4(_DAT_0c21ce14);
  if ((bool)in_ZR || in_NG != in_OV) {
    bVar5 = true;
    cVar6 = '\0';
    func_0x0c1241d4(uRam0c21cecc,0x1b9);
    if (bVar5 || cVar6 != in_OV) {
      iVar1 = func_0x0c129960();
      if (iVar1 != 0) {
        return -iVar1;
      }
      iVar1 = func_0x0c129998();
      unaff_r4 = iVar1;
      goto code_r0x0c21cf94;
    }
    cVar6 = SBORROW4(unaff_r4,0xb3);
    iVar1 = func_0x0c129b7c();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    cVar6 = SBORROW4(unaff_r4,0xb3);
    iVar1 = func_0x0c144f5c();
    if (iVar1 == 0) {
      return 0;
    }
    bVar5 = true;
    cVar4 = '\0';
    uVar2 = func_0x0c1241d4(uRam0c21ce30,0x17a);
    if (!bVar5 && cVar4 == cVar6) {
      iVar1 = func_0x0c129bc4(uVar2,0);
      return -iVar1;
    }
  }
  unaff_r7 = &stack0xfffffff8;
  bVar5 = true;
  cVar4 = '\0';
  uVar7 = func_0x0c1241d4(uRam0c21cee8,0x1bf);
  iVar1 = (int)uVar7;
  if (!bVar5 && cVar4 == cVar6) {
    iVar1 = func_0x0c12a2dc(iVar1,0,(int)((ulonglong)uVar7 >> 0x20));
    if (iVar1 != 0) {
      piVar3 = (int *)func_0x0c124610();
      return -*piVar3;
    }
    return 0;
  }
code_r0x0c21cf94:
  if ((iVar1 == 0) && (unaff_r4 = func_0x0c1299bc(), unaff_r4 == 0)) {
    unaff_r4 = func_0x0c129984(unaff_r7);
    if (unaff_r4 == 0) {
      return 0;
    }
    func_0x0c1299ec();
  }
  func_0x0c129984(unaff_r7);
  return -unaff_r4;
}

