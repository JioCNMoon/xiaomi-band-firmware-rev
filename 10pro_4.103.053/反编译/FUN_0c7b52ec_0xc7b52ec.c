// FUN_0c7b52ec @ 0xc7b52ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c7b9b94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b9a80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b9662: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b969c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b9704: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b9746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7b9708) */
/* WARNING: Removing unreachable block (ram,0x0c7b96a0) */
/* WARNING: Removing unreachable block (ram,0x0c7b9666) */
/* WARNING: Removing unreachable block (ram,0x0c7b9a84) */
/* WARNING: Removing unreachable block (ram,0x0c7b9b98) */
/* WARNING: Removing unreachable block (ram,0x0c7b9b9c) */
/* WARNING: Removing unreachable block (ram,0x0c7b9be8) */
/* WARNING: Removing unreachable block (ram,0x0c7b9bf4) */
/* WARNING: Removing unreachable block (ram,0x0c7b9bee) */
/* WARNING: Removing unreachable block (ram,0x0c7b9bf0) */
/* WARNING: Removing unreachable block (ram,0x0c7b974a) */
/* WARNING: Removing unreachable block (ram,0x0c7b978e) */
/* WARNING: Removing unreachable block (ram,0x0c7b97e4) */
/* WARNING: Removing unreachable block (ram,0x0c7b9794) */
/* WARNING: Removing unreachable block (ram,0x0c7b9804) */
/* WARNING: Removing unreachable block (ram,0x0c7b979e) */
/* WARNING: Removing unreachable block (ram,0x0c7b9800) */
/* WARNING: Removing unreachable block (ram,0x0c7b97a8) */
/* WARNING: Removing unreachable block (ram,0x0c7b97fc) */
/* WARNING: Removing unreachable block (ram,0x0c7b97b2) */
/* WARNING: Removing unreachable block (ram,0x0c7b97f6) */
/* WARNING: Removing unreachable block (ram,0x0c7b97ba) */
/* WARNING: Removing unreachable block (ram,0x0c7b97f2) */
/* WARNING: Removing unreachable block (ram,0x0c7b97c6) */
/* WARNING: Removing unreachable block (ram,0x0c7b97ee) */
/* WARNING: Removing unreachable block (ram,0x0c7b97ce) */
/* WARNING: Removing unreachable block (ram,0x0c7b97ea) */
/* WARNING: Removing unreachable block (ram,0x0c7b97d8) */
/* WARNING: Removing unreachable block (ram,0x0c7b97da) */
/* WARNING: Removing unreachable block (ram,0x0c7ad796) */
/* WARNING: Removing unreachable block (ram,0x0c7ad73e) */
/* WARNING: Removing unreachable block (ram,0x0c7ad80c) */
/* WARNING: Removing unreachable block (ram,0x0c7ad738) */
/* WARNING: Removing unreachable block (ram,0x0c7ad750) */
/* WARNING: Removing unreachable block (ram,0x0c7ad754) */
/* WARNING: Removing unreachable block (ram,0x0c7ad758) */
/* WARNING: Removing unreachable block (ram,0x0c7ad75e) */
/* WARNING: Removing unreachable block (ram,0x0c7ad762) */
/* WARNING: Removing unreachable block (ram,0x0c7ad76a) */
/* WARNING: Removing unreachable block (ram,0x0c7ad770) */
/* WARNING: Removing unreachable block (ram,0x0c7ad77c) */
/* WARNING: Removing unreachable block (ram,0x0c7ad790) */

