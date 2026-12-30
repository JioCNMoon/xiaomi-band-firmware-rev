// FUN_0c358284 @ 0xc358284  (thumb)

int FUN_0c358284(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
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
  
  iVar2 = 0;
  puStack_30 = &uStack_39;
  iVar1 = *(int *)(iRam201090a8 + 0x2c);
  uStack_38 = *(undefined4 *)(iVar1 + 8);
  uStack_2c = 1;
  uStack_28 = *(undefined4 *)(iVar1 + 8);
  uStack_34 = (ushort)*(byte *)(iVar1 + 4);
  uStack_32 = 0;
  uStack_22 = 1;
  uStack_24 = (ushort)*(byte *)(iVar1 + 4);
  uStack_39 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  do {
    iVar1 = (**(code **)**(undefined4 **)(iVar1 + 0xc))(*(undefined4 **)(iVar1 + 0xc),&uStack_38,2);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c130d20(3,0x2cb6f934,iVar1);
    if (iVar2 == 1) {
      iVar1 = (**(code **)(**(int **)(*(int *)(iRam201090a8 + 0x2c) + 0xc) + 4))();
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb6f960);
        FUN_0c135d0c(1000);
        FUN_0c135d0c(1000);
        iVar2 = 2;
      }
      else {
        FUN_0c135d0c(1000);
        iVar2 = 2;
      }
    }
    else {
      if (iVar2 == 2) {
        return iVar1;
      }
      iVar2 = 1;
    }
    iVar1 = *(int *)(iRam201090a8 + 0x2c);
  } while( true );
}


