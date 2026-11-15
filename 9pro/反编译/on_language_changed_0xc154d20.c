// on_language_changed @ 0xc154d20  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c1d4dcc) overlaps instruction at (ram,0x0c1d4dca)
    */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
on_language_changed(undefined1 *param_1,undefined4 *param_2,int *param_3,undefined1 *param_4,
                   undefined2 *param_5,undefined4 param_6,int param_7)

{
  short sVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  byte bVar13;
  undefined *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 unaff_r7;
  undefined2 *unaff_r9;
  int unaff_r10;
  bool bVar18;
  undefined4 in_s8;
  undefined4 in_s12;
  undefined4 unaff_s16;
  undefined4 unaff_s20;
  short sStack00000020;
  short sStack00000022;
  short sStack00000024;
  short sStack00000026;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  short sStack00000054;
  short sStack00000056;
  short in_stack_00000064;
  short sStack00000066;
  short sStack00000068;
  short sStack0000006a;
  undefined4 in_stack_00000070;
  undefined *in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 *in_stack_000000a4;
  int *in_stack_000000a8;
  undefined2 *in_stack_000000ac;
  short *in_stack_000000b4;
  short *in_stack_000000b8;
  undefined2 *in_stack_000000bc;
  undefined4 in_stack_000000c4;
  uint in_stack_000000c8;
  int in_stack_000000d0;
  int *in_stack_000000d4;
  undefined8 in_stack_000000e4;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;
  undefined4 in_stack_00000108;
  undefined4 in_stack_0000010c;
  int iStack_a0;
  undefined2 *puStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  short sStack_8c;
  undefined4 uStack_88;
  short sStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined2 *puStack_70;
  uint uStack_6c;
  short sStack_64;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  short sStack_5c;
  short sStack_5a;
  short sStack_58;
  short sStack_56;
  ushort uStack_4e;
  short sStack_4c;
  short sStack_4a;
  short sStack_48;
  short sStack_46;
  short sStack_44;
  short sStack_42;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  short sStack_30;
  short sStack_2e;
  int iStack_2c;
  short sStack_28;
  byte bStack_21;
  undefined2 auStack_20 [2];
  short sVar19;
  
  piVar9 = &iStack_a0;
  if ((undefined1 *)0x11 < param_4 + 0xb) {
    on_pause(piVar9,10,param_3,param_4 + 0x7ff8000c,10,0,0);
    goto LAB_0c154d76;
  }
  if ((undefined1 *)0x7 < param_4) {
    if ((undefined1 *)0xfffffff7 < param_4) {
      param_5 = (undefined2 *)(param_4 + 8);
      puVar11 = (undefined2 *)&UNK_0c154d54;
      switch(param_5) {
      case (undefined2 *)0x0:
code_r0x0c1d4e12:
        func_0x0c1bab84(param_4,param_2,puVar11);
      case (undefined2 *)0x1:
        uVar4 = func_0x0c1ba6c8(param_4,param_3);
        func_0x0c1bf0b8(&stack0x00000090);
        in_stack_00000094 = (undefined *)0x2c683690;
        in_stack_000000b4 = (short *)&stack0xfffffff0;
        piVar9 = *(int **)(param_4 + 0x38);
        while( true ) {
          if (piVar9 == (int *)0x0) break;
          iVar5 = *piVar9;
          sVar19 = (short)((uint)unaff_r7 >> 0x10);
          in_stack_000000d4 = piVar9;
          if ((char)piVar9[1] == '\x01') {
            uStack_6c = func_0x0c1d8286(piVar9[3],*(undefined4 *)(iVar5 + 0x1c),
                                        *(undefined4 *)(iVar5 + 0x20),(int)*(short *)(iVar5 + 0x28),
                                        (uint)*(ushort *)(iVar5 + 0x26) +
                                        (int)*(short *)(iVar5 + 0x28));
            iVar6 = func_0x0c1d8000((int)(short)uStack_6c);
            iVar17 = (int)(short)(*(short *)((int)piVar9 + 0x12) + (short)uStack_7c +
                                 *(short *)(iVar5 + 0x24));
            sStack00000022 = (short)((iVar17 * iVar6) / 0x7fff) + sVar19;
            iVar5 = func_0x0c1d8000((int)(short)((short)uStack_6c + 0x5a));
            sStack00000020 = (short)((iVar5 * iVar17) / 0x7fff) + (short)unaff_r7;
            in_stack_00000038 = piVar9[5];
            in_stack_000000a8 = &stack0x00000038;
            in_stack_000000b8 = &stack0x00000020;
            in_stack_0000003c = CONCAT22(in_stack_0000003c._2_2_,(short)piVar9[4]);
            uVar15 = uVar4;
            if (*(byte *)((int)piVar9 + 5) < 0xfe) {
              uVar15 = (uint)((int)(short)uVar4 * (int)(short)(ushort)*(byte *)((int)piVar9 + 5) *
                             0x10000) >> 0x18;
            }
            in_stack_00000040._2_1_ = (undefined1)uVar15;
            in_stack_000000c8 = 1;
            func_0x0c1c0ad4(param_4,0x1b,&stack0x00000090);
            func_0x0c1c1904();
code_r0x0c1d5398:
            func_0x0c1c0ad4(param_4,0x1c,&stack0x00000090);
          }
          else if (((char)piVar9[1] == '\0') && (iVar6 = piVar9[4], iVar6 != 0)) {
            iVar5 = func_0x0c1d8286(piVar9[3],*(undefined4 *)(iVar5 + 0x1c),
                                    *(undefined4 *)(iVar5 + 0x20),(int)*(short *)(iVar5 + 0x28),
                                    (uint)*(ushort *)(iVar5 + 0x26) + (int)*(short *)(iVar5 + 0x28))
            ;
            func_0x0c1c4020(iVar6,&param_7);
            sStack00000068 = (short)piVar9[5];
            sStack00000020 = (short)unaff_r7 - sStack00000068;
            sStack00000024 = sStack00000020 + ((ushort)((uint)(param_7 << 0xb) >> 0x15) - 1);
            sStack0000006a = *(short *)((int)piVar9 + 0x16);
            sStack00000022 = sVar19 - sStack0000006a;
            sStack00000026 = sStack00000022 + ((ushort)((uint)param_7 >> 0x15) - 1);
            uVar15 = uVar4;
            if (*(byte *)((int)piVar9 + 5) < 0xfe) {
              uVar15 = (uint)((int)(short)uVar4 * (int)(short)(ushort)*(byte *)((int)piVar9 + 5) *
                             0x10000) >> 0x18;
            }
            in_stack_00000070._1_1_ = (undefined1)uVar15;
            iVar5 = iVar5 * 10;
            if (0xe10 < iVar5) {
              iVar5 = iVar5 + -0xe10;
            }
            in_stack_00000064 = (short)iVar5;
            in_stack_000000ac = unaff_r9;
            func_0x0c1c0ad4(param_4,0x1b,&stack0x00000090);
            func_0x0c1c6378();
            goto code_r0x0c1d5398;
          }
          piVar9 = *(int **)((int)piVar9 + *(int *)(param_4 + 0x30));
        }
        param_1 = &stack0x00000090;
        goto code_r0x0c1d4e46;
      case (undefined2 *)0x2:
      case (undefined2 *)0x3:
      case (undefined2 *)0x4:
      case (undefined2 *)0x5:
        goto code_r0x0c1d4d42;
      case (undefined2 *)0x6:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined2 *)0x7:
        goto code_r0x0c1d4dd0;
      }
    }
LAB_0c154d42:
    piVar9 = (int *)0x2c6615f3;
LAB_0c154d76:
    uVar3 = FUN_0c14ea7a(param_1,piVar9);
    return uVar3;
  }
  puVar14 = &UNK_0c154d88;
  switch(param_4) {
  case (undefined1 *)0x1:
    *param_2 = in_s8;
    param_2[1] = in_s12;
    param_2[2] = unaff_s16;
    param_2[3] = unaff_s20;
    param_2 = (undefined4 *)((int)param_2 + unaff_r10);
    goto code_r0x0c1d4db8;
  case (undefined1 *)0x2:
    break;
  case (undefined1 *)0x3:
    param_2 = param_2 + 0xe;
    break;
  case (undefined1 *)0x4:
  case (undefined1 *)0x5:
code_r0x0c1d4d42:
    param_3 = &iStack_2c;
    iVar5 = (uStack_4e + 1) - unaff_r10;
    param_5 = (undefined2 *)((int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1);
    if ((int)puStack_70 <= (int)param_5) {
      param_5 = puStack_70;
    }
    uStack_6c = (uint)param_5 & 0xffff;
    sStack_64 = (short)param_1 + (short)param_5;
    sStack_62 = (short)unaff_r10 + (short)param_5;
    func_0x0c1c3e60(param_3);
    func_0x0c1bac18(param_4,0x60000,param_3);
    bStack_21 = bStack_21 | 0x10;
    func_0x0c1c3e1c(&stack0x00000038);
    param_2 = (undefined4 *)0x60000;
    param_1 = param_4;
  case (undefined1 *)0x0:
    func_0x0c1baae4(param_1,param_2,&stack0x00000038);
    func_0x0c1bf0b8(&stack0x00000090);
    puVar14 = (undefined *)0x2c683690;
    param_2 = extraout_r1;
code_r0x0c1d4db8:
    in_stack_000000c4 = 0x60000;
    in_stack_00000094 = puVar14;
    in_stack_000000a8 = param_3;
    break;
  case (undefined1 *)0x6:
code_r0x0c1d4e46:
    func_0x0c1c3e7c(param_1);
    func_0x0c1ba83a(param_4,0x20000,&stack0x00000090);
    iVar5 = func_0x0c1ba64c(param_4,0x20000);
    iVar6 = func_0x0c1ba65a(param_4,0x20000);
    sStack00000068 = (short)((uint)((iVar5 - (iVar5 >> 0x1f)) * 0x8000) >> 0x10);
    in_stack_00000064 = sStack_84 - sStack00000068;
    sStack0000006a = (short)((uint)((iVar6 - (iVar6 >> 0x1f)) * 0x8000) >> 0x10);
    sStack00000066 = sStack_8c - sStack0000006a;
    sStack00000068 = sStack00000068 + sStack_84;
    sStack0000006a = sStack0000006a + sStack_8c;
    uVar3 = func_0x0c1c1a90();
    return uVar3;
  default:
    goto LAB_0c154d42;
  }
  in_stack_00000098 = 3;
code_r0x0c1d4dd0:
  if ((int)param_5 < 0x82) {
    param_5 = (undefined2 *)0x82;
  }
  puStack_9c = param_5;
  for (piVar9 = *(int **)(param_4 + 0x2c); piVar9 != (int *)0x0;
      piVar9 = *(int **)((int)piVar9 + *(int *)(param_4 + 0x24))) {
    sVar19 = *(short *)((int)piVar9 + 0x12);
    sStack_4a = (short)uStack_6c;
    sStack_46 = sStack_4a - *(short *)((int)piVar9 + 6);
    sVar1 = sStack_4a - sVar19;
    iStack_94 = (int)sVar1;
    sStack_4a = *(short *)((int)piVar9 + 6) - sStack_4a;
    sStack_4c = sStack_64 + sStack_4a;
    sStack_48 = sStack_64 + sStack_46;
    sStack_4a = sStack_62 + sStack_4a;
    sStack_46 = sStack_62 + sStack_46;
    in_stack_000000d4 = piVar9;
    func_0x0c1c4b88(&stack0xfffffff0,&sStack_4c,0x7fff,1);
    sVar19 = sVar19 - (short)uStack_6c;
    sStack_44 = sStack_64 + sVar19;
    sStack_40 = sStack_64 + -1 + sVar1;
    sStack_42 = sStack_62 + sVar19;
    sStack_3e = sVar1 + sStack_62 + -1;
    func_0x0c1c4b88(&param_7,&sStack_44,0x7fff,1);
    sStack_36 = (short)uStack_6c;
    sStack_3c = sStack_64 - sStack_36;
    sStack_3a = sStack_62 - sStack_36;
    sStack_38 = sStack_64 + -1 + sStack_36;
    sStack_36 = sStack_62 + -1 + sStack_36;
    func_0x0c1c4b88(&stack0x00000020,&sStack_3c,0x7fff,0);
    uVar3 = func_0x0c1c191c(&stack0x00000020,0);
    if (*(ushort *)(piVar9 + 4) == 0) {
      uStack_74 = 0xffff;
    }
    else {
      uStack_74 = *(ushort *)(piVar9 + 4) - 1;
    }
    for (uStack_78 = 0; (uStack_78 & 0xffff) < (uint)*(ushort *)(piVar9 + 1);
        uStack_78 = uStack_78 + 1) {
      uVar4 = uStack_78 & 0xffff;
      uStack_74 = uStack_74 + 1;
      bVar18 = uStack_74 == *(ushort *)(piVar9 + 4);
      if (bVar18) {
        uStack_74 = 0;
      }
      puStack_70 = (undefined2 *)(uint)bVar18;
      iVar5 = func_0x0c1d8286(uVar4,0,*(ushort *)(piVar9 + 1) - 1,piVar9[7],piVar9[8]);
      if (puStack_70 == (undefined2 *)0x0) {
        iVar6 = *piVar9;
        sVar19 = (short)piVar9[2];
      }
      else {
        iVar6 = piVar9[3];
        sVar19 = (short)piVar9[5];
      }
      iVar17 = (int)sVar19;
      in_stack_000000d0 = iVar5;
      iStack_98 = iVar6;
      iStack_80 = iVar17;
      for (iVar16 = *(int *)(param_4 + 0x38); iVar16 != 0;
          iVar16 = *(int *)(iVar16 + *(int *)(param_4 + 0x30))) {
        if (((*(char *)(iVar16 + 4) == '\x02') && (iVar10 = *(int *)(iVar16 + 8), iVar10 <= iVar5))
           && (iVar12 = *(int *)(iVar16 + 0xc), iVar5 <= iVar12)) {
          iVar17 = (int)(short)(*(short *)(iVar16 + 0x10) + (short)iVar17);
          iVar6 = *(int *)(iVar16 + 0x14);
          if (iVar6 != *(int *)(iVar16 + 0x18)) {
            bVar13 = *(byte *)(iVar16 + 0x1c) & 1;
            if ((*(byte *)(iVar16 + 0x1c) & 1) == 0) {
              iVar10 = piVar9[7];
              iVar12 = piVar9[8];
            }
            else {
              bVar13 = 0;
            }
            uVar2 = func_0x0c1d8286(iVar5,iVar10,iVar12,bVar13,0xff);
            iVar6 = func_0x0c4747bc(*(undefined1 *)(iVar16 + 0x18),*(undefined1 *)(iVar16 + 0x19),
                                    *(undefined1 *)(iVar16 + 0x1a),*(undefined1 *)(iVar16 + 0x14),
                                    *(undefined1 *)(iVar16 + 0x15),*(undefined1 *)(iVar16 + 0x16),
                                    uVar2);
          }
        }
      }
      iStack_a0 = (short)piVar9[10] * 10 +
                  (int)(uVar4 * *(ushort *)((int)piVar9 + 0x26) * 10) /
                  (int)(*(ushort *)(piVar9 + 1) - 1);
      sStack_60 = sStack_64 + (short)uStack_6c + (short)puStack_9c;
      sStack_5e = sStack_62;
      iStack_2c = iVar6;
      sStack_28 = (short)iVar17;
      func_0x0c1d8058(&sStack_60,iStack_a0,0x100,&sStack_64);
      in_stack_000000c8 = uStack_78 & 0xffff;
      in_stack_000000b4 = &sStack_64;
      in_stack_000000b8 = &sStack_60;
      if (puStack_70 == (undefined2 *)0x0) {
        in_stack_000000a4 = (undefined4 *)puStack_70;
        in_stack_000000bc = puStack_70;
        func_0x0c1c0ad4(param_4,0x1b,&stack0x00000090);
        puVar7 = (undefined4 *)&stack0xfffffff0;
      }
      else {
        in_stack_000000a4 = &stack0x00000038;
        func_0x0c1c19b0(uVar3);
        sStack_5c = ((short)iStack_94 - *(short *)((int)piVar9 + 0x16)) + sStack_64;
        sStack_5a = sStack_62;
        func_0x0c1d8058(&sStack_5c,iStack_a0,0x100,&sStack_64);
        func_0x0c1ba740(&stack0x00000064,&stack0x00000038,0x2c);
        in_stack_000000a4 = (undefined4 *)&stack0x00000064;
        func_0x0c068350(auStack_20,0x10,0x2c683dc1,iVar5);
        in_stack_000000bc = auStack_20;
        func_0x0c1c0ad4(param_4,0x1b,&stack0x00000090);
        func_0x0c1d9f40(&sStack_58,in_stack_000000bc,in_stack_0000003c,(int)sStack00000056,
                        (int)sStack00000054,0x1fff,0);
        sStack_34 = sStack_5c - sStack_58 / 2;
        sStack_32 = sStack_5a - sStack_56 / 2;
        sStack_30 = sStack_34 + sStack_58;
        sStack_2e = sStack_32 + sStack_56;
        func_0x0c1c5d14();
        uVar3 = func_0x0c1c191c(&stack0x00000020,0);
        puVar7 = &param_7;
      }
      uVar8 = func_0x0c1c191c(puVar7,0);
      func_0x0c1c1904();
      func_0x0c1c19b0(uVar8);
      func_0x0c1c0ad4(param_4,0x17,&stack0x00000090);
      iStack_2c = iStack_98;
      sStack_28 = (short)iStack_80;
    }
    func_0x0c1c1a0c(&stack0xfffffff0);
    func_0x0c1c1a0c(&param_7);
    func_0x0c1c1a0c(&stack0x00000020);
    func_0x0c1c19b0(uVar3);
    param_2 = extraout_r1_00;
  }
  puVar11 = &stack0x00000064;
  unaff_r7 = CONCAT22((short)uStack_90,(short)uStack_88);
  func_0x0c1c3e60(&stack0x00000038,param_2);
  func_0x0c1bac18(param_4,0x50000,&stack0x00000038);
  func_0x0c1c3df4(puVar11);
  param_2 = (undefined4 *)0x50000;
  param_3 = (int *)0x0;
  unaff_r9 = puVar11;
  goto code_r0x0c1d4e12;
}


