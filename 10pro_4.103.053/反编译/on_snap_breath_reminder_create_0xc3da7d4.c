// on_snap_breath_reminder_create @ 0xc3da7d4  (thumb)

void on_snap_breath_reminder_create(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c3a09a0(param_2);
  if (iVar1 == 0) {
    iVar1 = ps_record_2(1,0x1c);
    uVar3 = 0xd9;
    if (iVar1 != 0) {
      *(int *)iVar1 = iVar1;
      *(int *)(iVar1 + 4) = iVar1;
      *(undefined1 *)(iVar1 + 0x14) = 0;
      *(int *)(iVar1 + 8) = param_2;
      FUN_0c3a1014(param_2);
      uVar3 = FUN_0c3a0e60();
      iVar2 = FUN_0c2813a0(uVar3,iVar1 + 0x18);
      if (iVar2 == 0) {
        if (param_2 != 0) {
          *(int *)(param_2 + 0x18) = iVar1;
          return;
        }
        FUN_0ca4ef74(3,0x2cc0aedc);
        return;
      }
      FUN_0ca57f88(iVar1);
      uVar3 = 0xe4;
    }
    FUN_0c3da664(3,0x2cc19e88,0x2cc19efc,uVar3,uVar3);
  }
  return;
}


