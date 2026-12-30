// FUN_0c33d31c @ 0xc33d31c  (thumb)

int FUN_0c33d31c(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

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
  
  puStack_30 = &uStack_39;
  uStack_22 = 0x80;
  iVar2 = 0;
  uStack_38 = *(undefined4 *)(param_1 + 0x48);
  uStack_32 = 0x40;
  uStack_2c = 1;
  uStack_34 = (ushort)*(byte *)(param_1 + 0x44);
  uStack_39 = param_2;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  uStack_20 = param_4;
  uStack_1c = param_3;
  while( true ) {
    while( true ) {
      iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x3c))
                        (*(undefined4 **)(param_1 + 0x3c),&uStack_38,2);
      if (-1 < iVar1) {
        return iVar1;
      }
      FUN_0c130d20(0,0x2cb67584,iVar1);
      if (iVar2 != 1) break;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
      if (iVar2 < 0) {
        FUN_0c130d20(6,0x2cb675a4,0x2cd066e8);
        FUN_0c135d0c(1000);
        FUN_0c135d0c(1000);
        iVar2 = 2;
      }
      else {
        FUN_0c135d0c(1000);
        iVar2 = 2;
      }
    }
    if (iVar2 == 2) break;
    iVar2 = 1;
  }
  return iVar1;
}


