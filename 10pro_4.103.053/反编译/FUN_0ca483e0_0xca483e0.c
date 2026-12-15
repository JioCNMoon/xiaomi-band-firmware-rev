// FUN_0ca483e0 @ 0xca483e0  (thumb)

/* WARNING: Instruction at (ram,0x0ca484a8) overlaps instruction at (ram,0x0ca484a6)
    */

uint FUN_0ca483e0(uint param_1,int param_2,uint param_3,undefined4 *param_4,code *param_5)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar2;
  uint uVar3;
  undefined4 **ppuVar4;
  char in_CY;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_58 [12];
  uint uStack_4c;
  undefined4 *puStack_28;
  
  ppuVar4 = &puStack_28;
  puStack_28 = param_4;
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccfd328,0x73);
    param_2 = extraout_r1;
    param_3 = param_1;
LAB_0ca48436:
    if (param_3 != 0) goto LAB_0ca48448;
    if (param_5 != (code *)0x0) {
      return 0;
    }
  }
  else {
    unaff_r4 = param_3;
    if (param_2 == 0) goto LAB_0ca48436;
    if (param_5 != (code *)0x0) {
      if (param_3 == 0) {
        return 0;
      }
      do {
        while( true ) {
          uVar2 = param_3 >> 1;
          uVar3 = (int)param_4 * uVar2 + param_2;
          iVar1 = (*param_5)(param_1,uVar3);
          if (iVar1 == 0) {
            return uVar3;
          }
          if (iVar1 < 1) break;
          param_3 = param_3 - 1 >> 1;
          param_2 = uVar3 + (int)param_4;
          if (param_3 == 0) {
            return 0;
          }
        }
        param_3 = uVar2;
      } while (uVar2 != 0);
      return 0;
    }
  }
  in_CY = '\x01';
  FUN_0ca3dfe4(0x2ccfd328,0x75,0);
  param_2 = extraout_r1_00;
LAB_0ca48448:
  FUN_0ca3dfe4(0x2ccfd328,0x74,param_2);
  if (in_CY != '\0') {
    param_4 = *(undefined4 **)(iRam200b8060 + 0x74);
    unaff_r5 = 0x7fffffff;
    ppuVar4 = (undefined4 **)auStack_58;
    uStack_4c = unaff_r4;
    if (param_4 != (undefined4 *)0x0) {
      param_4 = (undefined4 *)*param_4;
      unaff_r5 = 0x7fffffff;
      ppuVar4 = (undefined4 **)auStack_58;
    }
  }
  uVar2 = param_4[0x57];
  ppuVar4[1] = param_4;
  uVar5 = FUN_0ca9d318(unaff_r5);
  do {
    uVar2 = (uVar2 * 0x72bf1) % 0xf408b;
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    uVar6 = FUN_0ca9d318();
    uVar6 = norflash_calib_magic_word_valid_4
                      ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x412e8116);
    FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                 (int)((ulonglong)uVar5 >> 0x20));
    uVar3 = FUN_0ca9d9bc();
  } while (unaff_r5 <= uVar3);
  ppuVar4[1][0x57] = uVar2;
  return uVar3;
}