undefined4 * FUN_0c7b52ec(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *extraout_r1;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int unaff_r5;
  undefined4 *unaff_r6;
  uint uVar13;
  uint unaff_r8;
  uint uVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint in_r12;
  uint *puVar15;
  uint *puVar16;
  undefined *puVar17;
  byte bVar18;
  bool bVar19;
  undefined1 uVar20;
  byte bVar21;
  char cVar22;
  char cVar23;
  byte bVar24;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 uVar25;
  longlong lVar26;
  undefined1 auStack_3b4 [844];
  undefined1 auStack_68 [4];
  int *piStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 auStack_58 [7];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  uVar9 = param_3 - 1;
  if (0x22 < uVar9) {
    puRam0c7ad7ce = (uint *)0xfe53f5e8;
    uRam0c7ad7d2 = 0xd92f2801;
    puRam0c7ad7d6 = (uint *)0x46302101;
    return (undefined4 *)0x0;
  }
  puVar17 = &UNK_0c7b52fc + (uint)*(ushort *)(&UNK_0c7b52fc + uVar9 * 2) * 2;
  switch(uVar9) {
  case 0:
    puVar4 = (undefined4 *)func_0x0c5965a8();
    lVar26 = FUN_0c76ba24(8);
    if (lVar26 != 0xd0) {
      return puVar4;
    }
    FUN_0c76ba24(8);
    iVar5 = FUN_0c79f5b8();
    if (iVar5 == 0) {
code_r0x0c7b56b6:
      iVar6 = 1;
    }
    else {
      iVar6 = FUN_0c7a03ac(iVar5,0x45);
      if (iVar6 == 0) {
        FUN_0ca57f88(iVar5);
        goto code_r0x0c7b56b6;
      }
      iVar6 = FUN_0c7a0e3c(iVar6,0x45,4);
      iStack_5c = iVar6;
      FUN_0ca57f88(iVar5);
      if (7 < iVar6 - 1U) goto code_r0x0c7b56b6;
    }
    if (puVar4 != (undefined4 *)0x0) {
      func_0x0c596e18(auStack_58,0,0x40);
      FUN_0ca46938(auStack_58,0x40,0x2cc9ba48,iVar6);
      func_0x0c5963e8(puVar4,auStack_58);
    }
    iVar5 = FUN_0c7b0cb0();
    if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 4), iVar5 != 0)) {
      (**(code **)(iVar5 + 0x144))(iVar5,&UNK_0c7b5b35,puVar4,0);
    }
    break;
  case 1:
    goto SUB_0c597170;
  case 2:
    puVar4 = (undefined4 *)FUN_0c89bdac(param_1,0);
    FUN_0c89bdd0(puVar4,0x2cc45054);
    break;
  case 3:
    puVar4 = (undefined4 *)FUN_0c89bdac(param_1,0);
    FUN_0c89bdd0(puVar4,0x2cc9ab2c);
    break;
  case 4:
    piStack_64 = param_2;
    puVar4 = (undefined4 *)FUN_0c89a438();
    if ((*piStack_64 == 0x49) || (*piStack_64 == 0xa2)) {
      FUN_0c89a454(puVar4,0x2cc9ba78);
    }
    else {
      FUN_0c89a454(puVar4,0x2cc9ab2c);
    }
    break;
  default:
    puRam0c7ad7ce = (uint *)0xfe53f5e8;
    uRam0c7ad7d2 = 0xd92f2801;
    puRam0c7ad7d6 = (uint *)0x46302101;
    return (undefined4 *)0x0;
  case 6:
    puVar4 = (undefined4 *)func_0x0c595fc8(0x2cde4588,param_1);
    func_0x0c596460();
    return puVar4;
  case 9:
    puVar4 = (undefined4 *)func_0x0c595fc8(0x2cde4564,param_1);
    func_0x0c596460();
    return puVar4;
  case 10:
    puVar4 = (undefined4 *)func_0x0c595fc8(0x2cde45c0,param_1);
    func_0x0c596460();
    return puVar4;
  case 0xb:
    puVar4 = (undefined4 *)FUN_0c7ac600();
    iVar5 = FUN_0c7ac61c();
    if (iVar5 != 0) {
      FUN_0c909364(iVar5,0x20119cec,0xff,0);
      iVar6 = FUN_0c909348(0x20119cec);
      func_0x0c596670(iVar5,*(undefined4 *)(iVar6 + 0xc));
      FUN_0c7ae58c(iVar5);
    }
    iVar5 = FUN_0c7ac638(puVar4);
    if (iVar5 != 0) {
      uVar7 = FUN_0c909348(0x20119ea8);
      func_0x0c595d58(iVar5,uVar7,0);
    }
    iVar5 = FUN_0c7ac654(puVar4);
    if (iVar5 != 0) {
      func_0x0c5963e8(iVar5,0x2cc9a8ac);
    }
    iVar5 = FUN_0c7b0cb0();
    if ((iVar5 != 0) && (*(int *)(iVar5 + 4) != 0)) {
      (**(code **)(*(int *)(iVar5 + 4) + 0x114))();
      FUN_0c7ac68c(puVar4,*(undefined1 *)(iVar5 + 0xb8));
    }
    break;
  case 0xe:
    puVar4 = (undefined4 *)FUN_0c7ab8fc();
    uVar7 = FUN_0c7abdc8();
    func_0x0c5964c0(uVar7,0x62);
    break;
  case 0xf:
    puVar4 = (undefined4 *)func_0x0c595fc8(0x2cde43d8,param_1);
    func_0x0c596460();
    return puVar4;
  case 0x10:
    puVar4 = (undefined4 *)func_0x0c595fc8(0x2cde43b4,param_1);
    func_0x0c596460();
    return puVar4;
  case 0x11:
    puVar4 = (undefined4 *)func_0x0c595fc8(0x2cde4390,param_1);
    func_0x0c596460();
    return puVar4;
  case 0x13:
    puVar4 = (undefined4 *)func_0x0c595fc8(0x2cde58e8,param_1);
    func_0x0c596460();
    return puVar4;
  case 0x19:
    puVar4 = (undefined4 *)FUN_0c7bd288();
    iVar5 = func_0x0c597210(puVar4,0xffffffff);
    if ((iVar5 != 0) && (iVar5 = func_0x0c597210(iVar5,0), iVar5 != 0)) {
      FUN_0c7ae58c();
    }
    break;
  case 0x1a:
    func_0x0c595e50(param_1,&UNK_0c7b8749,0x27,0);
    uVar7 = func_0x0c5965a8(param_1);
    func_0x0c597290(uVar7,2,0,0x38);
    uStack_34 = uVar7;
    func_0x0c5963e8(uVar7,0x2cc939e8);
    uVar7 = func_0x0c5965a8(param_1);
    func_0x0c5963e8(uVar7,0x2cc9c000);
    uStack_38 = uVar7;
    func_0x0c597290(uVar7,1,0);
    uVar7 = func_0x0c595bb0(param_1);
    func_0x0c596248(uVar7,0x150,0x1e0);
    func_0x0c596f60(uVar7,0);
    func_0x0c597288(uVar7,0);
    func_0x0c5975c0(uVar7,0);
    func_0x0c595bc8(uVar7,0);
    func_0x0c596568(uVar7,0);
    func_0x0c595d88(uVar7,0);
    func_0x0c5964b8(uVar7,0x10);
    uVar8 = func_0x0c5965a8(uVar7);
    func_0x0c597290(uVar8,2,0,0x4b);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x242f);
    func_0x0c597000(uVar8,uStack_30,0);
    func_0x0c596d80(uVar8,0xff,0);
    uStack_3c = uVar8;
    func_0x0c5963e8(uVar8,0x2cc9c02c);
    uVar7 = func_0x0c5965a8(uVar7);
    func_0x0c597290(uVar7,2,0,0x4b);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x242f);
    func_0x0c597000(uVar7,uStack_2c,0);
    func_0x0c596d80(uVar7,0xff,0);
    func_0x0c5963e8(uVar7,0x2cc9c05c);
    iVar5 = func_0x0c5967c8(uVar7);
    iVar6 = func_0x0c597850(uVar7);
    func_0x0c5972b8(uVar7,iVar5 + 0x98,0);
    func_0x0c596ef0(uVar7,iVar6 + 0x98,0);
    goto SUB_0c597170;
  case 0x1b:
    goto SUB_0c597170;
  case 0x1c:
    puVar4 = (undefined4 *)FUN_0c89a438();
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c89a454(puVar4,0x2cc9ab2c);
      uVar7 = FUN_0c909348(0x20119c8c);
      func_0x0c595d58(puVar4,uVar7,0);
      func_0x0c596248(puVar4,0xae,0x32);
      func_0x0c595b38(puVar4,2,0);
      func_0x0c596d20(puVar4,0xfffffffe,0);
      func_0x0c595e50(puVar4,&UNK_0c7b81e9,0x27,0);
      FUN_0c7ae51c(puVar4);
      FUN_0c7ae58c(puVar4);
      iVar5 = FUN_0c7b0cb0();
      if (iVar5 != 0) {
        iVar5 = FUN_0c7b0cb0();
        if (iVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b9b82);
          puRam00000020 = puVar4;
          (*pcVar1)();
        }
        *(undefined4 **)(iVar5 + 0x74) = puVar4;
      }
    }
    return puVar4;
  case 0x1d:
