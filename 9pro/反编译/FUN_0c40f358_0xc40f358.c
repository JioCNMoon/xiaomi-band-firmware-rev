// FUN_0c40f358 @ 0xc40f358  (thumb)

/* WARNING: Instruction at (ram,0x0c40f466) overlaps instruction at (ram,0x0c40f464)
    */

undefined4 * FUN_0c40f358(void)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined8 *unaff_r11;
  undefined4 uVar13;
  undefined1 in_pc;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined8 uVar17;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  city_list_create(2,0x2c764538,0x2c764528,0x49);
  city_list_create(2,0x2c764538,0x2c764540,0x49);
  puVar3 = (undefined4 *)FUN_0c17fd9c(0x1b8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[0x1e] = 0;
    puVar3[0x1f] = 0;
    puVar3[0x20] = 0;
    puVar3[0x21] = 0;
    *(undefined2 *)(puVar3 + 1) = 0x100;
    puVar3[0x23] = puVar3 + 0x26;
    puVar3[0x24] = puVar3 + 0x3e;
    puVar3[0x25] = puVar3 + 0x56;
    *(undefined1 *)((int)puVar3 + 6) = 2;
    *puVar3 = 0;
    *(undefined2 *)(puVar3 + 0x22) = 0;
    *(undefined1 *)((int)puVar3 + 0x8a) = 0;
    return puVar3;
  }
  uVar13 = 0xc40f3c9;
  uVar17 = FUN_0c18b3bc();
  puVar5 = (uint *)((ulonglong)uVar17 >> 0x20);
  uVar4 = (uint)uVar17;
  uStack_24 = 0x2c763d00;
  uStack_28 = 0x2c764538;
  if ((((short)puVar5[1] != *(short *)(uVar4 + 0x34)) ||
      (*(short *)((int)puVar5 + 6) != *(short *)(uVar4 + 0x36))) ||
     (uStack_30 = uVar17, (char)puVar5[2] != *(char *)(uVar4 + 0x38))) {
    uStack_30._0_4_ = 0x2c764555;
    uStack_30._4_4_ = puVar5;
    city_list_create(2,0x2c764555,0x2c76454a,0x49);
    uVar1 = *(ushort *)(uVar4 + 0x32);
    unaff_r6 = (uint)uVar1;
    func_0x0c4349c0(uVar4 + 0x20,0,0x10);
    *(undefined4 *)(uVar4 + 0x30) = 0;
    *(undefined4 *)(uVar4 + 0x34) = 0;
    *(undefined2 *)(uVar4 + 0x38) = 0;
    uVar13 = 0xc40f427;
    uVar17 = func_0x0c4349c0(uVar4 + 0x3c,0,0x10);
    *(ushort *)(uVar4 + 0x32) = uVar1;
  }
  uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if (*(char *)(uVar4 + 0x30) == '\0') {
    uVar8 = (uint)*(byte *)((int)puVar5 + 10);
    uVar7 = uVar8 - 1;
    if (uVar7 < 2) {
      FUN_0c4620a0(uVar4,puVar5);
    }
    else {
      bVar16 = SBORROW4(uVar8,4);
      bVar14 = (int)(uVar8 - 4) < 0;
      bVar15 = uVar8 == 4;
      if (bVar15) {
        if (*(char *)(uVar4 + 0x3c) == '\0') {
          bVar14 = false;
          *(undefined1 *)(uVar4 + 0x3c) = 1;
          uVar9 = *puVar5;
          uVar10 = uVar9;
          bVar15 = false;
          if (bVar16) {
            *unaff_r11 = uVar17;
            *(uint **)(unaff_r11 + 1) = puVar5;
            *(undefined4 *)((int)unaff_r11 + 0xc) = unaff_r10;
            *(undefined8 **)(unaff_r11 + 2) = &uStack_30;
            *(undefined4 *)((int)unaff_r11 + 0x14) = uVar13;
            unaff_r11 = unaff_r11 + 3;
            uVar10 = uVar9 - 0x18c;
            coprocessor_storelong(4,in_cr6,uVar9);
            bVar15 = false;
          }
        }
        else {
          uVar10 = *(uint *)(uVar4 + 0x44);
        }
        if (bVar15 || bVar14 != bVar16) {
          *(undefined8 **)(unaff_r7 + -4) = &uStack_30;
          *(undefined8 **)(unaff_r7 + -8) = unaff_r11;
          *(undefined4 *)(unaff_r7 + -0xc) = unaff_r9;
          *(int *)(unaff_r7 + -0x10) = unaff_r8;
          *(undefined4 *)(unaff_r7 + -0x14) = uVar6;
          uVar7 = (uint)puVar5 & (int)puVar5 << 0x16;
        }
        uVar9 = uVar7;
        if (bVar16) {
          coprocessor_store(8,in_cr6,uVar10);
          uVar9 = uVar7 - 0x4c;
          coprocessor_store(4,in_cr4,uVar7);
          *(undefined4 *)(uVar10 + 0xa8) = uVar6;
          puVar11 = (undefined1 *)(uVar10 + 0x318);
          *(uint *)(uVar10 + 0xb43) = unaff_r6;
          uVar10 = uVar10 - 0x5d3;
          *puVar11 = (char)unaff_r6;
          unaff_r6 = (uVar10 >> 0x19) - ((int)unaff_r11 + (uint)(uVar8 < 4));
        }
        if (bVar14 != bVar16) {
          software_interrupt(0xe7d8);
        }
        if (uVar8 >= 4) {
          coprocessor_loadlong(5,in_cr4,unaff_r6);
          coprocessor_loadlong(5,in_cr4,unaff_r6 - 0x154);
          *(undefined8 **)((int)uVar17 + -0x537) = unaff_r11;
        }
        puVar12 = puVar5;
        if (!bVar16) {
          puVar12 = puVar5 + -0x181;
          *puVar5 = uVar4;
        }
        if (bVar14) {
          FUN_0c40aaa0(*(undefined4 *)((int)uVar17 + 0x608),uVar6,uVar9,uVar10);
          FUN_0c40aaa0(*(undefined4 *)(uVar4 + 0x604));
          FUN_0c40aaa0(*(undefined4 *)(uVar4 + 0x60c));
          func_0x0c4349c0(uVar4 + 0x48,puVar12,0x168);
          uVar2 = SUB42(puVar12,0);
          *(undefined2 *)(uVar4 + 0x5e6) = uVar2;
          func_0x0c4349c0(uVar4 + 0x2c4,puVar12,4);
          func_0x0c4349c0(uVar4 + 0x5ea,puVar12,0x10);
          func_0x0c4349c0(uVar4 + 0x5fa,puVar12,4);
          *(undefined1 *)(uVar4 + 0x5fd) = 0xff;
          *(undefined4 *)(uVar4 + 0x2c8) = 0xc47a0000;
          *(undefined4 *)(uVar4 + 0x2cc) = 0xc47a0000;
          *(undefined4 *)(uVar4 + 0x2d0) = 0xc47a0000;
          *(char *)(uVar4 + 0x5fe) = (char)puVar12;
          *(undefined2 *)(uVar4 + 0x5de) = uVar2;
          *(undefined2 *)(uVar4 + 0x5e2) = uVar2;
          *(undefined2 *)(uVar4 + 0x5e4) = uVar2;
          *(uint **)(uVar4 + 0x14) = puVar12;
          uStack_30._0_4_ = 0x2c76456c;
          puVar3 = (undefined4 *)city_list_create(2,0x2c76456c,0x2c76455d,0x49);
          return puVar3;
        }
        *(undefined1 *)(unaff_r8 + 0x8a0) = in_pc;
                    /* WARNING: Could not recover jumptable at 0x0c40f4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined4 *)(*UNRECOVERED_JUMPTABLE)();
        return puVar3;
      }
    }
    uVar7 = puVar5[2];
    *(uint *)(uVar4 + 0x34) = puVar5[1];
    *(short *)(uVar4 + 0x38) = (short)uVar7;
  }
  return (undefined4 *)(uint)*(ushort *)(uVar4 + 0x32);
}


