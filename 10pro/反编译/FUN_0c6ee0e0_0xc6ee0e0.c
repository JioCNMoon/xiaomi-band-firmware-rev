// FUN_0c6ee0e0 @ 0xc6ee0e0  (thumb)

/* WARNING: Instruction at (ram,0x0c7ae148) overlaps instruction at (ram,0x0c7ae146)
    */

undefined4 * FUN_0c6ee0e0(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar5;
  undefined4 in_cr2;
  undefined8 uVar6;
  
  uVar6 = FUN_0c6f2a34();
  puVar2 = (undefined *)((ulonglong)uVar6 >> 0x20);
  puVar5 = (undefined4 *)uVar6;
  puVar4 = (undefined4 *)((uint)puVar5 & 0xff);
  puVar3 = &UNK_0c6ee100;
  puVar1 = puVar5;
  switch(puVar4) {
  case (undefined4 *)0x0:
    *puVar5 = puVar4;
    FUN_0c7ada60();
    FUN_0c688864();
    return unaff_r4;
  case (undefined4 *)0x1:
    unaff_r4 = (undefined4 *)FUN_0c689664(0x50);
    if (unaff_r4 == (undefined4 *)0x0) goto code_r0x0c7ae160;
    FUN_0c7ad990(unaff_r4,puVar2);
    puVar1 = (undefined4 *)0x0;
    unaff_r5 = puVar5;
  case (undefined4 *)0x2:
    coprocessor_store(0,in_cr2,unaff_r4);
    puVar3 = (undefined *)0x0;
    unaff_r4[0xe] = puVar1;
    unaff_r4[0xf] = 3;
    *unaff_r4 = 0x2cda2d20;
    puVar4 = unaff_r4 + 0x10;
    puVar5 = unaff_r5;
    break;
  case (undefined4 *)0x3:
    puVar5 = unaff_r5;
    break;
  case (undefined4 *)0x4:
    puVar1 = (undefined4 *)FUN_0c689664(0x80);
    puVar3 = puVar2;
    unaff_r4 = puVar1;
    unaff_r5 = puVar5;
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  case (undefined4 *)0x5:
    FUN_0c7a3fd0(puVar1,unaff_r5,puVar3);
    return unaff_r4;
  default:
    FUN_0c6f2da4(0x2cd884ec,0x2cd884e4,0x2cd88431,0x2cd892e8);
    return (undefined4 *)0x13;
  }
  unaff_r4[0x10] = puVar4;
  unaff_r4[0x11] = puVar4;
  unaff_r4[0x12] = puVar3;
code_r0x0c7ae160:
  unaff_r4[3] = puVar5[3];
  return unaff_r4;
}


