// FUN_0c4d99dc @ 0xc4d99dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d99dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint uVar5;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0c598e9d;
  sVar1 = FUN_0c4ba58c();
  if (sVar1 == 1) {
    uVar3 = FUN_0c4d571c(*(undefined4 *)(unaff_r7 + 4));
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    FUN_0c9a05b0();
    if (unaff_r10 != 0) {
      uVar3 = unaff_r5[8];
      *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x10) = unaff_r11;
      *(undefined **)(unaff_r7 + 8) = &UNK_0c599cf5;
      uVar2 = FUN_0c4d3708(uVar3);
      if (uVar2 == 0) {
        FUN_0c130d20(3,0x2cbb8f48,0x2cb7aa24,0x2cd2a440);
        return;
      }
      uVar5 = 0;
      do {
        while (iVar4 = FUN_0c4d3718(unaff_r5[8],uVar5 & 0xff), iVar4 == 0) {
          FUN_0c130d20(3,0x2cbb8f74,0x2cb7aa24,0x2cd2a440);
LAB_0c4d98ca:
          uVar5 = uVar5 + 1;
          if (uVar2 == uVar5) goto LAB_0c4d98fe;
        }
        if (*(char *)(iVar4 + 1) != '\x04') {
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          FUN_0c9a05b0();
          goto LAB_0c4d98ca;
        }
        uVar5 = uVar5 + 1;
        FUN_0c130d20(6,_FUN_0c4d9a7c,0x2cb7aa24,0x2cd2a440);
      } while (uVar2 != uVar5);
    }
  }
  else {
    if (sVar1 == 2) {
      uVar3 = 1;
    }
    else {
      uVar3 = 3;
    }
    uVar3 = FUN_0c4d571c(uVar3);
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    FUN_0c9a05b0();
    iVar4 = FUN_0c4cd84c(*unaff_r5);
    if (iVar4 != 0) {
      *(undefined **)(unaff_r7 + 8) = &UNK_0c59b075;
      *(undefined **)(unaff_r7 + 0xc) = &UNK_0c599f19;
      FUN_0c9a05b0();
    }
  }
LAB_0c4d98fe:
  FUN_0c9a38c8();
  FUN_0c9a0878();
  func_0x0c4c83f0();
  return;
}


