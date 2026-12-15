// FUN_0c851afc @ 0xc851afc  (thumb)

void FUN_0c851afc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iStack_4b0;
  int iStack_4ac;
  undefined1 auStack_4a8 [64];
  char acStack_468 [128];
  undefined4 auStack_3e8 [241];
  
  iStack_4b0 = FUN_0c9141f0(0x2ccbcba8,0x2ccbcbc8);
  if (((iStack_4b0 != 0) || (iVar1 = FUN_0c914678(0x2ccbcba8,0x2ccbcc40,&iStack_4b0,4), iVar1 != 4))
     || (iStack_4b0 < 1)) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccbcc5c,0x2ccbcb64,0x2cdf0294,iStack_4b0);
  iVar1 = 0;
  iStack_4ac = 0;
  do {
    FUN_0ca46938(auStack_4a8,0x40,0x2cc2fad0,0x2ccbcc98,iVar1);
    uVar2 = FUN_0c9141f0(0x2ccbcba8,auStack_4a8);
    if (((uVar2 != 0) && (func_0x0c596e18(acStack_468,0,0x80), uVar2 < 0x80)) &&
       ((uVar3 = FUN_0c914678(0x2ccbcba8,auStack_4a8,acStack_468,uVar2), uVar3 == uVar2 &&
        (acStack_468[0] != '\0')))) {
      iVar8 = 0;
      iVar9 = 0x2cdf5568;
      do {
        iVar4 = func_0x0c597140(iVar9,acStack_468);
        iVar9 = iVar9 + 0x30;
        if (iVar4 == 0) {
          puVar10 = auStack_3e8 + iStack_4ac * 0xc;
          iVar8 = iVar8 * 0x30;
          uVar5 = *(undefined4 *)(iVar8 + 0x2cdf556c);
          uVar6 = *(undefined4 *)(iVar8 + 0x2cdf5570);
          uVar7 = *(undefined4 *)(iVar8 + 0x2cdf5574);
          *puVar10 = *(undefined4 *)(iVar8 + 0x2cdf5568);
          auStack_3e8[iStack_4ac * 0xc + 1] = uVar5;
          auStack_3e8[iStack_4ac * 0xc + 2] = uVar6;
          auStack_3e8[iStack_4ac * 0xc + 3] = uVar7;
          uVar5 = *(undefined4 *)(iVar8 + 0x2cdf557c);
          uVar6 = *(undefined4 *)(iVar8 + 0x2cdf5580);
          uVar7 = *(undefined4 *)(iVar8 + 0x2cdf5584);
          auStack_3e8[iStack_4ac * 0xc + 4] = *(undefined4 *)(iVar8 + 0x2cdf5578);
          auStack_3e8[iStack_4ac * 0xc + 5] = uVar5;
          auStack_3e8[iStack_4ac * 0xc + 6] = uVar6;
          auStack_3e8[iStack_4ac * 0xc + 7] = uVar7;
          uVar5 = *(undefined4 *)(iVar8 + 0x2cdf558c);
          uVar6 = *(undefined4 *)(iVar8 + 0x2cdf5590);
          uVar7 = *(undefined4 *)(iVar8 + 0x2cdf5594);
          auStack_3e8[iStack_4ac * 0xc + 8] = *(undefined4 *)(iVar8 + 0x2cdf5588);
          auStack_3e8[iStack_4ac * 0xc + 9] = uVar5;
          auStack_3e8[iStack_4ac * 0xc + 10] = uVar6;
          auStack_3e8[iStack_4ac * 0xc + 0xb] = uVar7;
          FUN_0c85161c(puVar10,puVar10);
          iStack_4ac = iStack_4ac + 1;
          goto LAB_0c851b58;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x18);
      FUN_0ca4ef40(6,0,0x2ccbccb0,0x2ccbcb64,0x2cdf0294,acStack_468);
    }
LAB_0c851b58:
    iVar1 = iVar1 + 1;
    if (iVar1 == 100) {
      if (iStack_4ac < 1) goto LAB_0c851c12;
      goto LAB_0c851c70;
    }
    if (0x13 < iStack_4ac) {
LAB_0c851c70:
      FUN_0c914580(0x2ccbcba8,0x2ccbcb84,&iStack_4ac);
      FUN_0c914580(0x2ccbcba8,0x2ccbcbc8,auStack_3e8,iStack_4ac * 0x30);
      FUN_0ca4ef40(6,0,0x2ccbccec,0x2ccbcb64,0x2cdf0294,iStack_4ac);
LAB_0c851c12:
      FUN_0c9147ec(0x2ccbcba8,0x2ccbcc40);
      FUN_0c9147ec(0x2ccbcba8,0x2ccbcd28);
      iVar1 = 0;
      do {
        FUN_0ca46938(auStack_4a8,0x40,0x2cc2fad0,0x2ccbcc98,iVar1);
        iVar1 = iVar1 + 1;
        FUN_0c9147ec(0x2ccbcba8,auStack_4a8);
      } while (iVar1 != 100);
      return;
    }
  } while( true );
}


