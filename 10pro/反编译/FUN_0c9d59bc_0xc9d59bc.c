// FUN_0c9d59bc @ 0xc9d59bc  (thumb)

void FUN_0c9d59bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0ca00be0();
  iVar2 = FUN_0c9b8a34(param_1);
  if (((iVar2 == 0) || (*(char *)(iVar2 + 0x74) == '\0')) || (*(int *)(iVar2 + 0x78) == 0)) {
    FUN_0c9b91f0(iVar2);
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  else {
    OPEN_SLEEP(*(undefined4 *)(param_1 + 0x4c),iVar2);
    FUN_0c9b9200(param_1,iVar2);
    FUN_0c9b91f0(iVar2);
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0c9c77b8();
    uVar3 = func_0x0ca008f0(uVar1);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0c9d5274();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0c9c1224();
  }
  aod_alarm_cb(param_1);
  uVar1 = func_0x0ca008f0(uVar1);
  FUN_0c130d20(6,0x2ccb4898,0x2cbcb09c,0x2cdbf0f8,uVar1,uVar3);
  return;
}


