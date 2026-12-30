// FUN_0c35ca90 @ 0xc35ca90  (thumb)

int FUN_0c35ca90(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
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
  
  pbVar1 = *(byte **)(iRam20109174 + 0x2c);
  puStack_30 = &uStack_39;
  uStack_38 = *(undefined4 *)(pbVar1 + 4);
  iVar3 = 0;
  uStack_2c = 1;
  uStack_32 = 0;
  uStack_34 = (ushort)*pbVar1;
  uStack_28 = *(undefined4 *)(pbVar1 + 4);
  uStack_22 = 1;
  uStack_24 = (ushort)*pbVar1;
  uStack_39 = param_2;
  uStack_20 = param_4;
  uStack_1c = param_3;
  do {
    iVar2 = (**(code **)**(undefined4 **)(pbVar1 + 8))(*(undefined4 **)(pbVar1 + 8),&uStack_38,2);
    if (-1 < iVar2) {
      return iVar2;
    }
    FUN_0c130d20(3,0x2cb70508,iVar2);
    if (iVar3 == 1) {
      iVar3 = (**(code **)(**(int **)(*(int *)(iRam20109174 + 0x2c) + 8) + 4))();
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb7052c);
        FUN_0c135d0c(1000);
        FUN_0c135d0c(1000);
        iVar3 = 2;
      }
      else {
        FUN_0c135d0c(1000);
        iVar3 = 2;
      }
    }
    else {
      if (iVar3 == 2) {
        return iVar2;
      }
      iVar3 = 1;
    }
    pbVar1 = *(byte **)(iRam20109174 + 0x2c);
  } while( true );
}


