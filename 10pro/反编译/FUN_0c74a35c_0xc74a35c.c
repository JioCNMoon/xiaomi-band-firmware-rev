// FUN_0c74a35c @ 0xc74a35c  (thumb)

undefined4 FUN_0c74a35c(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  FUN_0c72a26c(0x18,0x2cd9fb70);
  uStack_20 = *param_1;
  uStack_1c = 0;
  FUN_0c780c98(uRam2013bd98);
  puVar2 = (undefined4 *)FUN_0c72ad7c(iRam2013c110 + 8,6,2,*(undefined4 *)(param_1 + 2));
  uVar1 = uRam2013bd98;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c72a0f0(0x2cc810fc);
    uStack_1e = 0;
    FUN_0c780ca8(uRam2013bd98);
  }
  else {
    if (*(ushort *)(puVar2 + 2) < 2) {
      if (puVar2[3] == 0) {
        puVar4 = (undefined4 *)ctrl_data_init(8);
        *puVar4 = *puVar2;
        *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar2 + 1);
        *(undefined2 *)((int)puVar4 + 6) = *(undefined2 *)((int)puVar2 + 6);
        FUN_0c747ea0();
      }
      puVar3 = (undefined2 *)FUN_0c72ac14(4);
      *puVar3 = *param_1;
      puVar3[1] = 5;
      FUN_0c72ac34(puVar2 + 3);
      FUN_0c780ca8(uRam2013bd98);
      goto LAB_0c74a3aa;
    }
    *(ushort *)(puVar2 + 2) = *(ushort *)(puVar2 + 2) - 1;
    uStack_1e = 1;
    FUN_0c780ca8(uVar1);
  }
  FUN_0c74a048(&uStack_20);
LAB_0c74a3aa:
  FUN_0c72a308(0x18,0x2cd9fb70);
  return 1;
}


