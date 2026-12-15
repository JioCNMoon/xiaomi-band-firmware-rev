// FUN_0c1f8628 @ 0xc1f8628  (thumb)

int FUN_0c1f8628(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint *param_5,int param_6)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  uint uStack_144;
  uint uStack_140;
  uint uStack_138;
  int iStack_134;
  uint uStack_130;
  uint uStack_12c;
  undefined1 auStack_128 [260];
  
  *param_5 = 0;
  param_5[1] = 0;
  iVar1 = FUN_0ca3e3b0();
  if (iVar1 == 0) {
    iStack_134 = -1;
  }
  else {
    uVar6 = 0;
    uStack_140 = 0xffffffff;
    uStack_138 = 0;
    uStack_144 = 0xffffffff;
    iStack_134 = 0;
    while (pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1), pcVar2 != (char *)0x0) {
      while( true ) {
        pcVar7 = pcVar2 + 1;
        iVar3 = func_0x0c597140(pcVar7,0x2cc774f8);
        if ((((iVar3 == 0) || (iVar3 = func_0x0c597140(pcVar7,0x2cbc9d20), iVar3 == 0)) ||
            (*pcVar2 != '\b')) ||
           ((iVar3 = FUN_0ca4ea60(pcVar7,param_2), iVar3 == 0 ||
            (iVar3 = FUN_0ca4ea60(pcVar7,0x2cbd6438), iVar3 != 0)))) break;
        func_0x0c596e18(auStack_128,0,0x100);
        func_0x0c5975d8(param_1);
        FUN_0ca46938(auStack_128,0x100);
        uVar10 = FUN_0ca46c20(auStack_128,0x2cbd62d4,&uStack_130);
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 != 1) {
          bVar9 = 0xfffffffe < uVar6;
          uVar6 = uVar6 + 1;
          uStack_138 = uStack_138 + bVar9;
          FUN_0ca4ee20(param_3,auStack_128,param_4,uStack_138,pcVar7);
          iStack_134 = param_6;
          goto LAB_0c1f8732;
        }
        uVar8 = uStack_130;
        uVar5 = uStack_12c;
        if (uStack_12c < uStack_144 || uStack_144 - uStack_12c < (uint)(uStack_130 <= uStack_140)) {
          FUN_0ca4ee20(param_3,auStack_128,param_4,uStack_144,pcVar7);
          uVar4 = extraout_r1;
          uStack_144 = uVar5;
          uStack_140 = uVar8;
        }
        bVar9 = uStack_130 <= uVar6;
        iVar3 = uStack_138 - uStack_12c;
        iStack_134 = iStack_134 + 1;
        if (uStack_138 <= uStack_12c && (uint)bVar9 <= uStack_138 - uStack_12c) {
          uStack_138 = uStack_12c;
          uVar6 = uStack_130;
        }
        pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1,uVar4,iVar3 - (uint)!bVar9);
        if (pcVar2 == (char *)0x0) goto LAB_0c1f8732;
      }
    }
LAB_0c1f8732:
    FUN_0ca3e3ec(iVar1);
    *param_5 = uVar6;
    param_5[1] = uStack_138;
  }
  return iStack_134;
}


