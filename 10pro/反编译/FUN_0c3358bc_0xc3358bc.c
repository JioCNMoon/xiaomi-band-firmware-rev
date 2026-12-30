// FUN_0c3358bc @ 0xc3358bc  (thumb)

int FUN_0c3358bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  uStack_28 = *(undefined4 *)(*(byte **)(param_1 + 0x1c) + 4);
  uStack_22 = 0;
  uStack_24 = (ushort)**(byte **)(param_1 + 0x1c);
  uStack_20 = param_2;
  uStack_1c = param_3;
  while( true ) {
    while( true ) {
      iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x20))
                        (*(undefined4 **)(param_1 + 0x20),&uStack_28,1);
      if (-1 < iVar1) {
        return iVar1;
      }
      FUN_0c130d20(3,0x2cb63cb8,**(undefined1 **)(param_1 + 0x1c),iVar1,iVar2);
      if (iVar2 != 1) break;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 4))();
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb63cf4);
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


