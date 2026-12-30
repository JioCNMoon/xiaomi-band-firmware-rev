// FUN_0c2f2878 @ 0xc2f2878  (thumb)

int FUN_0c2f2878(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c21e814();
  iVar3 = *piVar1;
  if (param_5 != 0) {
    iVar2 = report_screen_on_count_power_event(0x90);
    if (iVar2 != 0) {
      FUN_0c223994(*(undefined4 *)(iVar3 + 0x40),iVar2);
      *(int *)(iVar2 + 0x88) = param_5;
      *(undefined4 *)(iVar2 + 0x8c) = param_6;
      *(int *)iVar2 = iVar2;
      FUN_0c223b84(iVar2,&UNK_0c3b20e9,param_1,param_2,param_3,param_4);
    }
    return iVar2;
  }
  return 0;
}


