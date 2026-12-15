// FUN_0c40b058 @ 0xc40b058  (thumb)

void FUN_0c40b058(int *param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  iVar1 = param_1[0x2b];
  if ((iVar1 == 0) || ((*(ushort *)(iVar1 + 4) == param_4 && (*(ushort *)(iVar1 + 6) == param_5))))
  {
    return;
  }
  iVar1 = func_0x0c596fd0(param_4,param_5,0x10,0);
  func_0x0c597520(iVar1,0);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c597118(param_1[2],iVar1);
  func_0x0c595dd0(param_1[0x2b]);
  param_1[0x2b] = iVar1;
  param_1[0x16] = param_2;
  param_1[0x17] = param_3;
  param_1[0x18] = param_4;
  param_1[0x19] = param_5;
  func_0x0c595e38(param_1[2]);
  func_0x0c596248(param_1[2],param_4,param_5);
  FUN_0c43ff90(param_1);
  iVar1 = param_1[0x1a];
  if (iVar1 == 0) {
LAB_0c440330:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x128);
  }
  else {
    iVar2 = *param_1;
    if (*(int *)(iVar1 + 0xd8) != *(int *)(iVar1 + 0xdc)) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xe4);
      if (UNRECOVERED_JUMPTABLE != (code *)&UNK_0c43b70d) {
        (*UNRECOVERED_JUMPTABLE)
                  (param_1,4,UNRECOVERED_JUMPTABLE,iVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                   unaff_r8,in_lr);
        goto LAB_0c440330;
      }
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
      if (*(code **)(iVar2 + 0xe8) == (code *)&UNK_0c431385) {
        if (*(char *)((int)param_1 + 0x13) != '\x01') {
LAB_0c440352:
          if (*(code **)(iVar2 + 0xf0) == (code *)&UNK_0c43139d) {
            *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xe7;
          }
          else {
            (**(code **)(iVar2 + 0xf0))(param_1,0x18);
            iVar2 = *param_1;
          }
          goto LAB_0c440318;
        }
      }
      else {
        iVar1 = (**(code **)(iVar2 + 0xe8))(param_1);
        if (iVar1 == 0) {
          iVar2 = *param_1;
          goto LAB_0c440352;
        }
      }
      FUN_0c4535e8(param_1);
      func_0x0c596038(param_1[2]);
      iVar2 = *param_1;
    }
LAB_0c440318:
    UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x128);
  }
  if (UNRECOVERED_JUMPTABLE != (code *)&UNK_0c4313dd) {
                    /* WARNING: Could not recover jumptable at 0x0c440346. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,1);
    return;
  }
  *(undefined1 *)((int)param_1 + 0x13) = 1;
  return;
}


