/* gnss_satellite @ 0xc3078ee */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gnss_satellite(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *unaff_r10;
  longlong lVar7;
  
  puVar1 = (undefined1 *)0x3a0;
  puVar2 = (undefined1 *)0x3a8;
  lVar7 = 8;
  while( true ) {
    *unaff_r10 = *puVar1;
    unaff_r10[1] = *puVar2;
    unaff_r10 = unaff_r10 + 2;
    lVar7 = lVar7 + -1;
    if (lVar7 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  func_0x0c12ab84();
  func_0x0c12ab84(_DAT_0c307928);
  uVar3 = uRam0c30792c;
  puVar6 = _DAT_0c30791c + 0x1c;
  puVar4 = _DAT_0c30791c;
  do {
    puVar5 = puVar4 + 4;
    func_0x0c12a864(uVar3,*puVar4,puVar4[3]);
    puVar4 = puVar5;
  } while (puVar5 != puVar6);
  return;
}

