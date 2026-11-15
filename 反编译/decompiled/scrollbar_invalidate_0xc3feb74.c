/* scrollbar_invalidate @ 0xc3feb74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollbar_invalidate(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *unaff_r4;
  undefined4 *unaff_r7;
  undefined8 uVar9;
  
  func_0x0c130d74(3,_DAT_0c3febb4,_DAT_0c3feba8);
  uVar4 = uRam0c3feab8;
  *(undefined4 *)(*unaff_r4 + 0x10) = 0;
  iVar3 = func_0x0c31ab00(uVar4);
  piVar1 = piRam0c3feabc;
  if (-1 < iVar3) {
    uVar4 = *puRam0c3feac0;
    *piRam0c3feabc = iVar3;
    func_0x0c21c7a4(uVar4,piVar1);
    func_0x0c21c90c(piVar1,1,uRam0c3feac4);
  }
  iVar3 = func_0x0c31ae04(uRam0c3feac8,uRam0c3fead0,uRam0c3feacc);
  if (iVar3 < 0) {
    func_0x0c130d74(3,uRam0c3febac,_DAT_0c3feba8,uRam0c3feba4);
  }
  func_0x0c9e509c(uRam0c3fead8,uRam0c3fead4,*unaff_r4);
  uVar9 = func_0x0c1316b8(0);
  uVar4 = uRam0c3feae0;
  *puRam0c3feadc = uVar9;
  iVar3 = func_0x0c110aec(uVar4,1);
  if (iVar3 != -1) {
    func_0x0c1101f8(iVar3,0x907,0);
    func_0x0c0f9e9c(iVar3);
  }
  uVar4 = uRam0c3feae4;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[2] = uVar4;
  uVar4 = uRam0c3feae8;
  unaff_r7[7] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = uVar4;
  *unaff_r7 = 7;
  unaff_r7[1] = 7;
  iVar3 = func_0x0c984a14();
  if (iVar3 == 0) {
    func_0x0c130d74(6,uRam0c3feaf4,uRam0c3feaf0,uRam0c3feaec);
    func_0x0c403450(7);
    func_0x0c402e20(0);
  }
  else {
    func_0x0c130d74(6,uRam0c3feb2c,uRam0c3feaf0,uRam0c3feaec);
    func_0x0c403428();
  }
  func_0x0c9814a4(0x13,uRam0c3feaf8,*unaff_r4,0);
  uVar5 = func_0x0c9b3278();
  if (*(byte *)(*unaff_r4 + 5) == uVar5) {
    uVar5 = func_0x0c9b3148();
    iVar3 = *unaff_r4;
    if (*(byte *)(iVar3 + 6) == uVar5) goto code_r0x0c3fe974;
code_r0x0c3fe968:
    *(char *)(iVar3 + 6) = (char)uVar5;
  }
  else {
    *(char *)(*unaff_r4 + 5) = (char)uVar5;
    uVar5 = func_0x0c9b3148();
    iVar3 = *unaff_r4;
    if (*(byte *)(iVar3 + 6) != uVar5) goto code_r0x0c3fe968;
  }
  func_0x0c9815d8(9,0);
code_r0x0c3fe974:
  func_0x0c9814a4(0x16,uRam0c3feafc,0);
  pcVar6 = (code *)func_0x0c9e56f8();
  *puRam0c3feb00 = pcVar6;
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(*(char *)(*unaff_r4 + 1) == '\x02');
  }
  uVar8 = uRam0c3feb08;
  puVar2 = puRam0c3feb04;
  uVar4 = uRam0c3fea8c;
  *(undefined8 *)(puRam0c3feb04 + 4) = uRam0c3fea5c;
  puVar2[1] = 0xffffffff;
  puVar2[2] = 0xffffffff;
  *puVar2 = 0xffffffff;
  puVar2[3] = 0xffffffff;
  func_0x0c9e509c(uVar4,uVar8);
  iVar3 = *unaff_r4;
  if (iVar3 != 0) {
    iVar7 = func_0x0c31aee8(uRam0c3feb0c,1);
    if (iVar7 == 0) {
      *(undefined1 *)(iVar3 + 0x17) = 0;
    }
    else {
      *(undefined1 *)(iVar3 + 0x17) = 1;
    }
  }
  func_0x0c9b2fb0(uRam0c3feb10);
  func_0x0c982f6c(uRam0c3feb14);
  func_0x0c9814a4(9,uRam0c3feb18,0);
  uVar8 = func_0x0c9814a4(0x18,uRam0c3feb1c,0);
  uVar4 = uRam0c3feb24;
  *puRam0c3feb20 = uVar8;
  func_0x0c9e51ac(0xd,10,uVar4,0);
  if (*unaff_r4 == 0) {
    func_0x0c130d74(3,uRam0c3febbc,_DAT_0c3feba8,uRam0c3febb8);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar3 = func_0x0c31aee8(uRam0c3feb28,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  if (*unaff_r4 == 0) {
    return;
  }
  func_0x0c31ae98(uRam0c3feb28,iVar3);
  *(char *)(*unaff_r4 + 8) = (char)iVar3;
  func_0x0c9815d8(9,0);
  return;
}

