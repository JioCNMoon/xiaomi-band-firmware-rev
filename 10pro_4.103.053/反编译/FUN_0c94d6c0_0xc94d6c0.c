// FUN_0c94d6c0 @ 0xc94d6c0  (thumb)

void FUN_0c94d6c0(int param_1,short param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  
  puVar7 = *(undefined2 **)(param_1 + 0x68);
  iVar6 = (int)param_2;
  if (puVar7 == (undefined2 *)0x0) {
    if (iVar6 < 1) {
      uVar4 = 0x3ecccccd;
      goto LAB_0c94d772;
    }
    if (iVar6 == 0x7fff) {
      uVar4 = 0x3f800000;
      goto LAB_0c94d772;
    }
    fVar2 = 1.0;
    fVar1 = 0.4;
LAB_0c94d70e:
    uVar8 = FUN_0ca9d338(iVar6);
    norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40dfffc0);
    fVar3 = (float)FUN_0ca9d9fc();
LAB_0c94d726:
    if (fVar1 == fVar3 || fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3))) goto LAB_0c94d730;
LAB_0c94d79e:
    fVar3 = fVar1 * 10.0;
  }
  else {
    uVar8 = FUN_0ca9d338(*puVar7);
    norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x408f4000);
    fVar1 = (float)FUN_0ca9d9fc();
    uVar8 = FUN_0ca9d338(puVar7[1]);
    norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x408f4000);
    fVar2 = (float)FUN_0ca9d9fc();
    if (0 < iVar6) {
      if (iVar6 != 0x7fff) goto LAB_0c94d70e;
      fVar3 = 1.0;
      goto LAB_0c94d726;
    }
    fVar3 = 0.0;
    if (fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1)) goto LAB_0c94d79e;
LAB_0c94d730:
    if (fVar3 == fVar2 || fVar3 < fVar2 != (NAN(fVar3) || NAN(fVar2))) {
      fVar3 = fVar3 * 10.0;
    }
    else {
      fVar3 = fVar2 * 10.0;
    }
  }
  uVar8 = FUN_0ca9d35c(fVar3);
  FUN_0ca9d0a0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
  FUN_0ca9d96c();
  uVar8 = FUN_0ca9d338();
  norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40240000);
  uVar4 = FUN_0ca9d9fc();
LAB_0c94d772:
  pcVar5 = *(code **)(*(int *)(param_1 + 0x3c) + 0x10);
  if (pcVar5 == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce7528,0x2ce0d0cc,0x2cbd6e68);
  }
  else {
    iVar6 = (*pcVar5)(uVar4);
    if (iVar6 < 0) {
      FUN_0ca4ef40(3,0,0x2cce7558,0x2ce0d0cc,0x2cbd6e68,iVar6);
      return;
    }
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
  }
  return;
}


