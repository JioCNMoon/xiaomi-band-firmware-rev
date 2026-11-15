/* vW @ 0xc025f28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vW(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *unaff_r9;
  undefined1 *unaff_r10;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined1 *puVar8;
  
  puVar7 = _DAT_0c025f3c;
  coprocessor_function2(0,3,0,in_cr2,in_cr1,in_cr9);
  iVar4 = func_0x0c028d54();
  uVar5 = func_0x0c028d3c();
  puVar8 = puRam0c025f20;
  iVar2 = iRam0c025f18;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  if (*(char *)(iRam0c025f18 + iVar4) == '\0') {
    unaff_r10 = puVar8;
    if (puRam0c025f20[iVar4] == '\0') {
      unaff_r9 = (undefined1 *)func_0x0c029218();
      do {
        iVar6 = func_0x0c029620(0);
        if (iVar6 != 0) goto code_r0x0c025eb0;
        iVar6 = func_0x0c029218();
      } while ((uint)(iVar6 - (int)unaff_r9) < 0x2000);
      puVar8[iVar4] = 1;
    }
  }
code_r0x0c025eb0:
  *(char *)(iVar2 + iVar4) = *(char *)(iVar2 + iVar4) + '\x01';
  if (2 < *pbRam0c025f1c - 1) goto code_r0x0c025ecc;
  unaff_r10 = (undefined1 *)0x200b0661;
  unaff_r9 = puVar7 + 1;
  do {
    puVar8 = puVar7;
    if (unaff_r9 == puVar7) {
code_r0x0c025ecc:
      cVar1 = *(char *)(iVar2 + iVar4);
      *(char *)(iVar2 + iVar4) = cVar1 + -1;
      if (cVar1 == '\x01') {
        func_0x0c0295c8();
      }
      uVar3 = uRam0c025f24;
      if (puRam0c025f20[iVar4] != '\x01') {
        func_0x0c028d4a(uVar5);
        return 1;
      }
      puRam0c025f20[iVar4] = 2;
      func_0x0c028c9c(0x11,uVar3,iVar4);
      func_0x0c029390(0x200b064d,0x51a,0x2009fe31);
      puVar8 = puVar7;
    }
    puVar7 = puVar8 + 1;
    func_0x0c0293a0(*unaff_r10,*puVar8);
  } while( true );
}

