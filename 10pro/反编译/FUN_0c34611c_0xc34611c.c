// FUN_0c34611c @ 0xc34611c  (thumb)

int FUN_0c34611c(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined1 uStack_1a;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x2c);
  uStack_1c = (ushort)*(byte *)(iVar1 + 4);
  uStack_20 = *(undefined4 *)(iVar1 + 8);
  uStack_1a = 7;
  uStack_24 = param_2;
  uStack_23 = param_3;
  do {
    iVar1 = hVi(*(undefined4 *)(iVar1 + 0xc),&uStack_20,&uStack_24,2);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c130d20(1,0x2cb6c62c,iVar1,iVar2);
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


