//  @ 0xc4e4a50  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c564b3c) overlaps instruction at (ram,0x0c564b3a)
    */
/* WARNING: Control flow encountered unimplemented instructions */

undefined4 FUN_0c4e4a50(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  uint *puVar8;
  undefined *puVar9;
  int iVar10;
  uint uVar11;
  undefined *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  int iVar12;
  uint uVar13;
  char cVar14;
  bool bVar15;
  bool bVar16;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined8 uVar17;
  
  uVar17 = func_0x0c200d30();
  puVar8 = (uint *)((ulonglong)uVar17 >> 0x20);
  uVar5 = (uint)uVar17;
  bVar15 = 4 < uVar5;
  bVar16 = SBORROW4(uVar5,5);
  if (5 < uVar5) {
    func_0x0c4e4dc0(0x2c7bdf40,0x2c7bdd04,0x2c7bdcf3,0x2c7be14c,0x10f,uVar5);
    return 0;
  }
  puVar9 = &UNK_0c4e4a6c;
  uVar13 = *(uint *)(&UNK_0c4e4a6c + uVar5 * 4) & 0xfffffffe;
  uVar1 = (undefined1)unaff_r6;
  uVar11 = uVar5;
  puVar2 = (undefined4 *)(uVar5 - 5);
  switch(uVar5) {
  case 0:
    *puVar8 = uVar5;
    puVar8[1] = (uint)&UNK_0c4e4a6c;
    puVar8[2] = uVar5;
    puVar8[3] = (uint)unaff_r5;
    iVar10 = func_0x0cab2d64(uVar5,puVar8 + 4);
    uVar5 = iVar10 >> 2;
  case 1:
    bVar15 = 0xffffff3d < uVar5;
    bVar16 = SCARRY4(uVar5,0xc2);
    uVar17 = CONCAT44((int)unaff_r4 << 2,0xe3);
    puRam000001c6 = unaff_r4;
  case 2:
    uVar5 = (uint)uVar17;
    unaff_r5 = (undefined4 *)((uint)unaff_r5 & (uint)unaff_r4);
    *(undefined1 *)(uVar5 + 1) = uVar1;
    *(int *)(unaff_r4 + 4) = unaff_r7;
    *(short *)(unaff_r7 + 0x1c) = (short)((ulonglong)uVar17 >> 0x20);
    puVar2 = unaff_r5;
  case 3:
    puVar4 = puRam0c564e9c;
    uVar6 = uRam0c564e94;
    puVar3 = puRam0c564e90;
    uVar11 = 0xc564e8c;
    if (puVar9 == (undefined *)0x0) {
      if ((int)puVar2 < 0 == bVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(short *)(uRam0c564e8c + 0x2e) = (short)unaff_r7;
      *(short *)(puVar3 + 0x1e) = (short)uVar6;
      puVar4[0x11] = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uRam0c564e94 = 0xc564e8c;
    uRam0c564e8c = uVar5;
    puRam0c564e90 = puVar9;
    puRam0c564e98 = unaff_r4;
    puRam0c564e9c = unaff_r5;
  case 4:
    if (bVar15) {
      puVar7 = (undefined2 *)(iRam0c5651d8 << 3);
      uRam00000055 = 0x35;
      *(undefined2 **)(((uint)puVar9 >> 0x10) * 2) = puVar7;
      *puVar7 = (short)puVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (undefined1)unaff_r7;
    *(undefined1 *)(unaff_r6 + 0xb) = uVar1;
    *(uint *)(puVar9 + 0x2c) = unaff_r6;
    *(short *)(uVar11 + 0x18) = (short)uVar5;
    if (uVar11 == 0) {
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
      halt_unimplemented();
    }
    iVar10 = 0xc564b1c;
    if (puVar9 <= unaff_r4) {
      uRam0c564b20 = 0xc564b1c;
      puRam0c564b1c = puVar9;
      puRam0c564b24 = unaff_r4;
      iRam0c564b28 = unaff_r7;
      func_0x0cd64174();
      uRam000000f1 = unaff_r6;
      uRam00a50013 = uVar1;
      puVar9[0xa50000] = (char)unaff_r5;
      uRam0c564b9c = 0;
      iRam000000b9 = unaff_r6 + 0x30;
      *(int *)(unaff_r6 + 0x74) = unaff_r7;
      *(undefined1 *)(unaff_r6 + 0x39) = uVar1;
      uRam0c564b85 = 0xa5;
      *(char *)(unaff_r6 + 0x39) = (char)puVar9;
      uRam0c564b7d = uVar1;
                    /* WARNING: Could not recover jumptable at 0x0c5645d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*UNRECOVERED_JUMPTABLE)(0x85,0x20,0x20,iVar10 * iVar10,0xa50000,0xa5,iVar10);
      return uVar6;
    }
    coprocessor_store(0xd,in_cr13,uVar13 - 0x1b0);
code_r0x0c564b40:
    return *unaff_r5;
  }
  iVar10 = 0x1c5;
  cVar14 = (int)((uint)unaff_r5 & unaff_r6) < 0;
  uRam00031557 = SUB42(unaff_r4,0);
  *(int *)(unaff_r6 + 0x24) = unaff_r7;
  unaff_r5 = (undefined4 *)0xc564dec;
  uRam000001ce = uVar1;
  *(short *)(puVar8 + 0xb) = (short)((ulonglong)uVar17 >> 0x20);
  iVar12 = 0xc564ac7;
  uVar6 = func_0x0bed3560();
  if (cVar14 != '\0') {
    uRam0c564dec = uVar6;
    iRam0c564df0 = iVar10;
    uRam0c564df4 = uVar5;
    uRam000000d4 = uVar1;
    iRam00000044 = unaff_r7;
    uRam000000c3 = 0xc3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar10 == 0) {
    coprocessor_store(0xd,in_cr14,iVar12 + -0x3c);
    if (0x92 < iRam0c564d00) goto code_r0x0c564b40;
    if ((int)(uint)*(byte *)(iRam0c564d00 + 8) <= iRam0c564d00 + -0x92) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uRam0c564dec._0_2_ = CONCAT11((char)iVar10,(undefined1)uRam0c564dec);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


