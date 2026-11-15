//  @ 0xc4d1260  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c551ca2) */
/* WARNING: Removing unreachable block (ram,0x0c552096) */
/* WARNING: Removing unreachable block (ram,0x0c552056) */
/* WARNING: Removing unreachable block (ram,0x0c55205e) */
/* WARNING: Removing unreachable block (ram,0x0c552016) */
/* WARNING: Removing unreachable block (ram,0x0c552036) */
/* WARNING: Removing unreachable block (ram,0x0c55204e) */
/* WARNING: Removing unreachable block (ram,0x0c55207e) */
/* WARNING: Removing unreachable block (ram,0x0c55209e) */
/* WARNING: Removing unreachable block (ram,0x0c5520a4) */
/* WARNING: Removing unreachable block (ram,0x0c5520a6) */
/* WARNING: Removing unreachable block (ram,0x0c5520ae) */
/* WARNING: Removing unreachable block (ram,0x0c5520b8) */
/* WARNING: Removing unreachable block (ram,0x0c5520c2) */
/* WARNING: Removing unreachable block (ram,0x0c5520ca) */
/* WARNING: Removing unreachable block (ram,0x0c5520ce) */
/* WARNING: Removing unreachable block (ram,0x0c55211e) */
/* WARNING: Removing unreachable block (ram,0x0c552126) */
/* WARNING: Removing unreachable block (ram,0x0c5520d6) */
/* WARNING: Removing unreachable block (ram,0x0c5520de) */
/* WARNING: Removing unreachable block (ram,0x0c552066) */
/* WARNING: Removing unreachable block (ram,0x0c5520e6) */
/* WARNING: Removing unreachable block (ram,0x0c552076) */
/* WARNING: Removing unreachable block (ram,0x0c5520ee) */
/* WARNING: Removing unreachable block (ram,0x0c5520f6) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4d1260(uint *param_1,short *param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  code *UNRECOVERED_JUMPTABLE;
  ushort *puVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  int *piVar21;
  uint *puVar22;
  short sVar23;
  undefined *puVar24;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  uint *puVar28;
  byte bVar29;
  byte bVar30;
  char cVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  undefined4 **ppuVar36;
  uint *puVar37;
  uint uVar38;
  bool bVar39;
  bool bVar40;
  undefined4 **ppuVar41;
  undefined8 uVar42;
  byte abStack_52c [1080];
  uint uStack_f4;
  int *piStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  undefined4 *puStack_e0;
  ushort *puStack_dc;
  int iStack_d8;
  ushort *puStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  uint *puStack_c8;
  int iStack_c4;
  undefined1 uStack_b9;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  byte abStack_ac [12];
  int iStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [52];
  
  ppuVar41 = &puStack_e0;
  ppuVar36 = &puStack_e0;
  uVar32 = *param_1;
  uVar13 = param_3;
  uVar8 = FUN_0c4c73a8();
  if (param_3 == 0x11) {
    iVar12 = FUN_0c4c7288(param_1);
    piVar15 = (int *)0x11;
    if (iVar12 == 0) {
      uVar38 = 0xc4d13ef;
      uVar42 = FUN_0c4c7288(param_1);
      iVar12 = (int)uVar42;
      bVar40 = SBORROW4(iVar12,6);
      bVar39 = iVar12 + -6 < 0;
      puVar24 = &UNK_0c4d13fc;
      ppuVar36 = &puStack_e0;
      ppuVar41 = &puStack_e0;
      switch(iVar12) {
      case 0:
      case 1:
        goto code_r0x0c5517a0;
      case 2:
        goto code_r0x0c5512aa;
      case 3:
        goto code_r0x0c551774;
      case 4:
      case 5:
        goto code_r0x0c5516c8;
      case 6:
        goto code_r0x0c55178a;
      default:
        goto LAB_0c4d12aa;
      }
    }
    FUN_0c4c72f4(param_1,2);
    FUN_0c4c72bc(param_1);
    if (*(int *)(uVar32 + 0x118) != 0) {
      func_0x0c0e0aa0();
      *(undefined4 *)(uVar32 + 0x118) = 0;
    }
    uVar38 = FUN_0c4ca1c8(0x2c7b41a4);
    if (uVar38 < 4) {
      uVar38 = 0xc4d174b;
      uVar42 = FUN_0c4c7288(param_1);
      puVar17 = (ushort *)((ulonglong)uVar42 >> 0x20);
      iVar12 = (int)uVar42;
      bVar40 = SBORROW4(iVar12,6);
      bVar39 = iVar12 + -6 < 0;
      puVar24 = &UNK_0c4d1758;
      ppuVar41 = &puStack_e0;
      ppuVar36 = &puStack_e0;
      switch(iVar12) {
      case 0:
      case 1:
        goto code_r0x0c5518c4;
      case 2:
code_r0x0c5512aa:
        *(short *)((int)((ulonglong)uVar42 >> 0x20) + 0x20) = (short)uVar42;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        if (bVar39 == false) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (bVar39 == bVar40) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        software_interrupt(0x82);
        software_interrupt(0x8c);
        software_interrupt(0x96);
        software_interrupt(0xa0);
        software_interrupt(0xaa);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
code_r0x0c551774:
        piVar15 = piRam0c551afc;
        iVar12 = (int)((ulonglong)uVar42 >> 0x20);
        uStack_e4 = uVar38;
        uStack_e8 = param_3;
        uStack_ec = uVar38;
        piStack_f0 = piRam0c551afc;
        ppuVar36 = (undefined4 **)&uStack_f4;
        uStack_f4 = uVar13;
        *(uint **)((int)uVar42 * 2) = param_1;
        *(short *)(iVar12 + 0x20) = (short)uVar42;
        *(short *)(uVar13 + 4) = (short)piVar15;
        *(uint *)(iVar12 + (int)uVar42) = uVar13;
        goto code_r0x0c55178a;
      case 4:
      case 5:
code_r0x0c5516c8:
        iVar12 = (int)((ulonglong)uVar42 >> 0x20);
        uStack_ec = (uint)*(byte *)((int)puVar24 * 2 + 0x1f);
        UNRECOVERED_JUMPTABLE = (code *)((int)uVar42 + -0x68);
        *(undefined2 *)(uVar13 + 4) = 0x11;
        *(short *)(iVar12 + 0x20) = (short)puVar24;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        *(short *)(iVar12 + 0x20) = (short)UNRECOVERED_JUMPTABLE;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        *(short *)(iVar12 + 0x20) = (short)puVar24;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        uStack_f4 = uVar38;
        piStack_f0 = (int *)uVar13;
        uStack_e8 = param_3;
        uStack_e4 = uVar38;
                    /* WARNING: Could not recover jumptable at 0x0c551720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      case 6:
        goto code_r0x0c55178a;
      default:
        goto LAB_0c4d12aa;
      }
    }
    func_0x0c0ec318(0x2c7b41dc);
    uVar38 = 0xc4d186f;
    uVar42 = FUN_0c4c7288(param_1);
    puVar17 = (ushort *)((ulonglong)uVar42 >> 0x20);
    iVar12 = (int)uVar42;
    bVar40 = SBORROW4(iVar12,6);
    bVar39 = iVar12 + -6 < 0;
    puVar24 = &UNK_0c4d187c;
    switch(iVar12) {
    case 0:
    case 1:
      goto code_r0x0c5518c4;
    case 2:
      goto code_r0x0c5512aa;
    case 3:
      goto code_r0x0c551774;
    case 4:
    case 5:
      goto code_r0x0c5516c8;
    case 6:
      goto code_r0x0c55178a;
    default:
      goto LAB_0c4d12aa;
    }
  }
  uVar9 = FUN_0c4c7288(param_1);
  switch(uVar9) {
  case 0:
  case 1:
    if (8 < param_3 - 0x11) {
      return;
    }
    iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
    if (iVar12 != 0) {
      func_0x0c0ec318(0x2c7b42d0,param_3,0x11);
    }
    uStack_b9 = 8;
    FUN_0c4c6878(uVar8,param_3,3,&uStack_b9);
    return;
  default:
    goto LAB_0c4d12aa;
  case 3:
    if (param_3 == 0x12) {
      sVar23 = *param_2;
      if (sVar23 == 0x11) {
        if (*(char *)(uVar32 + 0x11c) == '\x04') {
          miwear_rcvr_unlock_data(uVar32,10000);
          iVar12 = func_0x0c434888(*(undefined4 *)(param_2 + 4));
          iVar12 = func_0x0c0e0a8c(iVar12 + 1);
          *(int *)(uVar32 + 0x118) = iVar12;
          if (iVar12 != 0) {
            func_0x0c0669b4(iVar12,*(undefined4 *)(param_2 + 4));
            iRam200ee4d8 = func_0x0c0eb6d8();
            func_0x0c0e899c(0,&uStack_70,uVar32 + 0x38);
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              iVar12 = func_0x0c0eb6d8();
              func_0x0c0ec318(0x2c7b4340,0x2c7b3948,iVar12 - iRam200ee4d8);
            }
            iRam200ee4d8 = func_0x0c0eb6d8();
            func_0x0c0e8a48(0,&uStack_70,*(int *)(param_2 + 6) + 2,uVar32 + 0x78);
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              iVar12 = func_0x0c0eb6d8();
              func_0x0c0ec318(0x2c7b4340,0x2c7b3958,iVar12 - iRam200ee4d8);
            }
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              func_0x0c0ebcfc(0x2c7b3960,uVar32 + 0x78,0x20);
            }
            FUN_0c4c71e4(param_1,5);
            FUN_0c4c72f4(param_1,9);
            return;
          }
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            func_0x0c0ec318(0x2c7b4308);
          }
          uStack_b9 = 100;
          FUN_0c4c6878(uVar8,0x12,3,&uStack_b9);
          *(undefined1 *)(param_1 + 8) = 8;
          break;
        }
        uStack_70 = 0;
        func_0x0c4349c0(auStack_6c,0,0x3c);
        abStack_ac[0] = 0x40;
        miwear_rcvr_unlock_data(uVar32,15000);
        iVar12 = func_0x0c434888(*(undefined4 *)(param_2 + 4));
        iVar12 = func_0x0c0e0a8c(iVar12 + 1);
        *(int *)(uVar32 + 0x118) = iVar12;
        if (iVar12 == 0) {
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            func_0x0c0ec318(0x2c7b4308);
          }
        }
        else {
          func_0x0c0669b4(iVar12,*(undefined4 *)(param_2 + 4));
          piVar15 = (int *)FUN_0c4c6dbc();
          if (piVar15 != (int *)0x0) {
            iRam200ee4d8 = func_0x0c0eb6d8();
            puStack_c8 = &uStack_9c;
            func_0x0c0e899c(0);
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              iVar12 = func_0x0c0eb6d8();
              func_0x0c0ec318(0x2c7b4340,0x2c7b3948,iVar12 - iRam200ee4d8);
            }
            iRam200ee4d8 = func_0x0c0eb6d8();
            iVar12 = uVar32 + 0x78;
            func_0x0c0e8a48(0,puStack_c8,*(int *)(param_2 + 6) + 2,iVar12);
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              iVar14 = func_0x0c0eb6d8();
              func_0x0c0ec318(0x2c7b4340,0x2c7b3958,iVar14 - iRam200ee4d8);
            }
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              func_0x0c0ebcfc(0x2c7b3960,iVar12,0x20);
            }
            func_0x0c0e8d2e(&uStack_70,abStack_ac);
            bVar29 = abStack_ac[0];
            if (abStack_ac[0] < 0x10) {
              bVar29 = 0x10;
            }
            puVar10 = (undefined4 *)func_0x0c0e0a8c(bVar29 + 0x10);
            if (puVar10 != (undefined4 *)0x0) {
              iRam200ee4d8 = func_0x0c0eb6d8();
              iVar14 = uVar32 + 0x18;
              func_0x0c0eb660(iVar14,0x10);
              func_0x0c4349f0(puVar10,iVar14,0x10);
              func_0x0c4349f0(puVar10 + 4,&uStack_70,abStack_ac[0]);
              puStack_e0 = puVar10;
              func_0x0c0e8cf4(iVar12,0x20,puVar10,abStack_ac[0] + 0x10);
              uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
              if (4 < uVar13) {
                iVar12 = func_0x0c0eb6d8();
                func_0x0c0ec318(0x2c7b4340,0x2c7afc58,iVar12 - iRam200ee4d8);
              }
              uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
              if (4 < uVar13) {
                func_0x0c0ebcfc(0x2c7b38cc,iVar14,0x10);
              }
              uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
              if (4 < uVar13) {
                func_0x0c0ebcfc(0x2c7afc48,&uStack_70,abStack_ac[0]);
              }
              uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
              if (4 < uVar13) {
                func_0x0c0ebcfc(0x2c7afd14,puVar10,0x20);
              }
              func_0x0c4349f0(*piVar15 + 2,uVar32 + 0x38,0x40);
              func_0x0c4349f0(piVar15[1] + 2,iVar14,0x10);
              func_0x0c4349f0(piVar15[2] + 2,puVar10,0x20);
              FUN_0c4c6878(uVar8,0x12,0x12,piVar15);
              FUN_0c4c6e24(piVar15);
              func_0x0c0e0aa0(puVar10);
              FUN_0c4c71e4(param_1,4);
              return;
            }
            iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
            if (iVar12 != 0) {
              func_0x0c0ec318(0x2c7b43b4);
            }
            uStack_b9 = 100;
            FUN_0c4c6878(uVar8,0x12,3,&uStack_b9);
            FUN_0c4c6e24(piVar15);
            goto code_r0x0c4d17fe;
          }
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            func_0x0c0ec318(0x2c7b4370);
          }
        }
        uStack_b9 = 100;
        FUN_0c4c6878(uVar8,0x12,3,&uStack_b9);
      }
      else {
code_r0x0c4d12a4:
        if (sVar23 != 3) {
          return;
        }
        iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar12 != 0) {
          func_0x0c0ec318(0x2c7b43e4,(char)param_2[4]);
        }
      }
      goto code_r0x0c4d17fe;
    }
    iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
    if (iVar12 != 0) {
      func_0x0c0ec318(0x2c7b42d0,param_3,0x12);
    }
code_r0x0c4d16d4:
    uStack_b9 = 8;
    FUN_0c4c6878(uVar8,param_3,3,&uStack_b9);
    *(undefined1 *)(param_1 + 8) = 8;
    break;
  case 4:
  case 5:
    if (param_3 == 0x12) {
      if ((*(char *)(uVar32 + 0x11c) != '\x04') || (*param_2 != 3)) goto code_r0x0c4d16c8;
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        func_0x0c0ec318(0x2c7b43e4,(char)param_2[4]);
      }
      if ((char)param_2[4] != '\x06') goto code_r0x0c4d17fe;
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (3 < uVar13) {
        func_0x0c0ec318(0x2c7b4410);
      }
      *(undefined1 *)(param_1 + 8) = 2;
    }
    else {
      if (param_3 != 0x13) {
code_r0x0c4d16c8:
        iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar12 != 0) {
          func_0x0c0ec318(0x2c7b42d0,param_3,0x13);
        }
        goto code_r0x0c4d16d4;
      }
      sVar23 = *param_2;
      if (sVar23 != 0x13) goto code_r0x0c4d12a4;
      miwear_rcvr_unlock_data(uVar32,15000);
      func_0x0c4349f0(uVar32 + 0x28,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4)
                     );
      if (*(char *)(uVar32 + 0x11c) != '\x04') {
        uStack_70 = 0;
        func_0x0c4349c0(auStack_6c,0,0x3c);
        uStack_9c = CONCAT31(uStack_9c._1_3_,0x40);
        func_0x0c0e8d2e(&uStack_70,&uStack_9c);
        uVar13 = uStack_9c & 0xff;
        if (uVar13 < 0x10) {
          uVar13 = 0x10;
        }
        puVar10 = (undefined4 *)func_0x0c0e0a8c(uVar13 + 0x10 & 0xff);
        if (puVar10 == (undefined4 *)0x0) {
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            func_0x0c0ec318(0x2c7b43b4);
          }
          uStack_b9 = 100;
          FUN_0c4c6878(uVar8,0x13,3,&uStack_b9);
        }
        else {
          iRam200ee4d8 = func_0x0c0eb6d8();
          func_0x0c4349f0(puVar10,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
          func_0x0c4349f0(puVar10 + 4,&uStack_70,uStack_9c & 0xff);
          puStack_e0 = puVar10;
          func_0x0c0e8cf4(uVar32 + 0x78,0x20,puVar10,(uStack_9c & 0xff) + 0x10);
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            iVar12 = func_0x0c0eb6d8();
            func_0x0c0ec318(0x2c7b4340,0x2c7afc58,iVar12 - iRam200ee4d8);
          }
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            func_0x0c0ebcfc(0x2c7b3cf4,*(undefined2 **)(param_2 + 4) + 1,
                            **(undefined2 **)(param_2 + 4));
          }
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            func_0x0c0ebcfc(0x2c7afc48,&uStack_70,uStack_9c & 0xff);
          }
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            func_0x0c0ebcfc(0x2c7afd14,puVar10,0x20);
          }
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            func_0x0c0ebcfc(0x2c7afcf4,*(undefined2 **)(param_2 + 6) + 1,
                            **(undefined2 **)(param_2 + 6));
          }
          iVar12 = func_0x0c06674e(puVar10,*(undefined2 **)(param_2 + 6) + 1,
                                   **(undefined2 **)(param_2 + 6));
          if (iVar12 == 0) {
            func_0x0c0e0aa0(puVar10);
            goto code_r0x0c4d13b8;
          }
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            func_0x0c0ec318(0x2c7b443c);
          }
          uStack_b9 = 7;
          FUN_0c4c6878(uVar8,0x13,3,&uStack_b9);
          func_0x0c0e0aa0(puVar10);
        }
        goto code_r0x0c4d17fe;
      }
      iRam200ee4d8 = func_0x0c0eb6d8();
      func_0x0c4349f0(&uStack_70,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
      puStack_e0 = &uStack_70;
      func_0x0c0e8cf4(uVar32 + 0x78,0x20,&uStack_70,0x10);
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        iVar12 = func_0x0c0eb6d8();
        func_0x0c0ec318(0x2c7b4340,0x2c7afc58,iVar12 - iRam200ee4d8);
      }
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        func_0x0c0ebcfc(0x2c7b3cf4,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4))
        ;
      }
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        func_0x0c0ebcfc(0x2c7afd14,&uStack_70,0x20);
      }
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        func_0x0c0ebcfc(0x2c7afcf4,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6))
        ;
      }
      iVar12 = func_0x0c06674e(&uStack_70,*(undefined2 **)(param_2 + 6) + 1,
                               **(undefined2 **)(param_2 + 6));
      if (iVar12 == 0) {
code_r0x0c4d13b8:
        puVar11 = (undefined1 *)FUN_0c4c6e58();
        *puVar11 = 1;
        FUN_0c4c6878(uVar8,0x13,0x14);
        FUN_0c4c6e60(puVar11);
        FUN_0c4c71e4(param_1,6);
        return;
      }
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        func_0x0c0ec318(0x2c7b443c);
      }
      uStack_b9 = 7;
      FUN_0c4c6878(uVar8,0x13,3,&uStack_b9);
      *(undefined1 *)(param_1 + 8) = 8;
    }
    break;
  case 6:
    if (param_3 != 0x19) {
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        func_0x0c0ec318(0x2c7b42d0,param_3,0x19);
      }
      goto code_r0x0c4d16d4;
    }
    sVar23 = *param_2;
    if (sVar23 != 0x1d) goto code_r0x0c4d12a4;
    puStack_c8 = &uStack_9c;
    uStack_9c = uRam2c7b4968;
    uStack_98 = uRam2c7b496c;
    uStack_94 = uRam2c7b4970;
    uStack_90 = uRam2c7b4974;
    uStack_8c = uRam2c7b4978;
    uStack_88 = uRam2c7b497c;
    uStack_84 = uRam2c7b4980;
    uStack_80 = uRam2c7b4984;
    uStack_7c = uRam2c7b4988;
    uStack_78 = uRam2c7b498c;
    uStack_74 = uRam2c7b4990;
    uStack_70 = 0;
    iStack_c4 = uVar32 + 0x98;
    func_0x0c4349c0(auStack_6c,0,0x3c);
    miwear_rcvr_unlock_data(uVar32,15000);
    iRam200ee4d8 = func_0x0c0eb6d8();
    func_0x0c4349f0(&uStack_70,uVar32 + 0x28,0x10);
    func_0x0c4349f0(auStack_60,uVar32 + 0x18,0x10);
    uVar7 = func_0x0c434888(0x2c7b3978);
    puStack_dc = (ushort *)(uint)uVar7;
    puStack_d4 = (ushort *)0x40;
    puStack_e0 = (undefined4 *)0x2c7b3978;
    iStack_d8 = uVar32 + 0x98;
    func_0x0c0e8b98(uVar32 + 0x78,0x20,&uStack_70);
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      iVar12 = func_0x0c0eb6d8();
      func_0x0c0ec318(0x2c7b4340,0x2c7afba8,iVar12 - iRam200ee4d8);
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      func_0x0c0ebcfc(0x2c7b446c,iStack_c4,0x10);
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    iVar12 = uVar32 + 0xa8;
    if (4 < uVar13) {
      func_0x0c0ebcfc(0x2c7b448c,iVar12,0x10);
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      func_0x0c0ebcfc(0x2c7b39a8,uVar32 + 0xc0,0x10);
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      func_0x0c0ec318(0x2c7b44ac,*(undefined4 *)(uVar32 + 0xb8));
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      func_0x0c0ec318(0x2c7b44e4,*(undefined4 *)(uVar32 + 0xbc));
    }
    iRam200ee4d8 = func_0x0c0eb6d8();
    uStack_b8 = uRam2c7b3f94;
    uStack_b4 = uRam2c7b3f98;
    uStack_b0 = uRam2c7b3f9c;
    puStack_dc = *(ushort **)(param_2 + 4) + 1;
    iStack_d8 = **(ushort **)(param_2 + 4) - 4;
    iStack_d0 = iStack_d8 + (int)puStack_dc;
    uStack_cc = 4;
    puStack_e0 = (undefined4 *)0x9;
    puStack_d4 = puStack_dc;
    iVar14 = func_0x0c0ebc28(iVar12,&uStack_b8,0xc,0x2c7b3db0);
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      iVar16 = func_0x0c0eb6d8();
      func_0x0c0ec318(0x2c7b4340,0x2c7b3dbc,iVar16 - iRam200ee4d8);
    }
    if (iVar14 == 0) {
      iRam200ee4d8 = func_0x0c0eb6d8();
      func_0x0c5119c4(abStack_ac,*(ushort **)(param_2 + 4) + 1,**(ushort **)(param_2 + 4) - 4);
      iVar14 = func_0x0c512758(abStack_ac,0x2c7c5b90,puStack_c8);
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        iVar16 = func_0x0c0eb6d8();
        func_0x0c0ec318(0x2c7b4340,0x2c7afda8,iVar16 - iRam200ee4d8);
      }
      if (iVar14 != 0) {
        uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
        if (3 < uVar13) {
          func_0x0c0ec318(0x2c7b45b4,0x2c7b49c4,uStack_9c);
        }
        uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
        if (3 < uVar13) {
          func_0x0c0ec318(0x2c7b45dc,0x2c7b49c4,uStack_90);
        }
        param_1[9] = uStack_94;
        *(undefined1 *)(param_1 + 8) = (undefined1)uStack_98;
        param_1[10] = uStack_90;
        uVar13 = uStack_84 & 0xff;
        param_1[0xb] = *(uint *)(uVar32 + 0x118);
        if (uVar13 != 0) {
          uVar13 = (int)&uStack_84 + 1;
        }
        param_1[0xc] = uVar13;
        uVar13 = uStack_7c >> 8 & 0xff;
        if (uVar13 != 0) {
          uVar13 = (int)&uStack_7c + 2;
        }
        param_1[0xd] = uVar13;
        uVar13 = uStack_8c & 0xff;
        if ((uStack_8c & 0xff) != 0) {
          uVar13 = uStack_88;
        }
        param_1[0xe] = uVar13;
        FUN_0c4c733c(param_1);
        FUN_0c4c72f4(param_1,10);
        iVar14 = func_0x0c4d32fc(*(undefined4 *)(uVar32 + 0x118),uVar32 + 0xc0);
        if (iVar14 == 0) {
          func_0x0c5128a4(0x2c7c5b90,puStack_c8);
          func_0x0c0e0aa0(*(undefined4 *)(uVar32 + 0x118));
          *(undefined4 *)(uVar32 + 0x118) = 0;
          uStack_b9 = 0;
          FUN_0c4c6878(uVar8,0x19,3,&uStack_b9);
          FUN_0c4c72f4(param_1,3);
          func_0x0c4349f0(uVar32 + 0xd8,iStack_c4,0x10);
          func_0x0c4349f0(uVar32 + 0xe8,iVar12,0x10);
          *(undefined4 *)(uVar32 + 0xf8) = *(undefined4 *)(uVar32 + 0xb8);
          *(undefined4 *)(uVar32 + 0xfc) = *(undefined4 *)(uVar32 + 0xbc);
          FUN_0c4c9e1c(param_1 + 0x1f,uVar32 + 0xd8);
          FUN_0c4c732c(param_1,1);
          FUN_0c4c72bc(param_1);
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (uVar13 < 3) {
            return;
          }
          func_0x0c0ec318(0x2c7b464c);
          return;
        }
        iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar12 != 0) {
          func_0x0c0ec318(0x2c7b4608,iVar14);
        }
        func_0x0c5128a4(0x2c7c5b90,puStack_c8);
        uStack_b9 = 100;
        FUN_0c4c6878(uVar8,0x19,3,&uStack_b9);
        func_0x0c0e0aa0(*(undefined4 *)(uVar32 + 0x118));
        *(undefined4 *)(uVar32 + 0x118) = 0;
        goto code_r0x0c4d17fe;
      }
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        if (iStack_a0 == 0) {
          iStack_a0 = 0x2c7afa4c;
        }
        func_0x0c0ec318(0x2c7b4574,iStack_a0);
      }
    }
    else {
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        func_0x0c0ec318(0x2c7b451c,iVar14);
      }
    }
    uStack_b9 = 3;
    FUN_0c4c6878(uVar8,0x19,3,&uStack_b9);
code_r0x0c4d17fe:
    *(undefined1 *)(param_1 + 8) = 8;
  }
  FUN_0c4c72f4(param_1,4);
  FUN_0c4c72bc(param_1);
  if (*(int *)(uVar32 + 0x118) != 0) {
    func_0x0c0e0aa0();
    *(undefined4 *)(uVar32 + 0x118) = 0;
    return;
  }
LAB_0c4d12aa:
  return;
code_r0x0c55178a:
  uVar4 = SUB42(piVar15,0);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(int *)(puVar24 + (int)((ulonglong)uVar42 >> 0x20)) = (int)uVar42;
  param_1 = (uint *)((uint)*(byte *)((int)param_1 + 0x1f) * 0x4000);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(int *)((int)param_1 + (int)puVar24) = (int)uVar42;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  ppuVar41 = ppuVar36;
code_r0x0c5517a0:
  puVar17 = (ushort *)((ulonglong)uVar42 >> 0x20);
  *(short *)(puVar24 + (int)puVar17) = (short)param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  *(uint *)((int)ppuVar41 + -4) = uVar38;
  *(uint *)((int)ppuVar41 + -8) = uVar32;
  *(uint *)((int)ppuVar41 + -0xc) = (uint)bVar29;
  *(undefined **)((int)ppuVar41 + -0x10) = puVar24;
  *(short *)(puVar24 + uVar13) = (short)param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  *(uint *)((int)ppuVar41 + -0x14) = uVar38;
  *(uint *)((int)ppuVar41 + -0x18) = uVar32;
  *(uint *)((int)ppuVar41 + -0x1c) = (uint)bVar29;
  *(undefined **)((int)ppuVar41 + -0x20) = puVar24;
  *(uint *)((int)ppuVar41 + -0x24) = uVar13;
  *(short *)((int)param_1 + (int)puVar24) = (short)uVar42;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  uVar4 = SUB42(piVar15,0);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(short *)((int)param_1 + (uint)bVar29) = (short)uVar42;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  puVar11 = (undefined1 *)((int)ppuVar41 + 0x29c);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(short *)((uint)bVar29 + (int)piVar15) = (short)uVar13;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  *(uint *)((int)ppuVar41 + -0x28) = uVar38;
  *(undefined1 **)((int)ppuVar41 + -0x2c) = puVar11;
  *(uint *)((int)ppuVar41 + -0x30) = (uint)bVar29;
  *(char *)(uVar13 + (int)uVar42) = (char)param_1;
  uVar32 = (uint)(*(byte *)((int)param_1 + 0x1f) >> 2);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(char *)((int)puVar17 + uVar13) = (char)uVar42;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(undefined1 *)(uVar32 * 2) = 0;
  bVar29 = *(byte *)((uint)bVar29 * 0x40000000 + 0x1f) >> 6;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(byte *)((int)piVar15 + (int)puVar11) = bVar29;
  *(uint *)((int)ppuVar41 + -0x34) = uVar38;
  *(undefined1 **)((int)ppuVar41 + -0x38) = puVar11;
  *(uint *)((int)ppuVar41 + -0x3c) = uVar32;
  *(uint *)((int)ppuVar41 + -0x40) = uVar13;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  uVar32 = (uint)*(byte *)(bVar29 + 0x1f);
  puVar24 = (undefined *)(uVar32 * 0x4000000);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  puVar17[0x10] = (ushort)*(byte *)((uint)bVar29 + (int)puVar17);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  uVar13 = (uint)*(byte *)((int)piVar15 + (int)puVar17);
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  puVar17[0x10] = (ushort)(byte)puVar11[uVar13];
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar30 = *(byte *)(uVar32 * 0x8000000);
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar1 = *(byte *)(piVar15 + uVar32 * 0x1000000);
  bVar29 = *(byte *)(bVar30 + 0x1f);
  *(uint *)((int)ppuVar41 + -0x44) = uVar38;
  *(uint *)((int)ppuVar41 + -0x48) = (uint)bVar29;
  bVar29 = *(byte *)(uVar13 + bVar30);
  puVar17[0x10] = (ushort)bVar1;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  uVar26 = (uint)*(byte *)((int)piVar15 + (uint)bVar29);
  bVar29 = *(byte *)(uVar26 + 0x1f);
  puVar17[0x10] = (ushort)((ulonglong)uVar42 >> 0x20);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar29 = *(byte *)(uVar13 + bVar29);
  *(uint *)((int)ppuVar41 + -0x4c) = uVar38;
  *(uint *)((int)ppuVar41 + -0x50) = uVar26;
  *(uint *)((int)ppuVar41 + -0x54) = uVar13;
  uVar32 = (uint)*(byte *)((uint)*(byte *)((int)piVar15 + 0x1f) * 2);
  *puVar17 = (ushort)bVar29;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar30 = *(byte *)(uVar26 + uVar32);
  puVar17[0x10] = (ushort)bVar30;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  iVar12 = (int)*(short *)((int)puVar17 + (uint)bVar30);
  bVar29 = *(byte *)(iVar12 + 0x1f);
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  puVar17[0x10] = *(ushort *)((uint)bVar29 + (uint)bVar30);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  *(int **)((int)ppuVar41 + -0x58) = piVar15;
  *(uint *)((int)ppuVar41 + -0x5c) = uVar32;
  *(uint *)((int)ppuVar41 + -0x60) = (uint)bVar29;
  *(int *)((int)ppuVar41 + -100) = iVar12;
  *(undefined **)((int)ppuVar41 + -0x68) = puVar24;
  iVar12 = (int)*(short *)((int)piVar15 + (int)puVar17);
  bVar29 = *(byte *)(iVar12 + 0x1f);
  *(int **)((int)ppuVar41 + -0x6c) = piVar15;
  *(uint *)((int)ppuVar41 + -0x70) = uVar32;
  *(uint *)((int)ppuVar41 + -0x74) = (uint)bVar29;
  *(int *)((int)ppuVar41 + -0x78) = iVar12;
  *(undefined **)((int)ppuVar41 + -0x7c) = puVar24;
  *(uint *)((int)ppuVar41 + -0x80) = uVar13;
  puVar17[0x10] = *(ushort *)((int)puVar17 + uVar13);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  *(int **)((int)ppuVar41 + -0x84) = piVar15;
  *(uint *)((int)ppuVar41 + -0x88) = uVar32;
  *(uint *)((int)ppuVar41 + -0x8c) = (uint)bVar29;
  *(int *)((int)ppuVar41 + -0x90) = iVar12;
  *(undefined **)((int)ppuVar41 + -0x94) = puVar24;
  iVar12 = (int)*(short *)((int)piVar15 + uVar13);
  bVar29 = *(byte *)(iVar12 + 0x1f);
  *(int **)((int)ppuVar41 + -0x98) = piVar15;
  *(uint *)((int)ppuVar41 + -0x9c) = uVar32;
  *(uint *)((int)ppuVar41 + -0xa0) = (uint)bVar29;
  *(int *)((int)ppuVar41 + -0xa4) = iVar12;
  *(undefined **)((int)ppuVar41 + -0xa8) = puVar24;
  *(uint *)((int)ppuVar41 + -0xac) = uVar13;
  *(uint *)((int)ppuVar41 + -0xb0) = uVar38;
  *(uint *)((int)ppuVar41 + -0xb4) = uVar38;
  *(uint *)((int)ppuVar41 + -0xb8) = uVar13;
  param_1 = (uint *)(int)*(short *)(iVar12 * 2);
  *(uint *)((int)ppuVar41 + -0xbc) = uVar38;
  *(undefined **)((int)ppuVar41 + -0xc0) = puVar24;
  puVar17[0x10] = *(ushort *)(uVar32 + (int)param_1);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)((int)ppuVar41 + -0xc4) = uVar38;
  *(uint *)((int)ppuVar41 + -200) = uVar13;
  *(uint *)((int)ppuVar41 + -0xcc) = uVar38;
  *(undefined **)((int)ppuVar41 + -0xd0) = puVar24;
  *(uint *)((int)ppuVar41 + -0xd4) = uVar38;
  *(undefined **)((int)ppuVar41 + -0xd8) = puVar24;
  *(uint *)((int)ppuVar41 + -0xdc) = uVar13;
  *(uint *)((int)ppuVar41 + -0xe0) = uVar38;
  ppuVar41 = (undefined4 **)((int)ppuVar41 + -0xe4);
  *ppuVar41 = param_1;
code_r0x0c5518c4:
  ((int *)ppuVar41)[-1] = uVar38;
  ((int *)ppuVar41)[-2] = (int)param_1;
  ((int *)ppuVar41)[-3] = uVar13;
  ((int *)ppuVar41)[-4] = uVar38;
  ((int *)ppuVar41)[-5] = (int)param_1;
  ((int *)ppuVar41)[-6] = (int)puVar24;
  ((int *)ppuVar41)[-7] = uVar38;
  ((int *)ppuVar41)[-8] = (int)param_1;
  ((int *)ppuVar41)[-9] = (int)puVar24;
  ((int *)ppuVar41)[-10] = uVar13;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0xb] = uVar38;
  ((int *)ppuVar41)[-0xc] = (uint)bVar29;
  uVar7 = *(ushort *)(uVar32 + (int)piVar15);
  uVar26 = (uint)(short)uVar7;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0xd] = uVar38;
  ((int *)ppuVar41)[-0xe] = (uint)bVar29;
  ((int *)ppuVar41)[-0xf] = uVar13;
  *(uint **)(uint)*(byte *)((int)piVar15 + 0x1f) = param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x10] = uVar38;
  ((int *)ppuVar41)[-0x11] = (uint)bVar29;
  ((int *)ppuVar41)[-0x12] = (int)puVar24;
  *piVar15 = (int)param_1;
  puVar17[0x10] = (ushort)puVar24;
  uVar4 = SUB42(piVar15,0);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(uVar32 + 8) = param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x13] = uVar38;
  ((int *)ppuVar41)[-0x14] = (uint)bVar29;
  ((int *)ppuVar41)[-0x15] = uVar13;
  *(uint *)(puVar17 + 6) = uVar13;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)(puVar17 + 6) = uVar32;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x16] = uVar38;
  ((int *)ppuVar41)[-0x17] = (uint)bVar29;
  param_1[3] = (uint)param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x18] = uVar38;
  ((int *)ppuVar41)[-0x19] = (uint)bVar29;
  ((int *)ppuVar41)[-0x1a] = uVar13;
  *(uint *)(puVar17 + 8) = uVar26;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)(uVar32 + 0x10) = uVar26;
  bVar30 = *(byte *)((int)param_1 + 0x1f) >> 2;
  uVar25 = (uint)bVar30;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(uVar25 + 0x18) = param_1;
  ((int *)ppuVar41)[-0x1b] = uVar38;
  ((int *)ppuVar41)[-0x1c] = (int)param_1;
  ((int *)ppuVar41)[-0x1d] = uVar25;
  *(uint *)(uVar32 + 0x18) = uVar32;
  ((int *)ppuVar41)[-0x1e] = uVar38;
  ((int *)ppuVar41)[-0x1f] = (int)param_1;
  ((int *)ppuVar41)[-0x20] = uVar25;
  ((int *)ppuVar41)[-0x21] = uVar13;
  *(uint *)(uVar26 + 0x1c) = uVar26;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x22] = uVar38;
  ((int *)ppuVar41)[-0x23] = (uint)bVar29;
  *(uint *)(puVar17 + 0xe) = uVar13;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x24] = uVar38;
  ((int *)ppuVar41)[-0x25] = (uint)bVar29;
  ((int *)ppuVar41)[-0x26] = uVar13;
  *(uint **)(uVar13 + 0x1c) = param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x27] = uVar38;
  ((int *)ppuVar41)[-0x28] = (uint)bVar29;
  ((int *)ppuVar41)[-0x29] = uVar25;
  *(uint *)(uVar25 + 0x1c) = uVar32;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x2a] = uVar38;
  ((int *)ppuVar41)[-0x2b] = (uint)bVar29;
  ((int *)ppuVar41)[-0x2c] = uVar25;
  ((int *)ppuVar41)[-0x2d] = uVar13;
  *(uint *)(*(byte *)((int)piVar15 + 0x1f) + 0x1c) = uVar26;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x2e] = uVar38;
  ((int *)ppuVar41)[-0x2f] = (uint)bVar29;
  ((int *)ppuVar41)[-0x30] = (int)param_1;
  *(uint *)(uVar32 + 0x1c) = uVar13;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x31] = uVar38;
  ((int *)ppuVar41)[-0x32] = (uint)bVar29;
  ((int *)ppuVar41)[-0x33] = (int)param_1;
  ((int *)ppuVar41)[-0x34] = uVar13;
  param_1[8] = uVar26;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x35] = uVar38;
  ((int *)ppuVar41)[-0x36] = (uint)bVar29;
  ((int *)ppuVar41)[-0x37] = (int)param_1;
  ((int *)ppuVar41)[-0x38] = uVar25;
  param_1[0xc] = uVar26;
  puVar17[0x10] = (ushort)bVar30;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(uVar25 + 0x3c) = param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x39] = uVar38;
  ((int *)ppuVar41)[-0x3a] = (uint)bVar29;
  ((int *)ppuVar41)[-0x3b] = (int)param_1;
  ((int *)ppuVar41)[-0x3c] = uVar13;
  *(uint **)(uVar13 + 0x40) = param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x3d] = uVar38;
  ((int *)ppuVar41)[-0x3e] = (uint)bVar29;
  ((int *)ppuVar41)[-0x3f] = (int)param_1;
  ((int *)ppuVar41)[-0x40] = uVar25;
  param_1[0x11] = (uint)param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x41] = uVar38;
  ((int *)ppuVar41)[-0x42] = (uint)bVar29;
  ((int *)ppuVar41)[-0x43] = (int)param_1;
  ((int *)ppuVar41)[-0x44] = uVar25;
  ((int *)ppuVar41)[-0x45] = uVar13;
  piVar15[0x11] = (int)param_1;
  ((int *)ppuVar41)[-0x46] = uVar38;
  ((int *)ppuVar41)[-0x47] = uVar32;
  *(uint **)(puVar17 + 0x24) = param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(bVar29 + 0x48) = param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x48] = uVar38;
  ((int *)ppuVar41)[-0x49] = (uint)bVar29;
  ((int *)ppuVar41)[-0x4a] = (int)param_1;
  ((int *)ppuVar41)[-0x4b] = uVar25;
  ((int *)ppuVar41)[-0x4c] = uVar13;
  piVar15[0x12] = uVar26;
  *puVar17 = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  piVar15[0x12] = uVar32;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x4d] = uVar38;
  ((int *)ppuVar41)[-0x4e] = (uint)bVar29;
  ((int *)ppuVar41)[-0x4f] = (int)param_1;
  ((int *)ppuVar41)[-0x50] = uVar25;
  *(uint **)(puVar17 + 0x28) = param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x51] = uVar38;
  ((int *)ppuVar41)[-0x52] = (uint)bVar29;
  ((int *)ppuVar41)[-0x53] = (int)param_1;
  ((int *)ppuVar41)[-0x54] = uVar25;
  ((int *)ppuVar41)[-0x55] = uVar13;
  *(uint **)(puVar17 + 0x2a) = param_1;
  ((int *)ppuVar41)[-0x56] = uVar38;
  ((int *)ppuVar41)[-0x57] = uVar32;
  *(uint *)(*(byte *)((int)piVar15 + 0x1f) + 0x54) = uVar13;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(uVar13 + 0x58) = param_1;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)(uVar32 + 0x58) = uVar26;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x58] = uVar38;
  ((int *)ppuVar41)[-0x59] = (uint)bVar29;
  ((int *)ppuVar41)[-0x5a] = (int)param_1;
  ((int *)ppuVar41)[-0x5b] = uVar13;
  piVar15[0x16] = (int)param_1;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  piVar15[0x16] = uVar32;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  iVar12 = (uint)bVar29 << 0x12;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(bVar29 + 0x74) = param_1;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x5c] = uVar38;
  ((int *)ppuVar41)[-0x5d] = (uint)bVar29;
  ((int *)ppuVar41)[-0x5e] = iVar12;
  *(uint *)(uVar32 + 0x74) = uVar32;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar41)[-0x5f] = uVar38;
  ((int *)ppuVar41)[-0x60] = (uint)bVar29;
  ((int *)ppuVar41)[-0x61] = iVar12;
  ((int *)ppuVar41)[-0x62] = uVar13;
  *(uint *)(uVar26 + 0x78) = uVar26;
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  param_1[0x1e] = uVar32;
  bVar29 = *(byte *)((int)param_1 + 0x1f);
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)(bVar29 + 0x78) = uVar26;
  iVar16 = (uint)*(byte *)((int)param_1 + 0x1f) * 0x40000;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  iVar12 = *(int *)(uVar13 + 8);
  ((int *)ppuVar41)[-99] = uVar38;
  ((int *)ppuVar41)[-100] = (int)param_1;
  ((int *)ppuVar41)[-0x65] = iVar16;
  puVar17[0x10] = (ushort)*(undefined4 *)(iVar12 + 0xc);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  iVar14 = *(int *)(iVar16 + 0xc);
  ((int *)ppuVar41)[-0x66] = uVar38;
  ((int *)ppuVar41)[-0x67] = iVar14;
  ((int *)ppuVar41)[-0x68] = uVar13;
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  iVar12 = *(int *)(puVar17 + 0xc);
  ((int *)ppuVar41)[-0x69] = uVar38;
  ((int *)ppuVar41)[-0x6a] = iVar14;
  iVar14 = *(int *)(iVar12 + 0x1c);
  puVar17[0x10] = 0;
  *(undefined2 *)(iVar14 + 4) = uVar4;
  ((int *)ppuVar41)[-0x6b] = uVar38;
  ((int *)ppuVar41)[-0x6c] = iVar16;
  ((int *)ppuVar41)[-0x6d] = iVar14;
  iVar12 = *(int *)(puVar17 + 0x12);
  ((int *)ppuVar41)[-0x6e] = uVar38;
  ((int *)ppuVar41)[-0x6f] = iVar12;
  iVar12 = *(int *)(iVar12 + 0x28);
  puVar17[0x10] = 0;
  *(undefined2 *)(iVar14 + 4) = uVar4;
  iVar33 = *(int *)(iVar16 + 0x3c);
  ((int *)ppuVar41)[-0x70] = uVar38;
  ((int *)ppuVar41)[-0x71] = iVar16;
  ((int *)ppuVar41)[-0x72] = iVar14;
  iVar12 = *(int *)(iVar12 + 0x40);
  ((int *)ppuVar41)[-0x73] = uVar38;
  ((int *)ppuVar41)[-0x74] = iVar12;
  iVar16 = (uint)*(byte *)(iVar12 + 0x1f) << 0x12;
  *(undefined2 *)(iVar14 + 4) = uVar4;
  ((int *)ppuVar41)[-0x75] = uVar38;
  ((int *)ppuVar41)[-0x76] = iVar16;
  ((int *)ppuVar41)[-0x77] = iVar14;
  *(undefined2 *)(iVar14 + 4) = 0;
  ((int *)ppuVar41)[-0x78] = uVar38;
  ((int *)ppuVar41)[-0x79] = iVar16;
  ((int *)ppuVar41)[-0x7a] = uVar38;
  ((int *)ppuVar41)[-0x7b] = iVar16;
  ((int *)ppuVar41)[-0x7c] = iVar14;
  puVar17[0x10] = 0;
  *(undefined2 *)(iVar14 + 4) = 0;
  iVar12 = iRam00000078;
  ((int *)ppuVar41)[-0x7d] = uVar38;
  ((int *)ppuVar41)[-0x7e] = iVar16;
  puVar11 = *(undefined1 **)(iRam00000078 + 0x7c);
  ((int *)ppuVar41)[-0x7f] = uVar38;
  ((int *)ppuVar41)[-0x80] = iVar16;
  ((int *)ppuVar41)[-0x81] = iVar14;
  uVar2 = (undefined1)iRam00000078;
  *puVar11 = uVar2;
  ((int *)ppuVar41)[-0x82] = uVar38;
  ((int *)ppuVar41)[-0x83] = iVar12;
  uVar3 = SUB41(puVar11,0);
  *(undefined1 *)(uint)bRam0000001f = uVar3;
  ((int *)ppuVar41)[-0x84] = uVar38;
  ((int *)ppuVar41)[-0x85] = iVar12;
  ((int *)ppuVar41)[-0x86] = iVar14;
  *(undefined1 *)((int)puVar17 + 1) = uVar2;
  ((int *)ppuVar41)[-0x87] = uVar38;
  ((int *)ppuVar41)[-0x88] = iVar12;
  ((int *)ppuVar41)[-0x89] = iVar16;
  *(undefined1 *)(iVar33 + 1) = uVar3;
  ((int *)ppuVar41)[-0x8a] = uVar38;
  ((int *)ppuVar41)[-0x8b] = iVar12;
  ((int *)ppuVar41)[-0x8c] = iVar16;
  ((int *)ppuVar41)[-0x8d] = iVar14;
  *(undefined1 *)(iVar14 + 2) = uVar2;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0x8e] = uVar38;
  ((int *)ppuVar41)[-0x8f] = (uint)bVar29;
  iVar16 = (uint)*(byte *)(iVar12 + 0x1f) * 0x400;
  uRam00000002 = uVar3;
  *(undefined2 *)(iVar14 + 4) = 0;
  *(undefined1 *)(iVar14 + 4) = uVar2;
  ((int *)ppuVar41)[-0x90] = uVar38;
  ((int *)ppuVar41)[-0x91] = iVar12;
  ((int *)ppuVar41)[-0x92] = iVar16;
  ((int *)ppuVar41)[-0x93] = iVar14;
  *(undefined1 *)(iVar14 + 5) = uVar3;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0x94] = uVar38;
  ((int *)ppuVar41)[-0x95] = (uint)bVar29;
  *(undefined1 *)(iVar33 + 5) = uVar2;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0x96] = uVar38;
  ((int *)ppuVar41)[-0x97] = (uint)bVar29;
  ((int *)ppuVar41)[-0x98] = iVar14;
  *(undefined1 *)(iVar16 + 6) = uVar3;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0x99] = uVar38;
  ((int *)ppuVar41)[-0x9a] = (uint)bVar29;
  ((int *)ppuVar41)[-0x9b] = iVar16;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0x9c] = uVar38;
  ((int *)ppuVar41)[-0x9d] = (uint)bVar29;
  ((int *)ppuVar41)[-0x9e] = iVar16;
  ((int *)ppuVar41)[-0x9f] = iVar14;
  uRam00000006 = uVar2;
  *(undefined1 *)(iVar12 + 7) = uVar3;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0xa0] = uVar38;
  ((int *)ppuVar41)[-0xa1] = (uint)bVar29;
  ((int *)ppuVar41)[-0xa2] = iVar12;
  puVar11[8] = uVar2;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0xa3] = uVar38;
  ((int *)ppuVar41)[-0xa4] = (uint)bVar29;
  ((int *)ppuVar41)[-0xa5] = iVar12;
  ((int *)ppuVar41)[-0xa6] = iVar14;
  *(undefined1 *)(bRam0000001f + 8) = uVar3;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0xa7] = uVar38;
  ((int *)ppuVar41)[-0xa8] = (uint)bVar29;
  ((int *)ppuVar41)[-0xa9] = iVar12;
  ((int *)ppuVar41)[-0xaa] = iVar16;
  *(undefined1 *)((int)puVar17 + 9) = uVar2;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0xab] = uVar38;
  ((int *)ppuVar41)[-0xac] = (uint)bVar29;
  ((int *)ppuVar41)[-0xad] = iVar12;
  ((int *)ppuVar41)[-0xae] = iVar16;
  ((int *)ppuVar41)[-0xaf] = iVar14;
  *(undefined1 *)(iVar33 + 9) = uVar3;
  ((int *)ppuVar41)[-0xb0] = uVar38;
  ((int *)ppuVar41)[-0xb1] = iVar33;
  *(undefined1 *)(iVar14 + 10) = uVar2;
  ((int *)ppuVar41)[-0xb2] = uVar38;
  ((int *)ppuVar41)[-0xb3] = iVar33;
  ((int *)ppuVar41)[-0xb4] = iVar14;
  *(undefined1 *)((int)puVar17 + 0xb) = uVar2;
  ((int *)ppuVar41)[-0xb5] = uVar38;
  ((int *)ppuVar41)[-0xb6] = iVar33;
  ((int *)ppuVar41)[-0xb7] = iVar16;
  *(undefined1 *)(puVar17 + 6) = uVar3;
  ((int *)ppuVar41)[-0xb8] = uVar38;
  ((int *)ppuVar41)[-0xb9] = iVar33;
  ((int *)ppuVar41)[-0xba] = iVar16;
  ((int *)ppuVar41)[-0xbb] = iVar14;
  *(undefined1 *)(bRam0000001f + 0xc) = uVar2;
  ((int *)ppuVar41)[-0xbc] = uVar38;
  ((int *)ppuVar41)[-0xbd] = iVar33;
  ((int *)ppuVar41)[-0xbe] = iVar12;
  *(undefined1 *)(iVar14 + 0xd) = uVar3;
  iVar34 = (uint)*(byte *)(iVar12 + 0x1f) * 0x400;
  uVar4 = (undefined2)iVar34;
  *(undefined2 *)(iVar14 + 4) = uVar4;
  *(undefined1 *)(iVar16 + 0x18) = uVar2;
  ((int *)ppuVar41)[-0xbf] = uVar38;
  ((int *)ppuVar41)[-0xc0] = iVar33;
  ((int *)ppuVar41)[-0xc1] = iVar16;
  ((int *)ppuVar41)[-0xc2] = iVar14;
  *(undefined1 *)(iVar12 + 0x19) = uVar2;
  ((int *)ppuVar41)[-0xc3] = uVar38;
  ((int *)ppuVar41)[-0xc4] = iVar33;
  ((int *)ppuVar41)[-0xc5] = iVar12;
  *(undefined1 *)(puVar17 + 0xd) = uVar2;
  ((int *)ppuVar41)[-0xc6] = uVar38;
  ((int *)ppuVar41)[-199] = iVar33;
  ((int *)ppuVar41)[-200] = iVar12;
  ((int *)ppuVar41)[-0xc9] = iVar14;
  *(undefined1 *)(iVar16 + 0x1a) = uVar2;
  *(undefined2 *)(iVar14 + 4) = uVar4;
  *(undefined1 *)(iVar12 + 0x1d) = uVar3;
  ((int *)ppuVar41)[-0xca] = uVar38;
  ((int *)ppuVar41)[-0xcb] = iVar33;
  ((int *)ppuVar41)[-0xcc] = iVar12;
  *(undefined1 *)(iVar12 + 0x1e) = uVar2;
  ((int *)ppuVar41)[-0xcd] = uVar38;
  ((int *)ppuVar41)[-0xce] = iVar33;
  ((int *)ppuVar41)[-0xcf] = iVar12;
  ((int *)ppuVar41)[-0xd0] = iVar14;
  *(undefined1 *)(*(byte *)(iVar34 + 0x1f) + 0x1f) = uVar3;
  iVar16 = (uint)*(byte *)(iVar12 + 0x1f) * 0x40;
  *(undefined2 *)(iVar14 + 4) = uVar4;
  uVar13 = (uint)*(byte *)(iVar34 + 1);
  iVar12 = (uint)*(byte *)(iVar16 + 0x1f) * 0x40000;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar29 = puVar11[5];
  ((int *)ppuVar41)[-0xd1] = uVar38;
  ((int *)ppuVar41)[-0xd2] = iVar33;
  ((int *)ppuVar41)[-0xd3] = iVar12;
  uVar32 = (uint)*(byte *)(iVar16 + 5);
  puVar17[0x10] = (ushort)bVar29;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar30 = *(byte *)(uVar32 + 5);
  ((int *)ppuVar41)[-0xd4] = uVar38;
  ((int *)ppuVar41)[-0xd5] = (uint)bVar30;
  ((int *)ppuVar41)[-0xd6] = uVar13;
  uVar25 = (uint)*(byte *)(iVar12 + 6);
  puVar17[0x10] = (ushort)bVar29;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  ((int *)ppuVar41)[-0xd7] = uVar38;
  ((int *)ppuVar41)[-0xd8] = uVar25;
  puVar22 = (uint *)(uint)*(byte *)(*(byte *)(iVar34 + 0x1f) + 7);
  ((int *)ppuVar41)[-0xd9] = uVar38;
  ((int *)ppuVar41)[-0xda] = uVar25;
  ((int *)ppuVar41)[-0xdb] = (int)puVar22;
  ((int *)ppuVar41)[-0xdc] = uVar38;
  ((int *)ppuVar41)[-0xdd] = uVar25;
  ((int *)ppuVar41)[-0xde] = iVar12;
  uVar13 = (uint)*(byte *)(uVar32 + 8);
  ((int *)ppuVar41)[-0xdf] = uVar38;
  ((int *)ppuVar41)[-0xe0] = uVar25;
  ((int *)ppuVar41)[-0xe1] = iVar12;
  ((int *)ppuVar41)[-0xe2] = (int)puVar22;
  bVar29 = *(byte *)(iVar12 + 9);
  iVar14 = (uint)*(byte *)(uVar13 + 0x1f) * 0x4000000;
  *(undefined2 *)(puVar22 + 1) = 0;
  ((int *)ppuVar41)[-0xc2] = uVar13;
  bVar30 = *(byte *)(uVar13 + 0x1f);
  iVar12 = (uint)bVar30 << 2;
  *(undefined2 *)(puVar22 + 1) = 0;
  ((int *)ppuVar41)[-0xae] = (uint)bVar30;
  bVar30 = *(byte *)(uVar13 + 0x1f);
  uVar7 = (ushort)iVar12;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(puVar22 + 1) = 0;
  ((int *)ppuVar41)[-0x6e] = (uint)bVar30;
  bVar30 = *(byte *)(uVar13 + 0x1f);
  ((int *)ppuVar41)[-0xe3] = uVar38;
  ((int *)ppuVar41)[-0xe4] = (uint)bVar30;
  ((int *)ppuVar41)[-0xe5] = uVar13;
  ((int *)ppuVar41)[-0xe6] = iVar12;
  ((int *)ppuVar41)[-0x5e] = (uint)*(byte *)(iVar14 + 0x1f);
  bVar30 = *(byte *)(uVar13 + 0x1f);
  ((int *)ppuVar41)[-0xe7] = uVar38;
  ((int *)ppuVar41)[-0xe8] = (uint)bVar30;
  ((int *)ppuVar41)[-0xe9] = uVar13;
  ((int *)ppuVar41)[-0xea] = iVar12;
  ((int *)ppuVar41)[-0xeb] = (int)puVar22;
  ((int *)ppuVar41)[-0x4f] = (uint)*(byte *)(iVar14 + 0x1f);
  ((int *)ppuVar41)[-0xec] = uVar38;
  ((int *)ppuVar41)[-0xed] = uVar25;
  ((int *)ppuVar41)[-0x5d] = uVar25;
  ((int *)ppuVar41)[-0xee] = uVar38;
  ((int *)ppuVar41)[-0xef] = uVar25;
  ((int *)ppuVar41)[-0xf0] = (int)puVar22;
  ((int *)ppuVar41)[-0x4e] = uVar25;
  ((int *)ppuVar41)[-0xf1] = uVar38;
  ((int *)ppuVar41)[-0xf2] = uVar25;
  ((int *)ppuVar41)[-0xf3] = iVar12;
  ((int *)ppuVar41)[-0x47] = uVar25;
  ((int *)ppuVar41)[-0xf4] = uVar38;
  ((int *)ppuVar41)[-0xf5] = uVar25;
  ((int *)ppuVar41)[-0xf6] = iVar12;
  ((int *)ppuVar41)[-0xf7] = (int)puVar22;
  ((int *)ppuVar41)[-0x27] = uVar25;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(puVar22 + 1) = 0;
  ((int *)ppuVar41)[-3] = uVar25;
  ((int *)ppuVar41)[-0xf8] = uVar38;
  ((int *)ppuVar41)[-0xf9] = uVar25;
  ((int *)ppuVar41)[-0xfa] = iVar12;
  ((int *)ppuVar41)[-0xf4] = iVar14;
  ((int *)ppuVar41)[-0xfb] = uVar38;
  ((int *)ppuVar41)[-0xfc] = uVar25;
  ((int *)ppuVar41)[-0xfd] = iVar12;
  ((int *)ppuVar41)[-0xfe] = (int)puVar22;
  ((int *)ppuVar41)[-0xe6] = iVar14;
  ((int *)ppuVar41)[-0xff] = uVar38;
  ((int *)ppuVar41)[-0x100] = uVar25;
  ((int *)ppuVar41)[-0x101] = uVar13;
  ((int *)ppuVar41)[-0xdd] = iVar14;
  ((int *)ppuVar41)[-0x102] = uVar38;
  ((int *)ppuVar41)[-0x103] = uVar25;
  ((int *)ppuVar41)[-0x104] = uVar13;
  ((int *)ppuVar41)[-0x105] = (int)puVar22;
  ((int *)ppuVar41)[-0xd1] = iVar14;
  ((int *)ppuVar41)[-0x106] = uVar38;
  ((int *)ppuVar41)[-0x107] = uVar25;
  ((int *)ppuVar41)[-0x108] = uVar13;
  ((int *)ppuVar41)[-0x109] = iVar12;
  ((int *)ppuVar41)[-199] = iVar14;
  puVar17[0x10] = (ushort)bVar29;
  *(undefined2 *)(puVar22 + 1) = 0;
  ((int *)ppuVar41)[-0xc3] = iVar14;
  ((int *)ppuVar41)[-0x10a] = uVar38;
  ((int *)ppuVar41)[-0x10b] = uVar25;
  ((int *)ppuVar41)[-0x10c] = uVar13;
  ((int *)ppuVar41)[-0x10d] = (int)puVar22;
  ((int *)ppuVar41)[-0xb9] = iVar14;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(puVar22 + 1) = 0;
  ((int *)ppuVar41)[-0x9d] = iVar14;
  puVar17[0x10] = (ushort)bVar29;
  *(undefined2 *)(puVar22 + 1) = 0;
  ((int *)ppuVar41)[-0x89] = iVar14;
  *(undefined2 *)(puVar22 + 1) = 0;
  psVar18 = (short *)((int *)ppuVar41)[-0x11];
  *(undefined2 *)(puVar22 + 1) = 0;
  *(ushort *)(puVar22 + 1) = (ushort)(*(byte *)(uVar13 + 0x1f) >> 2);
  uVar35 = 0xc551c8c;
  bVar30 = *(byte *)(uVar13 + 0x1f);
  ((int *)ppuVar41)[-0x10e] = uVar38;
  ((int *)ppuVar41)[-0x10f] = (uint)bVar30;
  ((int *)ppuVar41)[-0x110] = uVar13;
  software_bkpt(0x50);
  *(undefined2 *)(puVar22 + 1) = 0x1c8c;
  uVar13 = *puVar22;
  uVar32 = puVar22[1];
  uVar26 = (uint)bRam000000ce;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar30 = bRam0c551cab;
  ((int *)ppuVar41)[-0x111] = 0xc551c8c;
  ((int *)ppuVar41)[-0x112] = uVar25 + 0xaf;
  ((int *)ppuVar41)[-0x113] = uVar26;
  ((int *)ppuVar41)[-0x114] = uVar32;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = (ushort)bVar29;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar29 = *(byte *)((int)psVar18 * 0x4000 + 0x1f);
  ((int *)ppuVar41)[-0x115] = 0xc551c8c;
  ((int *)ppuVar41)[-0x116] = (uint)bVar29;
  ((int *)ppuVar41)[-0x117] = uVar26;
  ((int *)ppuVar41)[-0x118] = uVar13;
  uVar26 = (uint)bRam0c551cab;
  bVar29 = *(byte *)(uVar13 * 0x8000 + 0x1f);
  psVar18[0x10] = (ushort)bVar30 << 0xe;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar30 = *(byte *)(uVar13 * 0x8000 + 0x1f);
  ((int *)ppuVar41)[-0x119] = 0xc551c8c;
  ((int *)ppuVar41)[-0x11a] = (uint)bVar30;
  ((int *)ppuVar41)[-0x11b] = uVar26;
  psVar18[0x10] = (ushort)bVar29 << 0xf;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar29 = *(byte *)(uVar32 * 0x10000 + 0x1f);
  ((int *)ppuVar41)[-0x11c] = 0xc551c8c;
  ((int *)ppuVar41)[-0x11d] = (uint)bVar29;
  ((int *)ppuVar41)[-0x11e] = uVar32 * 0x10000;
  ((int *)ppuVar41)[-0x11f] = uVar32;
  ((int *)ppuVar41)[-0x120] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x121] = 0xc551c8c;
  ((int *)ppuVar41)[-0x122] = (uint)bRam0000001f;
  ((int *)ppuVar41)[-0x123] = 0;
  ((int *)ppuVar41)[-0x124] = uVar32;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  uVar25 = (uint)*(byte *)(uVar26 * 0x40000 + 0x1f);
  ((int *)ppuVar41)[-0x125] = 0xc551c8c;
  ((int *)ppuVar41)[-0x126] = uVar25;
  ((int *)ppuVar41)[-0x127] = uVar26 * 0x40000;
  ((int *)ppuVar41)[-0x128] = uVar13;
  iVar12 = uVar25 * 0x80000;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar41)[-0x129] = 0xc551c8c;
  ((int *)ppuVar41)[-0x12a] = (uint)bVar29;
  ((int *)ppuVar41)[-299] = iVar12;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-300] = 0xc551c8c;
  ((int *)ppuVar41)[-0x12d] = (uint)bRamc8c0001f;
  ((int *)ppuVar41)[-0x12e] = uVar32;
  ((int *)ppuVar41)[-0x12f] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x130] = 0xc551c8c;
  ((int *)ppuVar41)[-0x131] = (uint)bRam0000001f;
  ((int *)ppuVar41)[-0x132] = uVar32;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar29 = *(byte *)((int)psVar18 * 0x800000 + 0x1f);
  ((int *)ppuVar41)[-0x133] = 0xc551c8c;
  ((int *)ppuVar41)[-0x134] = (uint)bVar29;
  ((int *)ppuVar41)[-0x135] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar29 = *(byte *)(uVar13 * 0x1000000 + 0x1f);
  ((int *)ppuVar41)[-0x136] = 0xc551c8c;
  ((int *)ppuVar41)[-0x137] = (uint)bVar29;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x138] = 0xc551c8c;
  ((int *)ppuVar41)[-0x139] = uVar26;
  ((int *)ppuVar41)[-0x13a] = uVar32 << 0x19;
  ((int *)ppuVar41)[-0x13b] = uVar32;
  ((int *)ppuVar41)[-0x13c] = uVar13;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  *psVar18 = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x13d] = 0xc551c8c;
  ((int *)ppuVar41)[-0x13e] = uVar26;
  ((int *)ppuVar41)[-0x13f] = 0;
  *psVar18 = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  *psVar18 = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x140] = 0xc551c8c;
  ((int *)ppuVar41)[-0x141] = 0x60000000;
  ((int *)ppuVar41)[-0x142] = uVar32;
  ((int *)ppuVar41)[-0x143] = uVar13;
  *psVar18 = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x144] = 0xc551c8c;
  ((int *)ppuVar41)[-0x145] = uVar13 << 0x1d;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x146] = 0xc551c8c;
  ((int *)ppuVar41)[-0x147] = uVar32;
  ((int *)ppuVar41)[-0x148] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x149] = 0xc551c8c;
  ((int *)ppuVar41)[-0x14a] = uVar32;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x14b] = 0xc551c8c;
  ((int *)ppuVar41)[-0x14c] = uVar13;
  psVar18[0x10] = (short)((uint)psVar18 >> 1);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x14d] = 0xc551c8c;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = (short)(uVar13 >> 2);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x14e] = (uint)bRam03154742;
  ((int *)ppuVar41)[-0x14f] = uVar26;
  ((int *)ppuVar41)[-0x150] = 0x3154723;
  ((int *)ppuVar41)[-0x151] = uVar32;
  ((int *)ppuVar41)[-0x152] = uVar13;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = (short)(uVar32 >> 3);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar30 = bRam0c551cab;
  ((int *)ppuVar41)[-0x153] = (uint)*(byte *)((uVar32 >> 7) + 0x1f);
  ((int *)ppuVar41)[-0x154] = uVar26;
  ((int *)ppuVar41)[-0x155] = uVar32 >> 7;
  ((int *)ppuVar41)[-0x156] = uVar32;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = (short)(uVar32 >> 0xb);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x157] = (uint)*(byte *)(((uint)psVar18 >> 5) + 0x1f);
  ((int *)ppuVar41)[-0x158] = uVar26;
  ((int *)ppuVar41)[-0x159] = (uint)psVar18 >> 5;
  ((int *)ppuVar41)[-0x15a] = uVar13;
  uVar25 = (uint)bRam0c551cab;
  uVar26 = uVar13 >> 6;
  bVar29 = *(byte *)(uVar26 + 0x1f);
  psVar18[0x10] = (ushort)(bVar30 >> 5);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x15b] = (uint)*(byte *)(uVar26 + 0x1f);
  ((int *)ppuVar41)[-0x15c] = uVar25;
  ((int *)ppuVar41)[-0x15d] = uVar26;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = (ushort)(bVar29 >> 6);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x15e] = (uint)*(byte *)((uVar32 >> 7) + 0x1f);
  ((int *)ppuVar41)[-0x15f] = uVar26;
  ((int *)ppuVar41)[-0x160] = uVar32;
  ((int *)ppuVar41)[-0x161] = uVar13;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = -0x55c7;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x162] = (uint)*(byte *)((uVar32 >> 0xf) + 0x1f);
  ((int *)ppuVar41)[-0x163] = uVar26;
  ((int *)ppuVar41)[-0x164] = uVar32;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = 0xc55;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x165] = (uint)bRam0000001f;
  ((int *)ppuVar41)[-0x166] = uVar26;
  ((int *)ppuVar41)[-0x167] = uVar13;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = (short)((uint)psVar18 >> 10);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x168] = (uint)bRam0000001f;
  ((int *)ppuVar41)[-0x169] = uVar26;
  psVar18[0x10] = (short)(uVar13 >> 0xb);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x16a] = (uint)bRam00018ac2;
  ((int *)ppuVar41)[-0x16b] = 0x18aa3;
  ((int *)ppuVar41)[-0x16c] = uVar32;
  ((int *)ppuVar41)[-0x16d] = uVar13;
  psVar18[0x10] = (short)(uVar32 >> 0xc);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x16e] = (uint)*(byte *)((uVar32 >> 0x19) + 0x1f);
  ((int *)ppuVar41)[-0x16f] = uVar32 >> 0x19;
  ((int *)ppuVar41)[-0x170] = uVar32;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x171] = (uint)*(byte *)(((uint)psVar18 >> 0xe) + 0x1f);
  ((int *)ppuVar41)[-0x172] = (uint)psVar18 >> 0xe;
  ((int *)ppuVar41)[-0x173] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x174] = (uint)*(byte *)((uVar13 >> 0xf) + 0x1f);
  ((int *)ppuVar41)[-0x175] = uVar13 >> 0xf;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x176] = (uint)*(byte *)((uVar32 >> 0x10) + 0x1f);
  ((int *)ppuVar41)[-0x177] = uVar32;
  ((int *)ppuVar41)[-0x178] = uVar13;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x179] = uVar26;
  ((int *)ppuVar41)[-0x17a] = 0;
  ((int *)ppuVar41)[-0x17b] = uVar32;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  sVar23 = (short)uVar32;
  psVar18[0x10] = sVar23;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  psVar18[0x10] = 0x31;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x17c] = uVar26;
  ((int *)ppuVar41)[-0x17d] = uVar13;
  uVar26 = (uint)bRam0c551cab;
  psVar18[0x10] = (ushort)(byte)((uint)psVar18 >> 0x18);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x17e] = uVar26;
  ((int *)ppuVar41)[-0x17f] = (uint)bRam0c551cab;
  ((int *)ppuVar41)[-0x180] = uVar13;
  ((int *)ppuVar41)[-0x181] = (uint)bRam0c551cab;
  ((int *)ppuVar41)[-0x182] = uVar32;
  uVar32 = (uint)bRam0c551cab;
  uVar6 = (ushort)((uint)psVar18 >> 0x10);
  uVar7 = uVar6 >> 0xf;
  psVar18[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar41)[-0x183] = uVar32;
  ((int *)ppuVar41)[-0x184] = uVar13;
  uVar13 = (uint)bRam0c551cab;
  psVar18[0x10] = uVar7;
  puVar22 = (uint *)((int *)ppuVar41 + -0x185);
  *puVar22 = uVar13;
  sVar5 = (short)uVar6 >> 0xf;
  psVar18[0x10] = sVar5;
  uRam00000004 = 0x1c8c;
  psVar18[0x10] = sVar5;
  *(undefined2 *)(((int)psVar18 >> 1) + 4) = 0x1c8c;
  iVar12 = (int)psVar18 >> 0x1f;
  psVar18[0x10] = sVar23;
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  psVar18[0x10] = sVar5;
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  psVar18[0x10] = sVar23;
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  psVar18[0x10] = sVar5;
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  uVar13 = (uint)bRam0062a903;
  psVar18[0x10] = (short)((int)(uint)bRam0c551cab >> 7);
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  bVar29 = bRam0c551cab;
  if ((int)uVar13 >> 7 == 0) {
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    if (iVar12 != 1) {
      piVar27 = (int *)0xab;
      uVar13 = bRam000000ca - 2;
      bVar29 = bRam0c551cab;
      if (uVar13 == 0) goto code_r0x0c5521d0;
      piVar27 = (int *)0xc551c89;
      if (uVar13 != 0) goto code_r0x0c552178;
code_r0x0c5521e2:
      if (uVar13 != 0) {
code_r0x0c5521ea:
        *(undefined2 *)(iVar12 + 4) = 0x1c8c;
        psVar18 = (short *)0xc0;
        goto code_r0x0c5521f4;
      }
code_r0x0c552254:
      piVar27 = (int *)ppuVar41 + -0xd5;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      psVar18[0x10] = (short)uVar13;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
code_r0x0c552262:
      psVar19 = psVar18;
      if (piVar27 == (int *)0x0) goto code_r0x0c5522ce;
      psVar18[0x10] = sVar23;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      if (uVar13 != 0) goto code_r0x0c552278;
code_r0x0c5522de:
      *(short *)(iVar12 + 4) = (short)uVar35;
      psVar19[0x10] = (short)uVar13;
code_r0x0c5522e6:
      *(short *)(iVar12 + 4) = (short)uVar35;
      *(short *)(iVar12 + 4) = (short)uVar35;
      psVar18 = psVar19;
code_r0x0c5522f0:
      psVar18[0x10] = sVar23;
      *(short *)(iVar12 + 4) = (short)uVar35;
code_r0x0c5522f8:
      uVar26 = 0;
      *(short *)(iVar12 + 4) = (short)uVar35;
      goto code_r0x0c552302;
    }
code_r0x0c5521be:
    bVar29 = bRam0c551cab;
    piVar27 = (int *)ppuVar41 + -0xd5;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    uVar13 = 0xbc;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
code_r0x0c5521d0:
    uVar32 = (uint)bVar29;
    psVar18 = &uRam00000004;
    if (piVar27 != (int *)0x0) {
      uRam0000005c = (undefined2)uVar13;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      psVar18 = (short *)0x3e;
      goto code_r0x0c5521e2;
    }
code_r0x0c552244:
    if (piVar27 == (int *)0x0) goto code_r0x0c5522b0;
    uVar32 = 0x42;
    psVar19 = psVar18;
    if (uVar13 != 0) goto code_r0x0c552254;
code_r0x0c5522ba:
    iVar14 = 0;
    *(short *)(iVar12 + 4) = (short)uVar35;
    sVar23 = 0;
    psVar19[0x10] = 0;
    *(short *)(iVar12 + 4) = (short)uVar35;
    if (piVar27 != (int *)0x0) {
code_r0x0c5522ce:
      piVar27 = (int *)(uint)(*(byte *)(uVar35 + 0x1f) >> 6);
      *(short *)(iVar12 + 4) = (short)uVar35;
      goto code_r0x0c5522de;
    }
code_r0x0c55232e:
    *(short *)(iVar12 + 4) = (short)uVar35;
    uVar26 = iVar14 + 0x34;
    uVar35 = uVar32 * 0x400;
    *(short *)(iVar12 + 4) = (short)uVar35;
    if (piVar27 != (int *)0xffffff90) {
      iVar14 = *(byte *)(uVar35 + 0x1f) + 4;
      sVar23 = (short)iVar14 * 4;
      *(short *)(iVar12 + 4) = sVar23;
      uVar26 = iVar14 * 4;
      *(short *)(iVar12 + 4) = sVar23;
      iVar14 = iVar14 * 0x10;
      *(short *)(iVar12 + 4) = sVar23 + 100;
      psVar19[0x10] = (short)uVar13;
      *(short *)(iVar12 + 4) = sVar23 + 0x134;
      uVar32 = uVar13;
code_r0x0c552362:
      uVar13 = uVar32;
      uVar35 = uVar26 << 2;
      *(short *)(iVar12 + 4) = (short)uVar35;
      psVar20 = psVar19 + -0x1c;
      psVar19[-0xc] = (short)iVar14;
      *(short *)(iVar12 + 4) = (short)uVar35;
code_r0x0c552370:
      psVar20[-0x26] = (short)uVar13;
      *(short *)(iVar12 + 4) = (short)uVar35;
      psVar19 = psVar20 + -0x70;
      goto code_r0x0c55237a;
    }
code_r0x0c55238e:
    sVar23 = (short)uVar26;
    *(short *)(iVar12 + 4) = (short)uVar35;
    bVar29 = *(byte *)(uVar35 + 0x1f);
    if (uVar13 == 0) goto code_r0x0c5523e0;
    *(short *)(iVar12 + 4) = (short)uVar35;
    bVar30 = *(byte *)(uVar35 + 0x1f);
    if (uVar13 == 0) goto code_r0x0c5523f8;
    if ((uVar35 & 0xff) != 0) {
      uVar26 = (uint)*(byte *)(uVar35 + 0x1f);
      uVar35 = uVar35 - 0x84;
      goto code_r0x0c5523c2;
    }
  }
  else {
    psVar18[0x10] = 0;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    psVar18[0x10] = (ushort)bVar29 << 2;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    sVar23 = (ushort)bVar29 << 10;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    bVar29 = bRam0c551cab;
    if ((int)psVar18 >> 0x19 != 0) {
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      psVar18[0x10] = sVar23;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      uVar13 = 0;
      piVar15 = (int *)(bVar29 + 1);
code_r0x0c55218e:
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      piVar27 = (int *)((int)piVar15 + -6);
      if (piVar27 == (int *)0x0) goto code_r0x0c552202;
      piVar27 = (int *)(*(byte *)((int)piVar15 + 0x19) - 6);
      if (uVar13 == 0) goto code_r0x0c55220c;
      if (piVar27 == (int *)0x7) goto code_r0x0c552214;
      if (uVar13 == 0) goto code_r0x0c55221e;
      uVar13 = 0x1c;
      if (*(char *)(*(byte *)((int)piVar15 + 0x19) + 0x12) != '\a') goto code_r0x0c5521be;
code_r0x0c552226:
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      piVar27 = (int *)0xb0;
      if (uVar13 == 0) {
code_r0x0c552296:
        bVar29 = *(byte *)(uVar35 + 0x1f);
        psVar18[0x10] = (short)uVar13;
        *(undefined2 *)(iVar12 + 4) = 0x58;
        psVar18[0x10] = sVar23;
        *(undefined2 *)(iVar12 + 4) = 0x72;
      }
      else {
        piVar27 = (int *)0xf8;
        bVar29 = bRam0c551cab;
        if (uVar13 != 0) {
          uVar32 = 0x18;
          goto code_r0x0c552244;
        }
      }
      uVar32 = (uint)bVar29;
      uVar35 = uVar32 << 10;
      *(short *)(iVar12 + 4) = (short)uVar35;
code_r0x0c5522b0:
      psVar18[0x10] = (short)uVar13;
      *(short *)(iVar12 + 4) = (short)uVar35;
      psVar19 = psVar18;
      goto code_r0x0c5522ba;
    }
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    uVar13 = 0;
code_r0x0c552178:
    piVar27 = (int *)(psVar18 + -2);
    if (piVar27 == (int *)0x0) goto code_r0x0c5521ea;
    piVar27 = (int *)(bRam0c551cab - 4);
    if (uVar13 != 0) {
      piVar15 = (int *)ppuVar41 + -0xd5;
      goto code_r0x0c55218e;
    }
code_r0x0c5521f4:
    if (piVar27 == (int *)0x0) goto code_r0x0c552262;
    psVar18[0x10] = (short)uVar13;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
code_r0x0c552202:
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    sVar23 = 0xd4;
code_r0x0c55220c:
    if (uVar13 != 0) {
code_r0x0c552214:
      psVar18[0x10] = (short)uVar13;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
code_r0x0c55221e:
      psVar18[0x10] = (short)uVar13;
      goto code_r0x0c552226;
    }
code_r0x0c552278:
    psVar19 = psVar18;
    if (piVar27 == (int *)0x0) goto code_r0x0c5522e6;
    if (uVar13 == 0) goto code_r0x0c5522f0;
    if (piVar27 == (int *)0x0) goto code_r0x0c5522f8;
    uVar26 = (uint)bRam0c551cab;
    uVar35 = 0x44;
    if (uVar13 != 0) goto code_r0x0c552296;
code_r0x0c552302:
    iVar14 = uVar26 << 2;
    *(short *)(iVar12 + 4) = (short)uVar35;
    uVar32 = uVar13 + 0x8c;
    psVar19 = psVar18;
    if (uVar13 + 0x8c == 0) goto code_r0x0c552362;
    uVar13 = uVar13 + 0x15c;
    uVar26 = (uint)*(byte *)(uVar35 + 0x1f) << 2;
    *(short *)(iVar12 + 4) = (short)uVar35;
    psVar20 = psVar18 + 0x34;
    if (piVar27 == (int *)0x0) goto code_r0x0c552370;
    uVar26 = (uint)*(byte *)(uVar35 + 0x1f);
    psVar19 = psVar18 + 0x8a;
    if (uVar13 != 0) {
      uVar32 = (uint)*(byte *)(uVar35 + 0x1f);
      psVar19 = psVar18 + 0x106;
      goto code_r0x0c55232e;
    }
code_r0x0c55237a:
    if (uVar13 != 0) {
      psVar19 = psVar19 + -0x56;
      *(short *)(iVar12 + 4) = (short)uVar35;
      uVar26 = iVar14 - 0x98;
      goto code_r0x0c55238e;
    }
code_r0x0c5523c2:
    bVar29 = (byte)uVar26;
    *(short *)(iVar12 + 4) = (short)uVar35;
    psVar19[0x10] = (short)uVar13;
    *(short *)(iVar12 + 4) = (short)uVar35 + -0xe0;
    uVar35 = uVar35 - 0x1d0;
    uVar26 = uVar26 << 10;
    *(short *)(iVar12 + 4) = (short)uVar35;
    psVar19[0x10] = (short)uVar13;
    *(short *)(iVar12 + 4) = (short)uVar35;
code_r0x0c5523e0:
    sVar23 = (short)uVar26;
    bVar30 = *(byte *)(uVar35 + 0x1f);
    *psVar19 = (ushort)bVar29 << (uVar26 & 0xff);
    *(short *)(iVar12 + 4) = (short)uVar35;
code_r0x0c5523f8:
    uVar13 = (uint)bVar30;
  }
  psVar19[0x10] = (short)((int)uVar13 >> (uVar13 & 0xff));
  uVar4 = (undefined2)uVar35;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  psVar19[0x10] = -sVar23;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  iVar14 = iRam0c552684;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  piVar27 = piRam0c55257c;
  uVar13 = (uint)piRam0c55257c & 0xff;
  iVar33 = (uint)*(byte *)(uVar35 + 0x1f) * 0x400;
  uVar4 = (undefined2)iVar33;
  *(undefined2 *)(piRam0c55257c + 1) = uVar4;
  iVar12 = iRam0c552674;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  iVar16 = iRam0c55249c << 10;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(short *)(iVar14 + 0x20) = (short)iVar16;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  uVar32 = (uint)*(byte *)(iVar33 + 0x1f);
  iVar16 = uVar32 * 0x400;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(short *)(piVar27 + 1) = (short)piRam0c55257c;
  iVar12 = iRam0c5527d4;
  uVar4 = (undefined2)iRam0c5527d4;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(uint *)(iVar16 + iVar14) = (uint)bVar29;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(uint *)(iVar12 + iVar16) = uVar13;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(undefined4 *)(uVar32 * 0x80000) = 0;
  uVar13 = (uint)piVar27 & 0xffff;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  *(undefined4 *)((uint)bRam0000001f * 2) = 0;
  uVar32 = (uint)bRam0000001f;
  iVar16 = (uint)bVar29 * 4;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(undefined2 *)(uVar32 + uVar13) = 0;
  piVar15 = (int *)ppuVar41 + -0xd5;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(short *)((int)piVar15 + iVar14) = (short)piVar15;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(short *)((int)piVar27 + (int)piVar15) = (short)piVar27;
  bVar30 = *(byte *)((int)ppuVar41 + -0x335);
  uVar4 = (undefined2)(iVar16 + -2);
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(char *)((uint)bVar30 + (int)piVar15) = (char)piVar15;
  cVar31 = *(char *)((int)ppuVar41 + -0x335);
  uVar32 = (uint)*(byte *)(iVar16 + 0x1d);
  *(char *)(bVar29 + uVar32) = cVar31;
  bVar30 = *(byte *)(cVar31 + 0x1f);
  *(ushort *)(iVar14 + 0x20) = (ushort)bVar29;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(char *)(uVar32 + bVar30) = (char)uVar13;
  iVar12 = uVar32 * 4;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(short *)(iVar14 + 0x20) = (short)*(char *)(uVar32 + uVar13);
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(short *)(iVar14 + 0x20) = (short)iVar12;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  cVar31 = *(char *)(iVar16 + -2 + (uint)*(byte *)(iVar16 + 0x1d));
  *(short *)(iVar14 + 0x20) = (short)(char)iVar12;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  bVar29 = *(byte *)(cVar31 + 0x1f);
  *(undefined2 *)(piVar27 + 1) = uVar4;
  uVar8 = *(undefined4 *)((uint)bVar29 + iVar12);
  *(undefined2 *)(piVar27 + 1) = 0;
  *(short *)(iVar14 + 0x20) = (short)uVar8;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(undefined2 *)(iVar14 + 0x20) =
       *(undefined2 *)
        ((uint)*(byte *)(*(ushort *)(iVar14 + (int)piVar27) + 0x1f) + (int)(char)uVar8);
  *(undefined2 *)(piVar27 + 1) = 0;
  uVar4 = *(undefined2 *)(uint)bRam0000001f;
  *(undefined2 *)(piVar27 + 1) = 0;
  cVar31 = (char)*(undefined2 *)(int)(char)uVar4;
  *(char *)(*(byte *)((char)uVar4 + 0x1f) + 6) = cVar31;
  uVar13 = (uint)bRam0000001f;
  *(char *)(cVar31 + 7) = cVar31;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(char *)(iVar12 + 0xd) = cVar31;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(char *)(cVar31 + 0x12) = cVar31;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(char *)(iVar14 + 0x17) = cVar31;
  bVar29 = *(byte *)(cVar31 + 0x1f);
  bVar30 = *(byte *)(uVar13 * 0x4000000 + 0x1f);
  *(char *)((int)piVar27 + 0x1a) = cVar31;
  uVar26 = (int)(uint)bVar30 >> 2;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(char *)((short)(ushort)bVar29 + 0x1c) = cVar31;
  bVar29 = *(byte *)(uVar13 * 0x4000000 + 0x1f);
  *(byte *)(uVar26 + 0x1c) = bVar30;
  *(undefined2 *)(piVar27 + 1) = 0;
  iVar12 = (uint)bVar29 + (int)piVar27;
  uVar4 = (undefined2)iVar12;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(undefined2 *)(piVar27 + 1) = uVar4;
  *(ushort *)(iVar14 + 0x20) = (ushort)*(byte *)(uVar26 + 0x1d);
  *(undefined2 *)(piVar27 + 1) = uVar4;
  sVar23 = (short)uVar26;
  *(short *)((int)piVar27 + 0x12) = sVar23;
  *(short *)(iVar12 + 0x12) = sVar23;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  *(short *)(uVar26 + 0x14) = sVar23;
  iVar12 = (uint)bVar29 * 0x40000;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(short *)((int)piVar27 + 0x1a) = sVar23;
  bVar29 = *(byte *)(iVar12 + 0x1f);
  *(short *)(piVar27 + 7) = sVar23;
  bVar30 = *(byte *)(sVar23 + 0x1f);
  *(undefined2 *)(piVar27 + 1) = 0;
  *(ushort *)(iVar12 + 0x1e) = (ushort)bVar30;
  *(short *)(iVar14 + 0x20) = sVar23;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(ushort *)(uVar26 + 0x22) = (ushort)bVar29 << 6;
  uVar13 = 0;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(short *)(bVar29 + 0x3a) = sVar23;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(undefined2 *)(piVar27 + 1) = 0;
  uVar7 = uRam00000016;
  uVar32 = (uint)uRam00000016;
  *(undefined2 *)(piVar27 + 1) = 0;
  *(undefined2 *)(piVar27 + 1) = 0;
  ((int *)ppuVar41)[-0xe1] = uVar32;
  puVar28 = (uint *)((int *)ppuVar41 + -0xd5);
  *(undefined2 *)(piVar27 + 1) = 0;
  ((int *)ppuVar41)[-0x161] = iVar14;
  if (puVar28 == (uint *)0x0) {
code_r0x0c552698:
    ((int *)ppuVar41)[-0xcd] = uVar13;
    if (puVar28 == (uint *)0x0) {
code_r0x0c5526ce:
      piVar15 = (int *)((int *)ppuVar41)[-0x135];
      if (puVar28 == (uint *)0x0) goto code_r0x0c55270a;
      piVar15 = (int *)((int *)ppuVar41)[-0x121];
      if (piVar15 != (int *)0x0) goto code_r0x0c5526de;
code_r0x0c552714:
      *(short *)(iVar14 + 0x20) = (short)piVar15;
      *(short *)(piVar27 + 1) = (short)uVar13;
      iVar14 = ((int *)ppuVar41)[-0xed];
      if (puVar28 != (uint *)0x0) {
        iVar14 = ((int *)ppuVar41)[-0x8d];
        goto code_r0x0c552722;
      }
      goto code_r0x0c552752;
    }
    ((int *)ppuVar41)[-0xc1] = uVar13;
    *(ushort *)(iVar14 + 0x20) = uVar7;
    *(short *)(piVar27 + 1) = (short)uVar13;
    ((int *)ppuVar41)[-0xbd] = uVar13;
    if (uVar32 != 0) {
      ((int *)ppuVar41)[-0x93] = uVar13;
      if (puVar28 == (uint *)0x0) goto code_r0x0c5526e6;
      if (((int *)ppuVar41)[-0x171] != 0) goto code_r0x0c5526c0;
code_r0x0c5526f0:
      *(short *)(iVar14 + 0x20) = (short)((int *)ppuVar41)[-0xb5];
      *(short *)(piVar27 + 1) = (short)uVar13;
      goto code_r0x0c5526f8;
    }
code_r0x0c5526de:
    *(short *)(iVar14 + 0x20) = (short)((int *)ppuVar41)[-0x10d];
code_r0x0c5526e6:
    *(short *)(piVar27 + 1) = (short)uVar13;
    piVar15 = (int *)((int *)ppuVar41)[-0xd5];
    if (puVar28 != (uint *)0x0) goto code_r0x0c5526f0;
code_r0x0c552722:
    if (piVar15 != (int *)0x0) {
      iVar12 = ((int *)ppuVar41)[-0x165];
      *(short *)(iVar14 + 0x20) = sVar23;
      *(short *)(iVar12 + 4) = (short)uVar13;
      piVar27 = (int *)((int *)ppuVar41)[-0x115];
      goto code_r0x0c552732;
    }
code_r0x0c55275c:
    *(short *)(iVar14 + 0x20) = (short)piVar15;
    *(short *)(piVar27 + 1) = (short)uVar13;
    *(short *)(piVar27 + 1) = (short)uVar13;
    puVar28 = (uint *)((int *)ppuVar41)[-0x87];
code_r0x0c55276a:
    *(short *)(iVar14 + 0x20) = (short)uVar26;
    *(short *)(piVar27 + 1) = (short)uVar13;
  }
  else {
    uVar13 = (uint)bRam0000001f;
    ((int *)ppuVar41)[-0xa1] = uVar26;
    puVar28 = (uint *)(uVar13 * 0x40);
    *(undefined2 *)(piVar27 + 1) = 0;
    ((int *)ppuVar41)[-0x145] = (int)puVar28;
    *(ushort *)(iVar14 + 0x20) = uVar7;
    *(undefined2 *)(piVar27 + 1) = 0;
    ((int *)ppuVar41)[-0x157] = uVar13;
    *(short *)(iVar14 + 0x20) = sVar23;
    *(undefined2 *)(piVar27 + 1) = 0;
    ((int *)ppuVar41)[-0xe1] = uVar13;
    bVar29 = *(byte *)((int)puVar28 + 0x1f);
    uVar13 = uVar13 << 10;
    uVar4 = (undefined2)uVar13;
    *(undefined2 *)(piVar27 + 1) = uVar4;
    ((int *)ppuVar41)[-0xd5] = (uint)bVar29;
    *(ushort *)(iVar14 + 0x20) = uVar7;
    *(undefined2 *)(piVar27 + 1) = uVar4;
    ((int *)ppuVar41)[-0x157] = uVar13;
    if (uVar32 != 0) {
      ((int *)ppuVar41)[-0x149] = uVar13;
      *(ushort *)(iVar14 + 0x20) = uVar7;
      *(undefined2 *)(piVar27 + 1) = uVar4;
      goto code_r0x0c552698;
    }
code_r0x0c5526c0:
    if (puVar28 != (uint *)0x0) {
      piVar15 = (int *)((int *)ppuVar41)[-0x149];
      if (piVar15 != (int *)0x0) goto code_r0x0c5526ce;
code_r0x0c552702:
      if (puVar28 == (uint *)0x0) goto code_r0x0c55273a;
      iVar14 = ((int *)ppuVar41)[-0x12d];
code_r0x0c55270a:
      if (piVar15 != (int *)0x0) {
        iVar14 = ((int *)ppuVar41)[-0x10f];
        goto code_r0x0c552714;
      }
code_r0x0c552744:
      *(short *)(iVar14 + 0x20) = sVar23;
      *(short *)(piVar27 + 1) = (short)uVar13;
      piVar27 = (int *)((int *)ppuVar41)[-0x9f];
      *(short *)(piVar27 + 1) = (short)uVar13;
      uVar26 = ((int *)ppuVar41)[-0x161];
code_r0x0c552752:
      *(short *)(iVar14 + 0x20) = (short)uVar26;
      *(short *)(piVar27 + 1) = (short)uVar13;
      uVar26 = ((int *)ppuVar41)[-0xe9];
      goto code_r0x0c55275c;
    }
code_r0x0c5526f8:
    piVar15 = (int *)((int *)ppuVar41)[-0x9d];
    if (piVar15 != (int *)0x0) {
      iVar14 = ((int *)ppuVar41)[-0x15d];
      goto code_r0x0c552702;
    }
code_r0x0c552732:
    if (puVar28 == (uint *)0x0) goto code_r0x0c55276a;
    piVar27 = (int *)((int *)ppuVar41)[-0xf1];
code_r0x0c55273a:
    if (piVar15 != (int *)0x0) {
      piVar27 = (int *)((int *)ppuVar41)[-0xdf];
      goto code_r0x0c552744;
    }
  }
  if (puVar28 == (uint *)0x0) {
code_r0x0c5527a0:
    piVar15 = (int *)0xc55298c;
code_r0x0c5527aa:
    if (puVar28 != (uint *)0x0) {
      bVar29 = *(byte *)(uVar13 + 0x1f);
      piVar15 = (int *)0xc552a84;
      goto code_r0x0c5527b2;
    }
code_r0x0c5527d6:
    bVar29 = *(byte *)(uVar13 + 0x1f);
    iVar12 = 0xc5528cc;
    if (piVar15 == (int *)0x0) goto code_r0x0c55280a;
    bVar29 = *(byte *)(uVar13 + 0x1f);
code_r0x0c5527e0:
    piVar21 = (int *)0xc55293c;
    if (puVar28 == (uint *)0x0) goto code_r0x0c552812;
    bVar29 = *(byte *)(uVar13 + 0x1f);
code_r0x0c5527e8:
    piVar21 = (int *)0xc552a54;
    if (piVar15 == (int *)0x0) goto code_r0x0c55281c;
    bVar29 = *(byte *)(uVar13 + 0x1f);
    piVar21 = (int *)0xc552aac;
    if (puVar28 != (uint *)0x0) {
      bVar29 = *(byte *)(uVar13 + 0x1f);
      uRam0c552b1c = SUB42(piVar15,0);
      *(short *)(piVar27 + 1) = (short)uVar13;
      goto code_r0x0c552800;
    }
code_r0x0c552824:
    if (puVar28 == (uint *)0x0) {
code_r0x0c552854:
      if (puVar28 != (uint *)0x0) {
        bVar29 = *(byte *)(uVar13 + 0x1f);
        uVar26 = 0xc552b7c;
        uVar13 = (uint)(bVar29 >> 2);
        goto code_r0x0c55285e;
      }
      goto code_r0x0c552884;
    }
    bVar29 = *(byte *)(uVar13 + 0x1f);
    piVar27 = (int *)0xc552acc;
    if (piVar15 != (int *)0x0) {
      bVar29 = *(byte *)(uVar13 + 0x1f);
      piVar27 = (int *)0xc552bc4;
      goto code_r0x0c552834;
    }
code_r0x0c55285e:
    uVar32 = (uint)bVar29;
    *(short *)(piVar27 + 1) = (short)uVar13;
    *(short *)(piVar21 + 8) = (short)uVar26;
    *(undefined2 *)(piVar27 + 1) = 0x2a24;
    uVar13 = 0xc552acc;
code_r0x0c55286c:
    if (piVar15 == (int *)0x0) goto code_r0x0c55289a;
    uVar32 = (uint)*(byte *)(uVar13 + 0x1f);
    piVar15 = (int *)ppuVar41 + -0x159;
    if (puVar28 != (uint *)0x0) {
      bVar29 = *(byte *)(uVar13 + 0x1f);
      piVar21 = (int *)ppuVar41 + -0x12d;
      goto code_r0x0c55287c;
    }
code_r0x0c5528a2:
    puVar11 = (undefined1 *)(uint)*(byte *)((int)puVar28 + 0x1f);
    puVar37 = puVar22;
    if (puVar28 == (uint *)0x0) {
code_r0x0c5528cc:
      *(short *)(piVar21 + 8) = (short)uVar26;
      *(short *)(piVar27 + 1) = (short)uVar13;
      puVar22 = puVar37;
      if (piVar27 != (int *)0x0) {
        puVar28 = (uint *)((int)puVar37 + 0x2c0);
code_r0x0c5528d6:
        *(short *)(piVar27 + 1) = (short)uVar13;
        piVar15 = (int *)(int)(char)uVar26;
        cVar31 = *(char *)((int)puVar28 + 0x1f);
        puVar22 = puVar37;
        if (piVar15 != (int *)0x0) {
code_r0x0c5528de:
          uVar32 = (uint)*(byte *)(uVar13 + 0x1f);
          puVar28 = (uint *)(int)cVar31;
          puVar11 = (undefined1 *)(uint)*(byte *)((int)puVar28 + 0x1f);
          puVar22 = puVar37;
          if (puVar28 != (uint *)0x0) {
code_r0x0c5528e6:
            bVar29 = *(byte *)(uVar13 + 0x1f);
            puVar22 = puVar37;
            goto code_r0x0c5528e8;
          }
          goto code_r0x0c55290e;
        }
        goto code_r0x0c552906;
      }
      goto code_r0x0c55290e;
    }
    uVar32 = (uint)*(byte *)(uVar13 + 0x1f);
    puVar37 = puVar22 + -0x70;
    puVar11 = (undefined1 *)(uint)*(byte *)((int)puVar28 + 0x1f);
    if (piVar15 == (int *)0x0) goto code_r0x0c5528d6;
    uVar32 = (uint)*(byte *)(uVar13 + 0x1f);
    puVar37 = puVar22 + -0x70;
    if (piVar15 == (int *)0x0) goto code_r0x0c5528cc;
    cVar31 = *(char *)((int)puVar28 + 0x1f);
    puVar37 = puVar22 + -0x70;
    if (puVar28 == (uint *)0x0) goto code_r0x0c5528de;
    bVar29 = *(byte *)(uVar13 + 0x1f);
    puVar37 = puVar22 + -0x70;
    if (puVar28 == (uint *)0x0) goto code_r0x0c5528e6;
    puVar37 = puVar22 + -0x70;
    puVar22 = puVar22 + -0x70;
    if (piVar15 != (int *)0x0) goto code_r0x0c5528be;
code_r0x0c5528e8:
    uVar32 = (uint)bVar29;
    piVar15 = (int *)((uint)piVar27 & 0xffff);
    bVar29 = *(byte *)((int)puVar28 + 0x1f);
    if (piVar15 != (int *)0x0) {
      uVar32 = (uint)*(byte *)(uVar13 + 0x1f);
code_r0x0c5528f0:
      piVar15 = (int *)((uint)piVar21 & 0xff);
      goto code_r0x0c5528f4;
    }
code_r0x0c552918:
    puVar22[-1] = uVar38;
    puVar22[-2] = (uint)bVar29;
    puVar22[-3] = uVar32;
    puVar22[-4] = (uint)puVar28;
    puVar37 = puVar22 + -5;
    *puVar37 = (uint)piVar27;
    puVar28 = puVar22 + 0xab;
    *(short *)(piVar27 + 1) = (short)uVar13;
  }
  else {
    if (piVar15 == (int *)0x0) goto code_r0x0c5527aa;
    bVar29 = *(byte *)(uVar13 + 0x1f);
    if (puVar28 != (uint *)0x0) {
      bVar29 = *(byte *)(uVar13 + 0x1f);
      puVar28 = (uint *)((int *)ppuVar41 + -0xd5);
      *(short *)(piVar27 + 1) = (short)uVar13;
      *(short *)(iVar14 + 0x20) = (short)uVar26;
      *(short *)(piVar27 + 1) = (short)uVar13;
      uVar13 = (uint)bVar29 << 0x12;
      *(undefined2 *)(piVar27 + 1) = 0;
      goto code_r0x0c5527a0;
    }
code_r0x0c5527b2:
    if (piVar15 == (int *)0x0) goto code_r0x0c5527e0;
    bVar29 = *(byte *)(uVar13 + 0x1f);
    piVar15 = (int *)0xc552ad4;
    if (puVar28 == (uint *)0x0) goto code_r0x0c5527e8;
    bVar29 = *(byte *)(uVar13 + 0x1f);
    *(short *)(iVar14 + 0x20) = (short)uVar26;
    piVar15 = (int *)0xc552b5c;
    *(short *)(piVar27 + 1) = (short)uVar13;
    if (puVar28 != (uint *)0x0) goto code_r0x0c5527d6;
code_r0x0c552800:
    piVar21 = (int *)0xc552b54;
    if (piVar15 == (int *)0x0) {
code_r0x0c552834:
      uVar32 = (uint)bVar29;
      uVar13 = uVar32 * 0x400;
      *(short *)(piVar27 + 1) = (short)uVar13;
      uVar26 = 0xc5528fc;
      if (puVar28 != (uint *)0x0) {
        bVar29 = *(byte *)(uVar13 + 0x1f);
code_r0x0c552842:
        *(short *)(piVar21 + 8) = (short)piVar15;
        *(short *)(piVar27 + 1) = (short)uVar13;
        uVar26 = 0xc5529ec;
        goto code_r0x0c55284c;
      }
      goto code_r0x0c55286c;
    }
    bVar29 = *(byte *)(uVar13 + 0x1f);
    iVar12 = 0xc552b9c;
code_r0x0c55280a:
    *(short *)(iVar12 + 0x20) = (short)piVar15;
    *(short *)(piVar27 + 1) = (short)uVar13;
    piVar21 = (int *)0xc552be4;
code_r0x0c552812:
    if (puVar28 == (uint *)0x0) goto code_r0x0c552842;
    bVar29 = *(byte *)(uVar13 + 0x1f);
    piVar27 = (int *)0xc55287c;
code_r0x0c55281c:
    if (piVar15 != (int *)0x0) {
      bVar29 = *(byte *)(uVar13 + 0x1f);
      piVar27 = (int *)0xc552994;
      goto code_r0x0c552824;
    }
code_r0x0c55284c:
    if (piVar15 != (int *)0x0) {
      bVar29 = *(byte *)(uVar13 + 0x1f);
      uVar26 = 0xc552ad4;
      goto code_r0x0c552854;
    }
code_r0x0c55287c:
    *(short *)(piVar21 + 8) = (short)uVar26;
    *(short *)(piVar27 + 1) = (short)uVar13;
    piVar21 = (int *)ppuVar41 + -0xe1;
code_r0x0c552884:
    uVar13 = (uint)bVar29 * 0x400;
    *(short *)(piVar27 + 1) = (short)uVar13;
    *(short *)(piVar21 + 8) = (short)uVar26;
    *(short *)((int *)ppuVar41 + -0x10e) = (short)uVar13;
    piVar27 = (int *)ppuVar41 + -0xd1;
    puVar37 = puVar22;
    if (piVar15 != (int *)0x0) {
      uVar32 = (uint)*(byte *)(uVar13 + 0x1f);
      puVar22 = (uint *)((int *)ppuVar41 + -0x131);
code_r0x0c55289a:
      *(short *)(piVar21 + 8) = (short)piVar15;
      *(short *)(piVar27 + 1) = (short)uVar13;
      puVar22 = puVar22 + -0x28;
      goto code_r0x0c5528a2;
    }
code_r0x0c5528be:
    uVar32 = (uint)*(byte *)(uVar13 + 0x1f);
    puVar22 = puVar37;
    if (piVar15 != (int *)0x0) {
      if (puVar28 == (uint *)0x0) goto code_r0x0c5528f0;
      uVar32 = (uint)*(byte *)(uVar13 + 0x1f);
      if (*(char *)((int)puVar28 + 0x1f) != '\0') {
        puVar11 = (undefined1 *)(uint)*(byte *)((int)puVar28 + 0x1f);
        goto code_r0x0c5528cc;
      }
code_r0x0c5528fe:
      uVar32 = (uint)*(byte *)(uVar13 + 0x1f);
      piVar15 = (int *)(uVar13 & 0xff);
      *(short *)(piVar21 + 8) = (short)uVar26;
code_r0x0c552906:
      *(short *)(piVar27 + 1) = (short)uVar13;
      if (puVar28 == (uint *)0x0) goto code_r0x0c55294e;
      puVar11 = (undefined1 *)((int)puVar22 + 0x2c0);
code_r0x0c55290e:
      *(short *)(piVar27 + 1) = (short)uVar13;
      *(undefined1 **)((int)puVar22 + -4) = puVar11;
      *(uint **)((int)puVar22 + -8) = puVar28;
      *(uint *)((int)puVar22 + -0xc) = uVar26;
      puVar22 = (uint *)((int)puVar22 + -0x10);
      *puVar22 = (uint)piVar27;
      bVar29 = *(byte *)((int)puVar28 + 0x1f);
      uVar32 = uVar32 << 2;
      *(short *)(piVar27 + 1) = (short)uVar13;
      goto code_r0x0c552918;
    }
code_r0x0c5528f4:
    puVar37 = puVar22;
    if (puVar28 != (uint *)0x0) {
      puVar28 = (uint *)((uint)puVar28 & 0xff);
      if (piVar15 == (int *)0x0) goto code_r0x0c55292a;
      goto code_r0x0c5528fe;
    }
  }
  puVar37[-1] = uVar38;
  puVar37[-2] = uVar13;
  puVar37[-3] = uVar32;
  puVar37[-4] = (uint)puVar28;
  puVar37[-5] = uVar26;
  puVar37[-6] = (uint)piVar27;
  bVar29 = *(byte *)((int)puVar28 + 0x1f);
  if (puVar28 != (uint *)0x0) {
    puVar37[-7] = uVar38;
    puVar37[-8] = uVar13;
    puVar37[-9] = (uint)bVar29;
    puVar37[-10] = (uint)puVar28;
    puVar37[-0xb] = uVar26;
    puVar37[-0xc] = (uint)piVar21;
code_r0x0c55292a:
    *(short *)(piVar27 + 1) = (short)uVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(piVar21 + 8) = (short)piVar15;
code_r0x0c55294e:
  *(short *)(piVar27 + 1) = (short)uVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


