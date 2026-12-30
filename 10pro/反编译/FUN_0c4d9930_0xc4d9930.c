// FUN_0c4d9930 @ 0xc4d9930  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d9930(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint uVar6;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  bool bVar7;
  undefined8 uVar8;
  
  if (param_1 == 0 && param_2 == 0) {
LAB_0c4d9880:
    cVar1 = FUN_0c4ba58c(2,param_2);
    if ((*(char *)(unaff_r5 + 1) == '\0') && (9 < (byte)(cVar1 - 1U))) {
      uVar3 = unaff_r5[7];
      *(undefined4 *)(unaff_r7 + 4) = 0;
      iVar5 = FUN_0c4f7e94(uVar3,0x26);
      if (iVar5 != 0) {
        *(undefined **)(unaff_r7 + 8) = &UNK_0c59b20d;
        *(undefined **)(unaff_r7 + 0xc) = &UNK_0c598e9d;
        sVar2 = FUN_0c4ba58c(5);
        if (sVar2 != 1) {
          if (sVar2 == 2) {
            uVar3 = 1;
          }
          else {
            uVar3 = 3;
          }
          uVar3 = FUN_0c4d571c(uVar3);
          *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
          FUN_0c9a05b0();
          iVar5 = FUN_0c4cd84c(*unaff_r5);
          if (iVar5 != 0) {
            *(undefined **)(unaff_r7 + 8) = &UNK_0c59b075;
            *(undefined **)(unaff_r7 + 0xc) = &UNK_0c599f19;
            FUN_0c9a05b0();
          }
          goto LAB_0c4d98fe;
        }
        uVar3 = FUN_0c4d571c(*(undefined4 *)(unaff_r7 + 4));
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        FUN_0c9a05b0();
      }
    }
  }
  else {
    uVar8 = FUN_0c4ba58c(2);
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    bVar7 = 10 < (uint)uVar8;
    param_2 = uVar4 - !bVar7;
    if (uVar4 != 0 || uVar4 < bVar7) goto LAB_0c4d9880;
    uVar8 = FUN_0c4ba58c(5,param_2);
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    bVar7 = 3 < (uint)uVar8;
    param_2 = uVar4 - !bVar7;
    if (uVar4 == 0 && bVar7 <= uVar4) goto LAB_0c4d9880;
    uVar8 = FUN_0c4ba58c(5,param_2);
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    bVar7 = 8 < (uint)uVar8;
    param_2 = uVar4 - !bVar7;
    if (uVar4 != 0 || uVar4 < bVar7) goto LAB_0c4d9880;
    *(undefined **)(unaff_r7 + 8) = &UNK_0c59b6f1;
    *(undefined **)(unaff_r7 + 0xc) = &UNK_0c597cf9;
    FUN_0c9a05b0();
  }
  if (unaff_r10 != 0) {
    uVar3 = unaff_r5[8];
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r11;
    *(undefined **)(unaff_r7 + 8) = &UNK_0c599cf5;
    uVar4 = FUN_0c4d3708(uVar3);
    if (uVar4 == 0) {
      FUN_0c130d20(3,0x2cbb8f48,0x2cb7aa24,0x2cd2a440);
      return;
    }
    uVar6 = 0;
    do {
      while (iVar5 = FUN_0c4d3718(unaff_r5[8],uVar6 & 0xff), iVar5 == 0) {
        FUN_0c130d20(3,0x2cbb8f74,0x2cb7aa24,0x2cd2a440);
LAB_0c4d98ca:
        uVar6 = uVar6 + 1;
        if (uVar4 == uVar6) goto LAB_0c4d98fe;
      }
      if (*(char *)(iVar5 + 1) != '\x04') {
        *(int *)(unaff_r7 + 0x2c) = iVar5;
        FUN_0c9a05b0();
        goto LAB_0c4d98ca;
      }
      uVar6 = uVar6 + 1;
      FUN_0c130d20(6,_FUN_0c4d9a7c,0x2cb7aa24,0x2cd2a440);
    } while (uVar4 != uVar6);
  }
LAB_0c4d98fe:
  FUN_0c9a38c8();
  FUN_0c9a0878();
  func_0x0c4c83f0();
  return;
}


