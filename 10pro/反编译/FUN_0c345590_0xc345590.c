// FUN_0c345590 @ 0xc345590  (thumb)

int FUN_0c345590(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  
  iVar3 = 0;
  pbVar2 = *(byte **)(param_1 + 0x24);
  uStack_30 = *(undefined4 *)(pbVar2 + 4);
  puStack_28 = &uStack_34;
  uStack_34 = (undefined1)param_2;
  uStack_24 = 2;
  uStack_2a = 0;
  uStack_2c = (ushort)*pbVar2;
  uStack_33 = param_3;
  do {
    iVar1 = (**(code **)**(undefined4 **)(pbVar2 + 8))(*(undefined4 **)(pbVar2 + 8),&uStack_30,1);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c130d20(1,0x2cb6c0b8,param_2,iVar1,iVar3);
    if (iVar3 == 1) {
      iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + 8) + 4))();
      if (iVar3 < 0) {
        FUN_0c130d20(1,0x2cb6c0f0);
        FUN_0c0ee7f0(1000);
        FUN_0c0ee7f0(1000);
        iVar3 = 2;
      }
      else {
        FUN_0c0ee7f0(1000);
        iVar3 = 2;
      }
    }
    else {
      if (iVar3 == 2) {
        return iVar1;
      }
      iVar3 = 1;
    }
    pbVar2 = *(byte **)(param_1 + 0x24);
  } while( true );
}