SUB_0c597170:
    puVar4 = (undefined4 *)(*(code *)0x1c074819)(param_1);
    return puVar4;
  case 0x1e:
    cVar23 = SCARRY4((int)auStack_68,0x54);
    bVar19 = (int)&stack0xffffffec < 0;
    if (bVar19 == (bool)cVar23) {
      software_interrupt(0x4601);
    }
    uVar25 = func_0x0aaeb056(0x2cde4708);
    iVar5 = (int)((ulonglong)uVar25 >> 0x20);
    puVar4 = (undefined4 *)uVar25;
    coprocessor_loadlong2(5,in_cr15,unaff_r5 + 0x3a0);
    if (bVar19 != (bool)cVar23) {
      coprocessor_load(6,in_cr4,unaff_r8 + 0x80);
    }
    if (bVar19) {
      *(undefined4 *)(unaff_r8 + (int)puVar4 * -0x40000000) = unaff_r11;
    }
    if (bVar19 != (bool)cVar23) {
      uVar9 = uVar9 & 0xffff | 0x8cde0000;
    }
    puVar3 = puVar4;
    if ((((iVar5 != 0) &&
         (uStack_28 = param_4, puStack_24 = puVar4, iStack_20 = unaff_r5, puStack_1c = unaff_r6,
         puVar3 = (undefined4 *)func_0x0c596168(puVar4,0x2cde4708), puVar3 != (undefined4 *)0x0)) &&
        (puVar3 = (undefined4 *)func_0x0c597210(puVar4,0), puVar3 != (undefined4 *)0x0)) &&
       (puVar3 = (undefined4 *)func_0x0c597210(puVar3,0), puVar3 != (undefined4 *)0x0)) {
      iVar6 = func_0x0c5971a8();
      if ((iVar6 == 0) || (iVar6 = func_0x0c597140(iVar6,iVar5), iVar6 != 0)) {
        func_0x0c595c20(puVar3,iVar5);
      }
      uVar25 = func_0x0c596168(puVar4,0x2cde4708);
      puVar2 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
      puVar3 = (undefined4 *)uVar25;
      if (puVar3 != (undefined4 *)0x0) {
        cVar23 = (int)puVar4 < 0;
        uVar20 = puVar4 == (undefined4 *)0x0;
        bVar18 = true;
                    /* WARNING: Could not recover jumptable at 0x0c7ad716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        if (!(bool)uVar20) {
          puVar4 = (undefined4 *)(*(code *)((int)puVar4 + iStack_20 + 1))();
          return puVar4;
        }
        if ((bool)cVar23) {
          bVar18 = (byte)((uint)&stack0xfffffff0 >> 0x11) & 1;
          uVar12 = (uint)&stack0xfffffff0 >> 0x12;
          cVar23 = -1 < (int)uVar12;
          uVar20 = uVar12 == 0xffffffff;
        }
        if ((bool)cVar23) {
          return puVar4;
        }
        if ((bool)cVar23) {
          *puStack_24 = unaff_r10;
        }
        coprocessor_load2(5,in_cr15,0xc7ad38e);
        if ((bool)uVar20 || (bool)cVar23 != false) {
          bVar18 = false;
          cVar23 = (int)in_r12 < 0;
          uVar20 = in_r12 == 0;
          uVar9 = in_r12;
        }
        cVar22 = '\0';
        if ((bool)cVar23) {
          uRam00000000 = uVar9;
        }
        puVar16 = (uint *)auStack_3b4;
        coprocessor_storelong2(5,in_cr15,auStack_3b4);
        puVar4 = puStack_1c;
        while( true ) {
          uVar9 = ((int *)puVar16)[1];
          puVar10 = (uint *)((int *)puVar16)[3];
          uVar12 = ((int *)puVar16)[4];
          uVar13 = ((int *)puVar16)[5];
          uVar14 = ((int *)puVar16)[6];
          iVar5 = ((int *)puVar16)[7];
          iVar6 = ((int *)puVar16)[8];
          puVar15 = (uint *)((int *)puVar16 + 9);
          if ((bool)cVar23) break;
          coprocessor_loadlong2(5,in_cr15,iVar5);
          bVar21 = bVar18;
          if ((bool)uVar20 || cVar23 != cVar22) {
            uVar9 = (int)*puVar16 * 0x10000;
            bVar21 = uVar13 < uVar9 || uVar9 - uVar13 < (uint)bVar18;
            cVar22 = SBORROW4(uVar9,uVar13) != SBORROW4(uVar9 - uVar13,(uint)!(bool)bVar18);
            uVar9 = uVar9 - (uVar13 + !(bool)bVar18);
            cVar23 = (int)uVar9 < 0;
            uVar20 = uVar9 == 0;
          }
          if ((bool)cVar23) {
            ((int *)puVar16)[8] = iVar6;
            ((int *)puVar16)[7] = iVar5;
            ((int *)puVar16)[6] = uVar14;
            puVar15 = (uint *)((int *)puVar16 + 5);
            *puVar15 = uVar12;
          }
          coprocessor_loadlong2(5,in_cr15,puVar10);
          if ((bool)cVar23) {
            unaff_r11 = *puVar2;
          }
          coprocessor_store2(5,in_cr15,((int *)puVar16)[2] + -0x3a4);
          puVar11 = puVar10;
          if (cVar23 != cVar22) {
            bVar21 = 0;
            puVar11 = (uint *)(unaff_r8 | 0x600000);
            cVar23 = (int)puVar11 < 0;
            uVar20 = puVar11 == (uint *)0x0;
          }
          coprocessor_function2(5,5,7,in_cr15,in_cr3,in_cr8);
                    /* WARNING (jumptable): Read-only address (ram,0x0c7ad7ce) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c7ad7d2) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c7ad7d6) is written */
                    /* WARNING: Read-only address (ram,0x0c7ad7ce) is written */
                    /* WARNING: Read-only address (ram,0x0c7ad7d2) is written */
                    /* WARNING: Read-only address (ram,0x0c7ad7d6) is written */
          if ((bool)uVar20 || cVar23 != cVar22) {
            puRam0c7ad7ce = puVar10;
            uRam0c7ad7d2 = unaff_r11;
            puRam0c7ad7d6 = puVar15;
          }
          if ((bool)cVar23) {
            uVar9 = *puVar10;
          }
          coprocessor_load2(5,in_cr15,uVar14 - 0x3a4);
          puVar3 = puVar4;
          if ((bool)cVar23) {
            puVar3 = (undefined4 *)((int)puVar4 - ((uint)puVar11 >> 0x12));
            *puVar4 = puVar11;
          }
          coprocessor_storelong2(5,in_cr15,puVar11);
          if ((bool)uVar20 || cVar23 != cVar22) {
            bVar21 = (byte)((uint)puVar11 >> 0x10) & 1;
            uVar9 = in_r12 ^ (int)puVar11 << 0x10;
          }
          coprocessor_store2(5,in_cr15,iVar6 + -0x3a4);
          if (cVar22 != '\0') {
            bVar21 = false;
            puVar11 = (uint *)0x400000;
          }
          coprocessor_function2(5,3,7,in_cr15,in_cr14,in_cr8);
          puVar16 = *(uint **)(uVar9 - 4);
          unaff_r11 = *(undefined4 *)(uVar9 - 8);
          uVar25 = CONCAT44(2,puVar11);
          cVar23 = '\0';
          coprocessor_store2(5,in_cr15,puVar11 + -0xe9);
          uVar20 = false;
          bVar24 = bVar21;
          if (puVar3 != (undefined4 *)0x0) {
            coprocessor_function2(5,5,7,in_cr15,in_cr6,in_cr8);
            if ((bool)bVar21) {
              bVar24 = 0;
              uVar14 = 0;
            }
            cVar23 = '\0';
            uVar25 = func_0x0c596ac8(puVar3);
            uVar20 = bVar21;
          }
          puVar4 = (undefined4 *)uVar25;
          bVar18 = bVar24;
          if ((bool)uVar20 || cVar23 != cVar22) {
            uVar9 = (int)puVar4 * 0x1000000;
            bVar18 = 0xf38527d3 < uVar9 || CARRY4(uVar9 + 0xc7ad82c,(uint)bVar24);
            cVar22 = SCARRY4(uVar9,0xc7ad82c) != SCARRY4(uVar9 + 0xc7ad82c,(uint)bVar24);
            iVar6 = uVar9 + 0xc7ad82c + (uint)bVar24;
            cVar23 = iVar6 < 0;
            uVar20 = iVar6 == 0;
          }
          puVar2 = puVar4;
          if ((bool)cVar23) {
            puVar2 = (undefined4 *)((int)puVar4 - (uVar14 >> 0xc));
            *puVar4 = puVar11;
          }
          coprocessor_function2(5,4,7,in_cr15,in_cr8,in_cr8);
          if ((bool)uVar20) {
            *(undefined **)(iVar5 + -0x6f) = puVar17;
          }
          if ((bool)bVar18) {
            bVar18 = 0;
            uVar20 = (uVar12 & 0x10000000) == 0;
            cVar23 = false;
          }
          puVar4 = puVar2;
          if ((bool)cVar23) {
            puVar4 = (undefined4 *)((int)puVar2 - (int)((longlong)uVar25 >> 0x2c));
            *puVar2 = puVar11;
          }
          *puVar16 = uVar12;
          func_0x0c596ac8(puVar4);
          puVar2 = extraout_r1;
          puVar4 = puVar3;
        }
        return (undefined4 *)*puVar16;
      }
    }
    return puVar3;
  case 0x1f:
    puVar4 = (undefined4 *)FUN_0c7adb18();
    iVar5 = FUN_0c7adbac();
    if (iVar5 != 0) {
      FUN_0c909364(iVar5,0x20119f5c,0xff,0);
    }
    break;
  case 0x20:
    puVar4 = (undefined4 *)FUN_0c7adbec();
    iVar5 = FUN_0c7add38();
    if (iVar5 != 0) {
      FUN_0c909364(iVar5,0x20119f44,0xff,0);
    }
    break;
  case 0x21:
    puVar4 = (undefined4 *)FUN_0c7ac5e4();
    iVar5 = FUN_0c7ac9fc();
    if (iVar5 == 0) {
      FUN_0c7aca64(puVar4);
    }
    else {
      FUN_0c909364(iVar5,0x20119cec,0xff,0);
      iVar6 = FUN_0c909348(0x20119cec);
      func_0x0c596670(iVar5,*(undefined4 *)(iVar6 + 0xc));
      FUN_0c7ae58c(iVar5);
      iVar5 = FUN_0c7aca64(puVar4);
      if (iVar5 != 0) {
        func_0x0c596ca0(iVar5,3);
        uVar7 = FUN_0c909348(0x20119f44);
        func_0x0c595d58(iVar5,uVar7,0);
      }
    }
    iVar5 = FUN_0c7aca30(puVar4);
    if (iVar5 != 0) {
      func_0x0c5963e8(iVar5,0x2cc9a8ac);
    }
    iVar5 = FUN_0c7b0cb0();
    if ((iVar5 != 0) && (*(int *)(iVar5 + 4) != 0)) {
      (**(code **)(*(int *)(iVar5 + 4) + 0x114))();
      FUN_0c7ac910(puVar4,*(undefined1 *)(iVar5 + 0xb8));
    }
    break;
  case 0x22:
    puVar4 = (undefined4 *)FUN_0c7ab8fc();
    if (puVar4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar5 = FUN_0c7abda4();
    iVar6 = FUN_0c7abdc8(puVar4);
    if (iVar5 != 0) {
      uVar7 = FUN_0c909348(0x20119d10);
      func_0x0c595d58(iVar5,uVar7,0);
      auStack_58[0] = CONCAT13(auStack_58[0]._3_1_,0xffffff);
      func_0x0c5966a0(iVar5,auStack_58[0],0);
      func_0x0c5964c0(iVar5,0x94);
      func_0x0c596670(iVar5,0x35);
      func_0x0c595b38(iVar5,2,0);
      func_0x0c596ca0(iVar5,4);
      func_0x0c597290(iVar5,1,0);
      FUN_0c7ae58c(iVar5);
    }
    if (iVar6 == 0) {
      return puVar4;
    }
    uVar7 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar6,uVar7,0);
    uStack_60 = CONCAT13(uStack_60._3_1_,0x990000);
    uStack_60 = CONCAT22(uStack_60._2_2_,0x9999);
    func_0x0c5966a0(iVar6,uStack_60,0);
    func_0x0c5964c0(iVar6,0x94);
    func_0x0c596670(iVar6,0x200007d1);
    func_0x0c595b38(iVar6,2,0);
    func_0x0c596ca0(iVar6,4);
    func_0x0c597290(iVar6,1,0,0x37);
    return puVar4;
  }
                    /* WARNING: Read-only address (ram,0x0c7ad7ce) is written */
                    /* WARNING: Read-only address (ram,0x0c7ad7d2) is written */
                    /* WARNING: Read-only address (ram,0x0c7ad7d6) is written */
  return puVar4;
}


