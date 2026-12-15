// FUN_0c6487e0 @ 0xc6487e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c647d50) */
/* WARNING: Removing unreachable block (ram,0x0c647d54) */

int * FUN_0c6487e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined *puVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_38;
  undefined8 uStack_28;
  
  iVar5 = *(int *)(param_1 + 0x118);
  if (iVar5 == 0) {
    piVar2 = (int *)FUN_0ca4ef40(3,0,0x2cc44718,0x2cc53114,0x2cdc9c6c);
    return piVar2;
  }
  piVar2 = (int *)FUN_0ca4ef40(6,0,0x2cc535b0,0x2cc53114,0x2cdc9c6c,iVar5);
  iVar7 = *(int *)(param_1 + 0x114);
  switch(*(undefined1 *)(iVar7 + 1)) {
  case 0x17:
    iVar3 = FUN_0c54c764(0x2cc3db2c,0);
    if (iVar3 == 0) {
      FUN_0c54c618(0x2cc3db2c,1);
      FUN_0ca4ef40(6,0,0x2cc535e4,0x2cc53114,0x2cdc9bd0,iVar5);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc53610,0x2cc53114,0x2cdc9bd0,iVar5);
    }
    iRam20106960 = *(uint *)(iVar7 + 0x10) - uRam200da088;
    iRam20106964 = (*(int *)(iVar7 + 0x14) - iRam200da08c) -
                   (uint)(*(uint *)(iVar7 + 0x10) < uRam200da088);
    FUN_0ca4ef40(6,0,0x2cc53644,0x2cc53114,0x2cdc9c50,iVar5,iRam20106960,iRam20106964);
    piVar2 = (int *)FUN_0c649a6c();
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((code *)piVar2[0xb] == (code *)0x0) {
      return piVar2;
    }
    iVar5 = (*(code *)piVar2[0xb])();
    if (iVar5 == 0) {
      return (int *)0x0;
    }
    uStack_58 = 0;
    uStack_54 = (undefined *)0x0;
    puStack_48 = (undefined *)0x0;
    puStack_44 = (undefined *)0x0;
    uRam200da094 = 0;
    puStack_50 = (undefined *)iRam20106960;
    puStack_4c = (undefined *)iRam20106964;
    piVar2 = (int *)FUN_0c649a0c(&uStack_58);
    uRam200da094 = 1;
    return piVar2;
  case 0x18:
    iVar7 = FUN_0c54c764(0x2cc3db2c,0);
    if (iVar7 == 0) {
      FUN_0c54c618(0x2cc3db2c,1);
      FUN_0ca4ef40(6,0,0x2cc535e4,0x2cc53114,0x2cdc9bd0,iVar5);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc53610,0x2cc53114,0x2cdc9bd0,iVar5);
    }
    FUN_0ca4ef40(6,0,0x2cc53670,0x2cc53114,0x2cdc9c38,iVar5);
    iRam20106960 = 0;
    iRam20106964 = 0;
    uStack_54 = (undefined *)0x0;
    puStack_50 = (undefined *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_48 = (undefined *)0x0;
    uRam200da094 = 0;
    uStack_58 = 1;
    puStack_44 = (undefined *)0x0;
    FUN_0c649a0c(&uStack_58);
    uRam200da094 = 1;
    (*pcRam200eaea0)(0);
    break;
  case 0x19:
    iVar3 = FUN_0c54c764(0x2cc3db2c,0);
    if (iVar3 == 0) {
      FUN_0c54c618(0x2cc3db2c,1);
      FUN_0ca4ef40(6,0,0x2cc535e4,0x2cc53114,0x2cdc9bd0,iVar5);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc53610,0x2cc53114,0x2cdc9bd0,iVar5);
    }
    FUN_0ca4ef40(6,0,0x2cc53688,0x2cc53114,0x2cdc9c20,iVar5);
    uVar8 = *(undefined4 *)(iVar7 + 0x10);
    uVar9 = uVar8;
    FUN_0ca4ef40(6,0,0x2cc536ac,0x2cc53114,0x2cdc9c14,uVar8);
    piVar2 = (int *)FUN_0c1ff578(uVar8);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)FUN_0ca4ef40(3,0,0x2cc536c0,0x2cc53114,0x2cdc9c14,uVar9);
      return piVar2;
    }
    iVar5 = FUN_0c1ff808(piVar2,0x2cc536e0);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc536e8,0x2cc53114,0x2cdc9c14,uVar9);
      uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
      goto code_r0x0c1feff0;
    }
    iVar7 = FUN_0c1ff808(piVar2,0x2cc16e2c);
    if (iVar7 == 0) {
      FUN_0ca4ef40(3,0,0x2cc53708,0x2cc53114,0x2cdc9c14,uVar9);
      uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
      goto code_r0x0c1feff0;
    }
    if ((*(int *)(iVar5 + 0x10) == 0) || (*(int *)(iVar7 + 0x10) == 0)) {
      piVar2 = (int *)FUN_0ca4ef40(3,0,0x2cc53728,0x2cc53114,0x2cdc9c14,uVar9);
      return piVar2;
    }
    iVar3 = func_0x0c597140(*(int *)(iVar5 + 0x10),0x2cca1904);
    if ((iVar3 == 0) &&
       (puVar4 = (undefined *)func_0x0c597140(*(undefined4 *)(iVar7 + 0x10),0x2cbe7f20),
       puVar4 == (undefined *)0x0)) {
      iVar5 = FUN_0c1ff808(piVar2,0x2cbd5034);
      if (iVar5 != 0) {
        uVar9 = *(undefined4 *)(iVar5 + 0x18);
        iVar5 = FUN_0c647ce8(1);
        uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
        if (iVar5 != 0) {
          (*pcRam200eaea0)(0);
          (*pcRam200eaea8)(0x2cc53114,0);
          FUN_0c8a9d9c(6);
          uStack_58 = 1;
          uStack_54 = puVar4;
          puStack_50 = puVar4;
          puStack_4c = puVar4;
          puStack_48 = puVar4;
          puStack_44 = puVar4;
          FUN_0c649a0c(&uStack_58);
          FUN_0c8da45c(0x2cc53508,0x10);
          func_0x0c596e18(&uStack_58,0,0x2c);
          puStack_48 = (undefined *)0x2cc44488;
          puStack_44 = (undefined *)0xc871e21;
          puStack_38 = (undefined *)0xc871e51;
          (*pcRam200eae94)(&uStack_58);
          iVar5 = FUN_0c20010c();
          uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
          if (iVar5 != 0) {
            uVar9 = FUN_0ca9d318(uVar9);
            FUN_0c1ffaf8(uVar9,iVar5,0x2cc95418);
            (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc53764,iVar5);
            FUN_0c1feff0(iVar5);
            uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
          }
        }
        goto code_r0x0c1feff0;
      }
    }
    else {
      iVar3 = func_0x0c597140(*(undefined4 *)(iVar5 + 0x10),0x2cc587a0);
      if ((iVar3 == 0) &&
         (puVar4 = (undefined *)func_0x0c597140(*(undefined4 *)(iVar7 + 0x10),0x2cc7bfb8),
         puVar4 == (undefined *)0x0)) {
        iVar5 = FUN_0c1ff808(piVar2,0x2cbd5034);
        if (iVar5 != 0) {
          uVar12 = *(uint *)(iVar5 + 0x18);
          iVar5 = FUN_0c647ce8(2,1);
          uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
          if (iVar5 == 0) goto code_r0x0c1feff0;
          (*pcRam200eaea0)(0);
          (*pcRam200eaea8)(0x2cc53114,0);
          FUN_0c8a9d9c(6);
          uStack_58 = 1;
          uStack_54 = puVar4;
          puStack_50 = puVar4;
          puStack_4c = puVar4;
          puStack_48 = puVar4;
          puStack_44 = puVar4;
          FUN_0c649a0c(&uStack_58);
          FUN_0c8da45c(0x2cc53508,0x10);
          uVar12 = uVar12 & 0xff;
          func_0x0c596e18(&uStack_58,0,0x2c);
          if (uVar12 == 1) {
            puStack_48 = (undefined *)0x2cc445c8;
          }
          else if (uVar12 == 2) {
            puStack_48 = (undefined *)0x2cc42bf0;
          }
          else if (uVar12 == 3) {
            puStack_48 = (undefined *)0x2cc42b7c;
          }
LAB_0c648d5a:
          puStack_44 = &UNK_0c871e81;
          puStack_38 = &UNK_0c871f11;
          (*pcRam200eae94)(&uStack_58);
          uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
          goto code_r0x0c1feff0;
        }
      }
      else {
        iVar3 = func_0x0c597140(*(undefined4 *)(iVar5 + 0x10),0x2cbe7324);
        if ((iVar3 == 0) &&
           (puVar4 = (undefined *)func_0x0c597140(*(undefined4 *)(iVar7 + 0x10),0x2cc5377c),
           puVar4 == (undefined *)0x0)) {
          iVar5 = FUN_0c1ff808(piVar2,0x2ccceadc);
          if (iVar5 == 0) {
            FUN_0ca4ef40(3,0,0x2cc53784,0x2cc53114,0x2cdc9c14);
            uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
          }
          else {
            iVar7 = FUN_0c1ff808(piVar2,0x2cbbd914);
            if (iVar7 == 0) {
              FUN_0ca4ef40(3,0,0x2cc537a4,0x2cc53114,0x2cdc9c14);
              uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
            }
            else {
              puVar11 = *(undefined **)(iVar5 + 0x10);
              puVar10 = *(undefined **)(iVar7 + 0x10);
              iVar5 = FUN_0c647ce8(3,1);
              uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
              if (iVar5 != 0) {
                (*pcRam200eaea0)(0);
                (*pcRam200eaea8)(0x2cc53114,0);
                FUN_0c8a9d9c(6);
                uStack_58 = 1;
                uStack_54 = puVar4;
                puStack_50 = puVar4;
                puStack_4c = puVar4;
                puStack_48 = puVar4;
                puStack_44 = puVar4;
                FUN_0c649a0c(&uStack_58);
                FUN_0c8da45c(0x2cc53508,0x10);
                uStack_58 = 2;
                uStack_54 = puVar4;
                puStack_50 = puVar4;
                puStack_4c = puVar4;
                puStack_48 = puVar11;
                puStack_44 = puVar10;
                FUN_0c649a0c(&uStack_58);
                uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
              }
            }
          }
          goto code_r0x0c1feff0;
        }
        iVar3 = func_0x0c597140(*(undefined4 *)(iVar5 + 0x10),0x2cc537c4);
        if ((iVar3 == 0) &&
           (puVar4 = (undefined *)func_0x0c597140(*(undefined4 *)(iVar7 + 0x10),0x2cbe7f20),
           puVar4 == (undefined *)0x0)) {
          iVar5 = FUN_0c1ff808(piVar2,0x2cbd5034);
          if (iVar5 != 0) {
            iVar7 = *(int *)(iVar5 + 0x18);
            iVar5 = FUN_0c647ce8(4,1);
            uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
            if (iVar5 == 0) goto code_r0x0c1feff0;
            (*pcRam200eaea0)(0);
            (*pcRam200eaea8)(0x2cc53114,0);
            FUN_0c8a9d9c(6);
            uStack_58 = 1;
            uStack_54 = puVar4;
            puStack_50 = puVar4;
            puStack_4c = puVar4;
            puStack_48 = puVar4;
            puStack_44 = puVar4;
            FUN_0c649a0c(&uStack_58);
            FUN_0c8da45c(0x2cc53508,0x10);
            func_0x0c596e18(&uStack_58,0,0x2c);
            if ((iVar7 - 1U & 0xff) < 2) {
              puStack_48 = (undefined *)0x2cc537d0;
            }
            goto LAB_0c648d5a;
          }
        }
        else {
          iVar3 = func_0x0c597140(*(undefined4 *)(iVar5 + 0x10),0x2cc50a6c);
          if ((iVar3 == 0) &&
             (puVar4 = (undefined *)func_0x0c597140(*(undefined4 *)(iVar7 + 0x10),0x2cbe7f20),
             puVar4 == (undefined *)0x0)) {
            iVar5 = FUN_0c1ff808(piVar2,0x2cbd5034);
            if (iVar5 != 0) {
              iVar5 = FUN_0c647ce8(5,1);
              uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
              if (iVar5 != 0) {
                FUN_0c647e00();
                (*pcRam200eaea0)(0);
                (*pcRam200eaea8)(0x2cc53114,0);
                FUN_0c8a9d9c(6);
                uStack_58 = 1;
                uStack_54 = puVar4;
                puStack_50 = puVar4;
                puStack_4c = puVar4;
                puStack_48 = puVar4;
                puStack_44 = puVar4;
                FUN_0c649a0c(&uStack_58);
                FUN_0c8da45c(0x2cc53508,0x10);
                (**(code **)(iRam200eb21c + 0xb4))(0x2cc46f54,0x2cc537e4,0);
                if (cRam20106948 != '\0') {
                  FUN_0c90efc4(1);
                  cRam20106948 = '\0';
                }
                uRam20106940 = FUN_0c8a24e8(0x32,0);
                uVar14 = uRam20106940;
                FUN_0ca4ef40(6,0,0x2cc537f8,0x2cc53114,0x2cdc9c00,uVar9,uRam20106940);
                iVar5 = FUN_0c8a2ff8((undefined4)uRam20106940,uRam20106940._4_4_,0);
                if (iVar5 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdc9c00,0x2ccabcf4,uVar14);
                  uVar14 = uRam20106940;
                }
                else {
                  uRam20106920 = *(undefined4 *)(iVar5 + 0x24);
                  uRam20106924 = 0x2cc53820;
                  uRam20106928 = 0x33333301;
                  uRam2010692c = 0x44444401;
                  func_0x0c596e18(&uStack_58,0,0x38);
                  uStack_54 = (undefined *)0x1;
                  puStack_50 = (undefined *)0x3;
                  puStack_48 = (undefined *)0xc648385;
                  uStack_58 = CONCAT31(uStack_58._1_3_,1);
                  puStack_4c = (undefined *)0x20106920;
                  FUN_0c90ec30(&uStack_58);
                  cRam20106948 = '\x01';
                  uVar14 = uRam20106940;
                }
              }
              goto code_r0x0c1feff0;
            }
          }
          else {
            iVar3 = func_0x0c597140(*(undefined4 *)(iVar5 + 0x10),0x2cc2b9d0);
            if ((iVar3 != 0) ||
               (puVar4 = (undefined *)func_0x0c597140(*(undefined4 *)(iVar7 + 0x10),0x2cbe7f20),
               puVar4 != (undefined *)0x0)) {
              FUN_0ca4ef40(6,0,0x2cc53834,0x2cc53114,0x2cdc9c14,*(undefined4 *)(iVar5 + 0x10),
                           *(undefined4 *)(iVar7 + 0x10));
              uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
              goto code_r0x0c1feff0;
            }
            iVar5 = FUN_0c1ff808(piVar2,0x2cbd5034);
            if (iVar5 != 0) {
              uVar12 = *(uint *)(iVar5 + 0x18);
              iVar5 = FUN_0c647ce8(6,1);
              uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
              if (iVar5 == 0) goto code_r0x0c1feff0;
              (*pcRam200eaea0)(0);
              (*pcRam200eaea8)(0x2cc53114,0);
              FUN_0c8a9d9c(6);
              uStack_58 = 1;
              uStack_54 = puVar4;
              puStack_50 = puVar4;
              puStack_4c = puVar4;
              puStack_48 = puVar4;
              puStack_44 = puVar4;
              FUN_0c649a0c(&uStack_58);
              FUN_0c8da45c(0x2cc53508,0x10);
              func_0x0c596e18(&uStack_58,0,0x2c);
              uStack_54 = (undefined *)CONCAT22(0x52,(undefined2)uStack_54);
              if ((uVar12 & 0xff) < 2) {
                puStack_48 = (undefined *)0x2cc527b0;
              }
              goto LAB_0c648d5a;
            }
          }
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2cc53744,0x2cc53114,0x2cdc9c14);
    uVar14 = CONCAT44(uRam20106940._4_4_,(undefined4)uRam20106940);
code_r0x0c1feff0:
    uRam20106940._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
    uRam20106940._0_4_ = (undefined4)uVar14;
    if (piVar2 == (int *)0x0) {
      return piVar2;
    }
    do {
      iVar5 = piVar2[3];
      piVar6 = (int *)*piVar2;
      uRam20106940 = uVar14;
      if (-1 < iVar5 << 0x17) {
        if (piVar2[2] != 0) {
          FUN_0c1feff0();
          iVar5 = piVar2[3];
          if (iVar5 << 0x17 < 0) goto LAB_0c1ff01c;
        }
        if (piVar2[4] != 0) {
          (*pcRam200d2c80)();
          iVar5 = piVar2[3];
        }
      }
LAB_0c1ff01c:
      if ((-1 < iVar5 << 0x16) && (piVar2[10] != 0)) {
        (*pcRam200d2c80)();
      }
      piVar1 = (int *)(*pcRam200d2c80)(piVar2);
      piVar2 = piVar6;
      uVar14 = uRam20106940;
      if (piVar6 == (int *)0x0) {
        return piVar1;
      }
    } while( true );
  case 0x1a:
    iVar7 = FUN_0c54c764(0x2cc3db2c,0);
    if (iVar7 == 0) {
      FUN_0c54c618(0x2cc3db2c,1);
      FUN_0ca4ef40(6,0,0x2cc535e4,0x2cc53114,0x2cdc9bd0,iVar5);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc53610,0x2cc53114,0x2cdc9bd0,iVar5);
    }
    FUN_0ca4ef40(6,0,0x2cc53860,0x2cc53114,0x2cdc9bb8,iVar5);
    FUN_0c8da45c(0x2cc53508,0x10);
    (*pcRam200eaea0)(0);
    break;
  default:
    return piVar2;
  }
  (*pcRam200eaea8)(0x2cc53114,0);
  FUN_0c8a9d9c(6);
  bVar13 = cRam20106958 != '\0';
  if (bVar13) {
    cRam20106958 = '\0';
  }
  uStack_28 = 0x2cdc9d20;
  FUN_0ca4ef40(6,0,0x2cc53120,0x2cc53114);
  if (cRam20106958 == '\0') {
    (*pcRam200eaea0)(0);
    (*pcRam200eaea8)(0x2cc53114,0);
    FUN_0c8a9d9c(6);
    FUN_0c280a18(0x20106968);
    if (cRam2010693c != '\0') {
      FUN_0c86ef60(0xc647cb9);
    }
    cRam2010693c = '\0';
    if (iRam20106938 != 0) {
      FUN_0c8d961c();
      iRam20106938 = 0;
    }
  }
  else {
    uStack_28 = 0;
    FUN_0c280bc0(0x20106968,0xc6490a9,30000,0);
    if (iRam20106938 == 0) {
      iRam20106938 = FUN_0c8d95a0(0x2cc53114);
      FUN_0c8d9d04(iRam20106938,2);
      FUN_0c8d9d5c(iRam20106938,2);
      FUN_0c8d9db4(iRam20106938,1);
      FUN_0c8d9b98(iRam20106938,0);
    }
    if (cRam2010693c == '\0') {
      FUN_0c86ef24(0xc647cb9);
      cRam2010693c = '\x01';
    }
  }
  return (int *)(uint)bVar13;
}


