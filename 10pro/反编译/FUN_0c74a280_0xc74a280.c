// FUN_0c74a280 @ 0xc74a280  (thumb)

void FUN_0c74a280(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uStack_30;
  ushort uStack_2e;
  undefined2 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c72a26c(0x18,0x2cd9fb84);
  if (iRam2013c110 != 0) {
    FUN_0c780c98(uRam2013bd98);
    iVar1 = FUN_0c72ad7c(iRam2013c110 + 8,0,6,param_3);
    if (iVar1 != 0) {
      uStack_24 = *(undefined4 *)(iVar1 + 0x10);
      uStack_28 = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      if (param_1 == 5) {
        *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(param_3 + 6);
      }
      else {
        FUN_0c72ad28(iRam2013c110 + 8,iVar1);
        status_init(iVar1 + -8);
      }
    }
    FUN_0c780ca8(uRam2013bd98);
    while (puVar2 = (undefined2 *)FUN_0c72acd0(&uStack_28), puVar2 != (undefined2 *)0x0) {
      uStack_30 = *puVar2;
      if (puVar2[1] == 5) {
        uStack_2e = 1;
      }
      else {
        uStack_2e = (ushort)(param_1 == 5);
      }
      puStack_2c = (undefined2 *)ctrl_data_init(2);
      *puStack_2c = *(undefined2 *)(param_3 + 6);
      FUN_0c74a048(&uStack_30);
      status_init(puVar2 + -4);
    }
  }
  status_init(param_3);
  FUN_0c72a308(0x18,0x2cd9fb84);
  return;
}


