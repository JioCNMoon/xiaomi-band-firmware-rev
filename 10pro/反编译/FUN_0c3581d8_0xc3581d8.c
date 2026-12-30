// FUN_0c3581d8 @ 0xc3581d8  (thumb)

int FUN_0c3581d8(undefined1 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined2 uStack_22;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  uStack_2b = *param_2;
  iVar1 = *(int *)(iRam201090a8 + 0x2c);
  uStack_28 = *(undefined4 *)(iVar1 + 8);
  puStack_20 = &uStack_2c;
  uStack_24 = (ushort)*(byte *)(iVar1 + 4);
  uStack_22 = 0;
  uStack_1c = 2;
  uStack_2c = param_1;
  do {
    iVar1 = (**(code **)**(undefined4 **)(iVar1 + 0xc))(*(undefined4 **)(iVar1 + 0xc),&uStack_28,1);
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


