// FUN_0c37bd54 @ 0xc37bd54  (thumb)

void FUN_0c37bd54(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = (uint)*(byte *)((int)param_2 + 0x13);
  uVar4 = *param_2;
  cVar1 = *(char *)(param_1 + 0xd);
  if (uVar3 - 1 < 100) {
    iVar2 = FUN_0c3725c0(param_1,param_2,uVar4,0);
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2cb73b50,0x2cb73764,uVar4,uVar3);
      return;
    }
    FUN_0c130d20(7,0x2cb73b68,0x2cb73764,uVar3,uVar4);
    FUN_0c37b8b8(param_1,uVar4,uVar3,cVar1 == '\x02');
    iVar2 = EVENT_BLE_PAIR_REQ(param_1);
    if (((iVar2 != 0) && (-1 < *(int *)(param_1 + 0x10))) &&
       ((cVar1 == '\x02' || (*(char *)(param_1 + 0xd) != '\0')))) {
      FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0x78,uRam2cdc30a4);
      FUN_0c130d20(7,0x2cb7389c,0x2cb73764,*(undefined1 *)(param_1 + 0x7c),
                   *(undefined4 *)(param_1 + 0x78));
    }
  }
  return;
}


