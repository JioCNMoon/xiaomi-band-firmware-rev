// photo_list @ 0xc38abf0  (thumb)

void photo_list(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar2 = 0;
  FUN_0c38c7a4();
  FUN_0c38aa70(param_1);
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  alarm_start_wake_up_itlg_reminder
            (&iStack_24,param_1[0x94] - param_1[0x93] >> 2,param_3,param_1[0x93],param_5);
  FUN_0c3832f8(param_1,&iStack_24);
  while( true ) {
    if ((uint)(iStack_20 - iStack_24 >> 4) <= uVar2) break;
    FUN_0c418628(*(undefined4 *)(param_1[0x93] + uVar2 * 4),iStack_24 + uVar2 * 0x10);
    uVar2 = uVar2 + 1;
  }
  FUN_0c187518(&iStack_24);
  piVar5 = (int *)param_1[0x94];
  piVar3 = (int *)param_1[0x93];
  while (piVar5 != piVar3) {
    iVar4 = *piVar3;
    iVar1 = (**(code **)(*param_1 + 0xcc))(param_1);
    if (iVar1 != 0) {
      FUN_0c3ef868(*(undefined4 *)(iVar4 + 0x22c));
    }
    fill_base_info(iVar4);
    FUN_0c38ec3c(iVar4);
    piVar3 = piVar3 + 1;
  }
  return;
}


