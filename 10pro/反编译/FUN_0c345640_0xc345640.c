// FUN_0c345640 @ 0xc345640  (thumb)

int FUN_0c345640(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int in_r12;
  undefined1 uStack_39;
  undefined4 uStack_38;
  ushort uStack_34;
  undefined2 uStack_32;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pbVar2 = *(byte **)(param_1 + 0x24);
  uStack_38 = *(undefined4 *)(pbVar2 + 4);
  puStack_30 = &uStack_39;
  uStack_2c = 1;
  uStack_32 = (undefined2)in_r12;
  uStack_34 = (ushort)*pbVar2;
  uStack_28 = *(undefined4 *)(pbVar2 + 4);
  uStack_22 = 1;
  uStack_24 = (ushort)*pbVar2;
  uStack_39 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  do {
    iVar1 = (**(code **)**(undefined4 **)(pbVar2 + 8))(*(undefined4 **)(pbVar2 + 8),&uStack_38,2);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c130d20(1,0x2cb6c110,uStack_39,iVar1,in_r12);
    if (in_r12 == 1) {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + 8) + 4))();
      if (iVar1 < 0) {
        FUN_0c130d20(1,0x2cb6c148);
        FUN_0c0ee7f0(1000);
        FUN_0c0ee7f0(1000);
        in_r12 = 2;
      }
      else {
        FUN_0c0ee7f0(1000);
        in_r12 = 2;
      }
    }
    else {
      if (in_r12 == 2) {
        return iVar1;
      }
      in_r12 = 1;
    }
    pbVar2 = *(byte **)(param_1 + 0x24);
  } while( true );
}


