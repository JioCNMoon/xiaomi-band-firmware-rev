// FUN_0c319880 @ 0xc319880  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c319880(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (*(char *)(param_1 + 0x275) != '\0') {
    return;
  }
  iVar3 = (uint)*(ushort *)(param_1 + 0x362) << 0x1e;
  if (-1 < iVar3) {
    return;
  }
  uVar7 = *(uint *)(param_1 + 0x340);
  uVar6 = *(uint *)(param_1 + 0x34c);
  uVar4 = *(uint *)(param_1 + 0x358);
  iVar5 = uVar7 + uVar6 + uVar4;
  if ((iVar5 < 1) || ((int)uVar7 < 0)) {
LAB_0c3198fe:
    FUN_0c31bab8(param_1,0x2cbf6570);
LAB_0c319906:
    if ((int)uVar6 < (int)uVar4) {
LAB_0c31990c:
      uVar4 = uVar4 + param_3;
    }
    else {
      uVar6 = uVar6 + param_3;
      iVar3 = uVar6 + uVar7;
    }
  }
  else {
    if (uVar7 != 0) {
      uVar9 = FUN_0ca9d338(uVar7);
      uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40e00000);
      uVar10 = FUN_0ca9d338(iVar5);
      uVar9 = norflash_calib_magic_word_valid_4
                        ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
      uVar1 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      uVar9 = FUN_0caa4820(uVar1);
      param_3 = -0x400000;
      iVar3 = 0x41dfffff;
      uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar8 = (undefined4)uVar9;
      iVar2 = FUN_0ca9d904(uVar8,uVar1);
      if (iVar2 != 0) {
        param_3 = 0;
        iVar3 = -0x3e200000;
        iVar2 = FUN_0ca9d918(uVar8,uVar1);
        if ((iVar2 != 0) && (uVar7 = FUN_0ca9d96c(uVar8,uVar1), uVar7 < 0x8001)) goto LAB_0c319944;
      }
      goto LAB_0c3198fe;
    }
LAB_0c319944:
    if ((int)uVar6 < 0) goto LAB_0c3198fe;
    if (uVar6 != 0) {
      uVar9 = FUN_0ca9d338(uVar6);
      uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40e00000);
      uVar10 = FUN_0ca9d338(iVar5);
      uVar9 = norflash_calib_magic_word_valid_4
                        ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
      uVar1 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      uVar9 = FUN_0caa4820(uVar1);
      param_3 = -0x400000;
      iVar3 = 0x41dfffff;
      uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar8 = (undefined4)uVar9;
      iVar2 = FUN_0ca9d904(uVar8,uVar1);
      if (iVar2 != 0) {
        param_3 = 0;
        iVar3 = -0x3e200000;
        iVar2 = FUN_0ca9d918(uVar8,uVar1);
        if ((iVar2 != 0) && (uVar6 = FUN_0ca9d96c(uVar8,uVar1), uVar6 < 0x8001)) goto LAB_0c3199b6;
      }
      goto LAB_0c3198fe;
    }
LAB_0c3199b6:
    if ((int)uVar4 < 0) goto LAB_0c3198fe;
    if (uVar4 != 0) {
      uVar9 = FUN_0ca9d338(uVar4);
      uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40e00000);
      uVar10 = FUN_0ca9d338(iVar5);
      uVar9 = norflash_calib_magic_word_valid_4
                        ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
      uVar1 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      uVar9 = FUN_0caa4820(uVar1);
      param_3 = -0x400000;
      iVar3 = 0x41dfffff;
      uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar8 = (undefined4)uVar9;
      iVar5 = FUN_0ca9d904(uVar8,uVar1);
      if (iVar5 != 0) {
        param_3 = 0;
        iVar3 = -0x3e200000;
        iVar5 = FUN_0ca9d918(uVar8,uVar1);
        if ((iVar5 != 0) && (uVar4 = FUN_0ca9d96c(uVar8,uVar1), uVar4 < 0x8001)) goto LAB_0c319a2c;
      }
      goto LAB_0c3198fe;
    }
LAB_0c319a2c:
    iVar3 = uVar6 + uVar7;
    param_3 = iVar3 + uVar4;
    if (0x8001 < param_3) goto LAB_0c3198fe;
    if (param_3 == 0x8001) {
      param_3 = -1;
    }
    else {
      if (param_3 == 0x8000) goto LAB_0c319918;
      param_3 = 1;
    }
    if ((int)uVar7 <= (int)uVar6) goto LAB_0c319906;
    if ((int)uVar7 < (int)uVar4) goto LAB_0c31990c;
    uVar7 = uVar7 + param_3;
    iVar3 = uVar7 + uVar6;
  }
  if (iVar3 + uVar4 != 0x8000) {
    FUN_0c31bab8(param_1,0x2cbf6544);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c319918:
  *(short *)(param_1 + 0x276) = (short)uVar7;
  *(short *)(param_1 + 0x278) = (short)uVar6;
  return;
}


