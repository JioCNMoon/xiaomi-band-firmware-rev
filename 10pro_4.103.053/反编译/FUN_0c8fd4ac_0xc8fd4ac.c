// FUN_0c8fd4ac @ 0xc8fd4ac  (thumb)

undefined4 FUN_0c8fd4ac(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 auStack_228 [516];
  
  if ((param_1 == 0) || (param_2 == (code *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccd60bc,0x2cc66bd0,0x2ce051f0);
  }
  else {
    uVar6 = FUN_0ca3e3b0();
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar1 = (int)uVar6;
    if (iVar1 != 0) {
LAB_0c8fd4d6:
      do {
        pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1,uVar4);
        while( true ) {
          if (pcVar2 == (char *)0x0) {
            FUN_0ca3e3ec(iVar1);
            return 0;
          }
          pcVar5 = pcVar2 + 1;
          uVar6 = func_0x0c597140(pcVar5,0x2cc774f8);
          uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
          if ((int)uVar6 == 0) goto LAB_0c8fd4d6;
          iVar3 = func_0x0c597140(pcVar5,0x2cbc9d20);
          uVar4 = 0x2cbbcc08;
          if (iVar3 == 0) goto LAB_0c8fd4d6;
          uVar6 = func_0x0c597140(pcVar5);
          uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
          if ((int)uVar6 == 0) goto LAB_0c8fd4d6;
          func_0x0c596e18(auStack_228,0,0x200);
          FUN_0ca46938(auStack_228,0x200,0x2cc2c19c,param_1,pcVar5);
          if (*pcVar2 == '\x04') break;
          uVar4 = extraout_r1;
          if (*pcVar2 != '\b') goto LAB_0c8fd4d6;
          (*param_2)(auStack_228,param_3);
          pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1);
        }
        FUN_0c8fd4ac(auStack_228,param_2,param_3);
        uVar4 = extraout_r1_00;
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2ccc66e0,0x2cc66bd0,0x2ce051f0,param_1);
  }
  return 0xffffffff;
}


