// LE_Periodic_Advertising_Sync_Transfer_Received @ 0xc385840  (thumb)

void LE_Periodic_Advertising_Sync_Transfer_Received(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c38ee78();
  *(char *)(param_1 + 0x75b) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x75c) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  iVar1 = FUN_0c36741c(param_1 + 8,param_1 + 0x75b,2);
  if (iVar1 != 2) {
    uVar3 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x752) = *(int *)(param_1 + 0x752) + 1;
  return;
}


