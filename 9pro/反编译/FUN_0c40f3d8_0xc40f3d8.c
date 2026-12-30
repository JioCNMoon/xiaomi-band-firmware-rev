// FUN_0c40f3d8 @ 0xc40f3d8  (thumb)

/* WARNING: Instruction at (ram,0x0c40f466) overlaps instruction at (ram,0x0c40f464)
    */

uint FUN_0c40f3d8(uint param_1,uint *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined8 *unaff_r11;
  undefined4 in_lr;
  undefined1 in_pc;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined8 uVar13;
  code *UNRECOVERED_JUMPTABLE;
  uint uStack_18;
  uint *puStack_14;
  
  uVar13 = CONCAT44(param_2,param_1);
  puStack_14 = param_2;
  if ((((short)param_2[1] != *(short *)(param_1 + 0x34)) ||
      (*(short *)((int)param_2 + 6) != *(short *)(param_1 + 0x36))) ||
     (uStack_18 = param_1, (char)param_2[2] != *(char *)(param_1 + 0x38))) {
    uStack_18 = 0x2c764555;
    city_list_create(2,0x2c764555,0x2c76454a,0x49);
    uVar1 = *(ushort *)(param_1 + 0x32);
    unaff_r6 = (uint)uVar1;
    func_0x0c4349c0(param_1 + 0x20,0,0x10);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined2 *)(param_1 + 0x38) = 0;
    in_lr = 0xc40f427;
    uVar13 = func_0x0c4349c0(param_1 + 0x3c,0,0x10);
    *(ushort *)(param_1 + 0x32) = uVar1;
  }
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if (*(char *)(param_1 + 0x30) == '\0') {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    uVar4 = uVar5 - 1;
    if (uVar4 < 2) {
      FUN_0c4620a0(param_1,param_2);
    }
    else {
      bVar12 = SBORROW4(uVar5,4);
      bVar10 = (int)(uVar5 - 4) < 0;
      bVar11 = uVar5 == 4;
      if (bVar11) {
        if (*(char *)(param_1 + 0x3c) == '\0') {
          bVar10 = false;
          *(undefined1 *)(param_1 + 0x3c) = 1;
          uVar6 = *param_2;
          uVar7 = uVar6;
          bVar11 = false;
          if (bVar12) {
            *unaff_r11 = uVar13;
            *(uint **)(unaff_r11 + 1) = param_2;
            *(undefined4 *)((int)unaff_r11 + 0xc) = unaff_r10;
            *(uint **)(unaff_r11 + 2) = &uStack_18;
            *(undefined4 *)((int)unaff_r11 + 0x14) = in_lr;
            unaff_r11 = unaff_r11 + 3;
            uVar7 = uVar6 - 0x18c;
            coprocessor_storelong(4,in_cr6,uVar6);
            bVar11 = false;
          }
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x44);
        }
        if (bVar11 || bVar10 != bVar12) {
          *(uint **)(unaff_r7 + -4) = &uStack_18;
          *(undefined8 **)(unaff_r7 + -8) = unaff_r11;
          *(undefined4 *)(unaff_r7 + -0xc) = unaff_r9;
          *(int *)(unaff_r7 + -0x10) = unaff_r8;
          *(undefined4 *)(unaff_r7 + -0x14) = uVar3;
          uVar4 = (uint)param_2 & (int)param_2 << 0x16;
        }
        uVar6 = uVar4;
        if (bVar12) {
          coprocessor_store(8,in_cr6,uVar7);
          uVar6 = uVar4 - 0x4c;
          coprocessor_store(4,in_cr4,uVar4);
          *(undefined4 *)(uVar7 + 0xa8) = uVar3;
          puVar8 = (undefined1 *)(uVar7 + 0x318);
          *(uint *)(uVar7 + 0xb43) = unaff_r6;
          uVar7 = uVar7 - 0x5d3;
          *puVar8 = (char)unaff_r6;
          unaff_r6 = (uVar7 >> 0x19) - ((int)unaff_r11 + (uint)(uVar5 < 4));
        }
        if (bVar10 != bVar12) {
          software_interrupt(0xe7d8);
        }
        if (uVar5 >= 4) {
          coprocessor_loadlong(5,in_cr4,unaff_r6);
          coprocessor_loadlong(5,in_cr4,unaff_r6 - 0x154);
          *(undefined8 **)((int)uVar13 + -0x537) = unaff_r11;
        }
        puVar9 = param_2;
        if (!bVar12) {
          puVar9 = param_2 + -0x181;
          *param_2 = param_1;
        }
        if (bVar10) {
          FUN_0c40aaa0(*(undefined4 *)((int)uVar13 + 0x608),uVar3,uVar6,uVar7);
          FUN_0c40aaa0(*(undefined4 *)(param_1 + 0x604));
          FUN_0c40aaa0(*(undefined4 *)(param_1 + 0x60c));
          func_0x0c4349c0(param_1 + 0x48,puVar9,0x168);
          uVar2 = SUB42(puVar9,0);
          *(undefined2 *)(param_1 + 0x5e6) = uVar2;
          func_0x0c4349c0(param_1 + 0x2c4,puVar9,4);
          func_0x0c4349c0(param_1 + 0x5ea,puVar9,0x10);
          func_0x0c4349c0(param_1 + 0x5fa,puVar9,4);
          *(undefined1 *)(param_1 + 0x5fd) = 0xff;
          *(undefined4 *)(param_1 + 0x2c8) = 0xc47a0000;
          *(undefined4 *)(param_1 + 0x2cc) = 0xc47a0000;
          *(undefined4 *)(param_1 + 0x2d0) = 0xc47a0000;
          *(char *)(param_1 + 0x5fe) = (char)puVar9;
          *(undefined2 *)(param_1 + 0x5de) = uVar2;
          *(undefined2 *)(param_1 + 0x5e2) = uVar2;
          *(undefined2 *)(param_1 + 0x5e4) = uVar2;
          *(uint **)(param_1 + 0x14) = puVar9;
          uStack_18 = 0x2c76456c;
          uVar4 = city_list_create(2,0x2c76456c,0x2c76455d,0x49);
          return uVar4;
        }
        *(undefined1 *)(unaff_r8 + 0x8a0) = in_pc;
                    /* WARNING: Could not recover jumptable at 0x0c40f4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*UNRECOVERED_JUMPTABLE)();
        return uVar4;
      }
    }
    uVar4 = param_2[2];
    *(uint *)(param_1 + 0x34) = param_2[1];
    *(short *)(param_1 + 0x38) = (short)uVar4;
  }
  return (uint)*(ushort *)(param_1 + 0x32);
}


