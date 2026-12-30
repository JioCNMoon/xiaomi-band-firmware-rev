// FUN_0c4d9848 @ 0xc4d9848  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4d989a) */
/* WARNING: Removing unreachable block (ram,0x0c4d9a18) */
/* WARNING: Removing unreachable block (ram,0x0c4d98b0) */
/* WARNING: Removing unreachable block (ram,0x0c4d98d2) */
/* WARNING: Removing unreachable block (ram,0x0c4d998e) */
/* WARNING: Removing unreachable block (ram,0x0c4d98e4) */
/* WARNING: Removing unreachable block (ram,0x0c4d98ea) */
/* WARNING: Removing unreachable block (ram,0x0c4d98be) */
/* WARNING: Removing unreachable block (ram,0x0c4d98ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d9848(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  int extraout_r1_01;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r10;
  bool bVar6;
  longlong lVar7;
  undefined8 uVar8;
  
code_r0x0c4d9848:
  do {
    iVar3 = FUN_0c4d3718(unaff_r5[8],unaff_r10 & 0xff);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cbb8ef8,0x2cb7aa24,0x2cd2a440);
      iVar3 = extraout_r1_01;
    }
    else {
      if (*(char *)(iVar3 + 1) == '\x04') {
        unaff_r10 = unaff_r10 + 1;
        FUN_0c130d20(6,_FUN_0c4d9a7c,0x2cb7aa24,0x2cd2a440);
        iVar3 = extraout_r1_00;
        if (unaff_r8 == unaff_r10) break;
        goto code_r0x0c4d9848;
      }
      *(int *)(unaff_r7 + 0x2c) = iVar3;
      FUN_0c9a05b0();
      iVar3 = extraout_r1;
    }
    unaff_r10 = unaff_r10 + 1;
  } while (unaff_r8 != unaff_r10);
  if (*(char *)(unaff_r5 + 1) != '\x02') {
    lVar7 = FUN_0c4ba58c(2);
    iVar3 = (int)((ulonglong)lVar7 >> 0x20);
    if (lVar7 != 0) {
      uVar8 = FUN_0c4ba58c(2);
      uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
      bVar6 = 10 < (uint)uVar8;
      iVar3 = uVar5 - !bVar6;
      if (uVar5 == 0 && bVar6 <= uVar5) {
        uVar8 = FUN_0c4ba58c(5,iVar3);
        uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
        bVar6 = 3 < (uint)uVar8;
        iVar3 = uVar5 - !bVar6;
        if (uVar5 != 0 || uVar5 < bVar6) {
          uVar8 = FUN_0c4ba58c(5,iVar3);
          uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
          bVar6 = 8 < (uint)uVar8;
          iVar3 = uVar5 - !bVar6;
          if (uVar5 == 0 && bVar6 <= uVar5) {
            *(undefined **)(unaff_r7 + 8) = &UNK_0c59b6f1;
            *(undefined **)(unaff_r7 + 0xc) = &UNK_0c597cf9;
            FUN_0c9a05b0();
            goto LAB_0c4d98fe;
          }
        }
      }
    }
  }
  cVar1 = FUN_0c4ba58c(2,iVar3);
  if ((*(char *)(unaff_r5 + 1) == '\0') && (9 < (byte)(cVar1 - 1U))) {
    uVar4 = unaff_r5[7];
    *(undefined4 *)(unaff_r7 + 4) = 0;
    iVar3 = FUN_0c4f7e94(uVar4,0x26);
    if (iVar3 != 0) {
      *(undefined **)(unaff_r7 + 8) = &UNK_0c59b20d;
      *(undefined **)(unaff_r7 + 0xc) = &UNK_0c598e9d;
      sVar2 = FUN_0c4ba58c(5);
      if (sVar2 == 1) {
        uVar4 = FUN_0c4d571c(*(undefined4 *)(unaff_r7 + 4));
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
        FUN_0c9a05b0();
      }
      else {
        if (sVar2 == 2) {
          uVar4 = 1;
        }
        else {
          uVar4 = 3;
        }
        uVar4 = FUN_0c4d571c(uVar4);
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
        FUN_0c9a05b0();
        iVar3 = FUN_0c4cd84c(*unaff_r5);
        if (iVar3 != 0) {
          *(undefined **)(unaff_r7 + 8) = &UNK_0c59b075;
          *(undefined **)(unaff_r7 + 0xc) = &UNK_0c599f19;
          FUN_0c9a05b0();
        }
      }
    }
  }
LAB_0c4d98fe:
  FUN_0c9a38c8();
  FUN_0c9a0878();
  func_0x0c4c83f0();
  return;
}


