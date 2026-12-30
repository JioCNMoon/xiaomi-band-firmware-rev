// FUN_0c4e4a50 @ 0xc4e4a50  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c564b3c) overlaps instruction at (ram,0x0c564b3a)
    */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x0c564c1a) */
/* WARNING: Removing unreachable block (ram,0x0c564c28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4e4a50(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  undefined *puVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  bool bVar12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined8 uVar13;
  
  uVar13 = FUN_0c200d30();
  puVar4 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  puVar7 = (undefined *)uVar13;
  bVar11 = (undefined *)0x4 < puVar7;
  bVar12 = SBORROW4((int)puVar7,5);
  if ((undefined *)0x5 < puVar7) {
    FUN_0c4e4dc0(0x2c7bdf40,0x2c7bdd04,0x2c7bdcf3,0x2c7be14c,0x10f,puVar7);
    return 0;
  }
  puVar5 = &UNK_0c4e4a6c;
  uVar9 = *(uint *)(&UNK_0c4e4a6c + (int)puVar7 * 4) & 0xfffffffe;
  uVar1 = (undefined1)unaff_r6;
  puVar8 = puVar7;
  puVar2 = (undefined4 *)(puVar7 + -5);
  switch(puVar7) {
  case (undefined *)0x0:
    *puVar4 = puVar7;
    puVar4[1] = &UNK_0c4e4a6c;
    puVar4[2] = puVar7;
    puVar4[3] = unaff_r5;
    iVar6 = func_0x0cab2d64(puVar7,puVar4 + 4);
    puVar7 = (undefined *)(iVar6 >> 2);
  case (undefined *)0x1:
    bVar11 = (undefined *)0xffffff3d < puVar7;
    bVar12 = SCARRY4((int)puVar7,0xc2);
    uVar13 = CONCAT44((int)unaff_r4 << 2,0xe3);
    puRam000001c6 = unaff_r4;
  case (undefined *)0x2:
    puVar7 = (undefined *)uVar13;
    unaff_r5 = (undefined4 *)((uint)unaff_r5 & (uint)unaff_r4);
    puVar7[1] = uVar1;
    *(int *)(unaff_r4 + 4) = unaff_r7;
    *(short *)(unaff_r7 + 0x1c) = (short)((ulonglong)uVar13 >> 0x20);
    puVar2 = unaff_r5;
  case (undefined *)0x3:
    puVar8 = &UNK_0c564e8c;
    if (puVar5 == (undefined *)0x0) {
      if ((int)puVar2 < 0 != bVar12) {
        uRam9c0906d7 = (short)unaff_r7;
        uRameb0e365d = 0x6785;
        uRam95bf4ac6 = 0x72076785;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING (jumptable): Read-only address (ram,0x0c564e8c) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c564e90) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c564e94) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c564e98) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c564e9c) is written */
                    /* WARNING: Read-only address (ram,0x0c564e8c) is written */
                    /* WARNING: Read-only address (ram,0x0c564e90) is written */
                    /* WARNING: Read-only address (ram,0x0c564e94) is written */
                    /* WARNING: Read-only address (ram,0x0c564e98) is written */
                    /* WARNING: Read-only address (ram,0x0c564e9c) is written */
    _UNK_0c564e94 = &UNK_0c564e8c;
    _UNK_0c564e8c = puVar7;
    _UNK_0c564e90 = puVar5;
    _UNK_0c564e98 = unaff_r4;
    _UNK_0c564e9c = unaff_r5;
  case (undefined *)0x4:
    if (bVar11) {
      uRam00000055 = 0x35;
      *(undefined4 *)(((uint)puVar5 >> 0x10) * 2) = 0x635b11b0;
      uRam635b11b0 = 0x11b0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (undefined1)unaff_r7;
    *(undefined1 *)(unaff_r6 + 0xb) = uVar1;
    *(uint *)(puVar5 + 0x2c) = unaff_r6;
    *(short *)(puVar8 + 0x18) = (short)puVar7;
    if (puVar8 == (undefined *)0x0) {
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
      halt_unimplemented();
    }
    puVar7 = &UNK_0c564b1c;
    if (puVar5 <= unaff_r4) {
                    /* WARNING (jumptable): Read-only address (ram,0x0c564b1c) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c564b20) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c564b24) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c564b28) is written */
                    /* WARNING: Read-only address (ram,0x0c564b1c) is written */
                    /* WARNING: Read-only address (ram,0x0c564b20) is written */
                    /* WARNING: Read-only address (ram,0x0c564b24) is written */
                    /* WARNING: Read-only address (ram,0x0c564b28) is written */
      _UNK_0c564b20 = &UNK_0c564b1c;
      _UNK_0c564b1c = puVar5;
      _UNK_0c564b24 = unaff_r4;
      _UNK_0c564b28 = unaff_r7;
      func_0x0cd64174();
      uRam000000f1 = unaff_r6;
      uRam00a50013 = uVar1;
      puVar5[0xa50000] = (char)unaff_r5;
                    /* WARNING (jumptable): Read-only address (ram,0x0c564b9c) is written */
                    /* WARNING: Read-only address (ram,0x0c564b9c) is written */
      _UNK_0c564b9c = 0;
      iRam000000b9 = unaff_r6 + 0x30;
      *(int *)(unaff_r6 + 0x74) = unaff_r7;
      *(undefined1 *)(unaff_r6 + 0x39) = uVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c564b85) is written */
                    /* WARNING: Read-only address (ram,0x0c564b85) is written */
      UNK_0c564b85 = 0xa5;
      *(char *)(unaff_r6 + 0x39) = (char)puVar5;
                    /* WARNING (jumptable): Read-only address (ram,0x0c564b7d) is written */
                    /* WARNING: Read-only address (ram,0x0c564b7d) is written */
      UNK_0c564b7d = uVar1;
                    /* WARNING: Could not recover jumptable at 0x0c5645d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE)
                        (0x85,0x20,0x20,(int)puVar7 * (int)puVar7,0xa50000,0xa5,puVar7);
      return uVar3;
    }
    coprocessor_store(0xd,in_cr13,uVar9 - 0x1b0);
    break;
  case (undefined *)0x5:
    iVar6 = 0x1c5;
    cVar10 = (int)((uint)unaff_r5 & unaff_r6) < 0;
    uRam00031557 = SUB42(unaff_r4,0);
    *(int *)(unaff_r6 + 0x24) = unaff_r7;
    unaff_r5 = (undefined4 *)&UNK_0c564dec;
    uRam000001ce = uVar1;
    *(short *)(puVar4 + 0xb) = (short)((ulonglong)uVar13 >> 0x20);
    puVar8 = &UNK_0c564ac7;
    uVar3 = func_0x0bed3560();
    if (cVar10 != '\0') {
                    /* WARNING (jumptable): Read-only address (ram,0x0c564dec) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c564df0) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c564df4) is written */
                    /* WARNING: Read-only address (ram,0x0c564dec) is written */
                    /* WARNING: Read-only address (ram,0x0c564df0) is written */
                    /* WARNING: Read-only address (ram,0x0c564df4) is written */
      _UNK_0c564dec = uVar3;
      _UNK_0c564df0 = iVar6;
      _UNK_0c564df4 = puVar7;
      uRam000000d4 = uVar1;
      iRam00000044 = unaff_r7;
      uRam000000c3 = 0xc3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (iVar6 != 0) {
                    /* WARNING (jumptable): Read-only address (ram,0x0c564ded) is written */
                    /* WARNING: Read-only address (ram,0x0c564ded) is written */
                    /* WARNING: Read-only address (ram,0x0c564dec) is written */
                    /* WARNING: Read-only address (ram,0x0c564dee) is written */
      _UNK_0c564dec = CONCAT11((char)iVar6,UNK_0c564dec);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_store(0xd,in_cr14,puVar8 + -0x3c);
  }
  return *unaff_r5;
}


