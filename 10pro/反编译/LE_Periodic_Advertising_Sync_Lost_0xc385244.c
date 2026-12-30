// LE_Periodic_Advertising_Sync_Lost @ 0xc385244  (thumb)

void LE_Periodic_Advertising_Sync_Lost(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c38ee78();
  iVar1 = FUN_0c36741c(param_1 + 8,param_2,0x80);
  if (iVar1 != 0x80) {
    uVar3 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x754) = *(int *)(param_1 + 0x754) + 1;
  return;
}


