// FUN_0c5fa3b0 @ 0xc5fa3b0  (thumb)

undefined4 FUN_0c5fa3b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (2 < param_1) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    if (param_1 == 3) {
      iVar1 = func_0x0c597140(param_2[1],0x2cc2a688);
      if (iVar1 == 0) {
        uStack_1c = CONCAT31(uStack_1c._1_3_,1);
        uStack_18 = FUN_0ca4e878(param_2[2]);
LAB_0c5fa428:
        iVar1 = FUN_0c5fa0b8(&uStack_1c);
        if (-1 < iVar1) {
          return 0;
        }
      }
      else {
        iVar1 = func_0x0c597140(param_2[1],0x2ccc36b0);
        if (iVar1 != 0) goto LAB_0c5fa46c;
        param_2 = (undefined4 *)param_2[2];
        uStack_14 = FUN_0ca4e878(param_2);
        iVar1 = func_0x0c5975d8(param_2);
        iVar4 = iVar1 + -1;
        if (-1 < iVar4) {
          pcVar3 = (char *)((int)param_2 + iVar1);
          do {
            pcVar3 = pcVar3 + -1;
            if (*pcVar3 == '/') {
              if (*(char *)((int)param_2 + iVar4 + 1) != '\0') {
                uStack_18 = FUN_0ca4e878((int)param_2 + iVar4 + 1);
                goto LAB_0c5fa428;
              }
              break;
            }
            if (*pcVar3 == '.') {
              *pcVar3 = '\0';
            }
            bVar5 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar5);
        }
        FUN_0ca4ef40(3,0,0x2cc4543c,0x2cc452d0,0x2cdc4738,param_2);
        FUN_0ca57f88(uStack_14);
        FUN_0ca48078(1);
      }
      FUN_0ca57f88(uStack_18);
      FUN_0ca57f88(uStack_14);
    }
    FUN_0ca48078(1);
  }
LAB_0c5fa46c:
  FUN_0c5fa078(*param_2);
                    /* WARNING: Could not recover jumptable at 0x0c5fa47c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)auStack_20)();
  return uVar2;
}


