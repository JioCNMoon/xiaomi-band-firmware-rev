// FUN_0c9eef18 @ 0xc9eef18  (thumb)

void FUN_0c9eef18(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined1 uStack_11d;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  uint uStack_104;
  undefined1 auStack_100 [224];
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 == 0) {
    piVar5 = *(int **)(param_1 + 0x38);
    UNRECOVERED_JUMPTABLE = (code *)piVar5[5];
    iVar2 = iRam200b8060;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x38);
    UNRECOVERED_JUMPTABLE = (code *)piVar5[5];
    iVar2 = iRam200b9284;
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9eef66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE,param_3,param_4);
    return;
  }
  if ((*piVar5 != 0) &&
     (iVar3 = FUN_0ca4aa1c(auStack_100,0xdf,param_3 >> 0x10 | param_4 << 0x10,param_4 >> 0x10,
                           param_6,*param_7), -1 < iVar3)) {
    uStack_11d = 0;
    uStack_120 = (undefined1)(iVar3 + 0x20);
    uStack_11f = 0x21;
    if (iVar2 == 0) {
      uStack_11e = 100;
      uStack_11c = 0;
    }
    else {
      uStack_11e = *(undefined1 *)(iVar2 + 0x38);
      uStack_11c = *(undefined4 *)(iVar2 + 0x34);
    }
    uStack_118 = FUN_0ca45da4();
    uStack_110 = param_5;
    uStack_10c = 0;
    uStack_108 = param_3;
    uStack_104 = param_4;
    (*(code *)**(undefined4 **)(param_1 + 0x38))(param_1,&uStack_120,iVar3 + 0x20);
  }
  return;
}


