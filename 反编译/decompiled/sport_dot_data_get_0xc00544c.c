/* sport_dot_data_get @ 0xc00544c */

/* WARNING: Removing unreachable block (ram,0x0c0053f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
sport_dot_data_get(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,uint param_6)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  char *pcVar5;
  int unaff_r11;
  
  do {
    func_0x0c028c9c(0x12,param_2,param_3);
    func_0x0c029390(_DAT_0c00549c,0x77d,_DAT_0c005488);
code_r0x0c005410:
    param_2 = uRam0c005484;
    param_3 = uRam0c005498;
  } while (unaff_r4 != 0);
  func_0x0c0043d8();
  iVar4 = 0;
  piVar2 = piRam0c005490;
  do {
    if (*(int *)(iRam0c005494 + iVar4) != *piVar2) goto code_r0x0c0053ae;
    iVar4 = iVar4 + 4;
    piVar2 = piVar2 + 1;
  } while (iVar4 != 0x30);
code_r0x0c00542e:
  unaff_r6 = unaff_r6 + 1;
  do {
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r8 == unaff_r11) {
      if (unaff_r6 == 0) {
        return 1;
      }
      goto code_r0x0c0053b2;
    }
    func_0x0c0042a4();
    func_0x0c0052e0();
    if (unaff_r9 == 0) {
      pcVar5 = *(char **)(iRam0c005470 + (uint)*pbRam0c00546c * 4);
      func_0x0c004df4();
      if (((char)param_6 == *pcVar5) && (param_6._1_1_ == pcVar5[1])) {
        uVar3 = param_6 >> 0x10 & 0xff;
        uVar1 = (uint)(byte)pcVar5[2];
        goto code_r0x0c0053a4;
      }
    }
    else {
      if (unaff_r9 != 1) goto code_r0x0c005410;
      func_0x0c0043d8();
      uVar3 = *puRam0c005478;
      uVar1 = uRam0c00547c;
code_r0x0c0053a4:
      if (uVar3 == uVar1) goto code_r0x0c00542e;
    }
code_r0x0c0053ae:
    if (unaff_r6 != 0) {
code_r0x0c0053b2:
      func_0x0c0052e0();
      return 0;
    }
  } while( true );
}

