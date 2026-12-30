// FUN_0c345fa8 @ 0xc345fa8  (thumb)

int FUN_0c345fa8(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_29;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined1 uStack_22;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x2c);
  uStack_24 = (ushort)*(byte *)(iVar1 + 4);
  uStack_28 = *(undefined4 *)(iVar1 + 8);
  uStack_22 = 7;
  uStack_29 = param_2;
  do {
    iVar1 = FUN_0c0e1b88(*(undefined4 *)(iVar1 + 0xc),&uStack_28,&uStack_29,1,param_3,1);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c130d20(3,0x2cb6c510,iVar1,iVar2);
    if (iVar2 == 1) {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0xc) + 4))();
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb6c53c);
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
    iVar1 = *(int *)(param_1 + 0x2c);
  } while( true );
}


