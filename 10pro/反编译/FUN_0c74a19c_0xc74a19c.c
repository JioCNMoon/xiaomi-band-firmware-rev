// FUN_0c74a19c @ 0xc74a19c  (thumb)

undefined4 FUN_0c74a19c(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 *puStack_1c;
  
  FUN_0c72a26c(0x18,0x2cd9fb94);
  FUN_0c780c98(uRam2013bd98);
  puVar4 = (undefined4 *)FUN_0c72ad7c(iRam2013c110 + 8,0,6,*(undefined4 *)(param_1 + 2));
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0c72ac14(0x14);
    puVar6 = *(undefined4 **)(param_1 + 2);
    *puVar4 = *puVar6;
    iVar3 = iRam2013c110;
    *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar6 + 1);
    FUN_0c72ac34(iVar3 + 8,puVar4);
    FUN_0c747ec8(*(undefined4 *)(param_1 + 2),0,&UNK_0c80a281,0,0);
  }
  else if (*(short *)((int)puVar4 + 6) != 0) {
    uStack_20 = *param_1;
    if (puVar4[3] == 0) {
      uStack_1e = 1;
      puStack_1c = (undefined2 *)ctrl_data_init(2);
      *puStack_1c = *(undefined2 *)((int)puVar4 + 6);
      uVar2 = uRam2013bd98;
      *(short *)(puVar4 + 2) = *(short *)(puVar4 + 2) + 1;
      FUN_0c780ca8(uVar2);
    }
    else {
      uStack_1e = 0;
      puStack_1c = (undefined2 *)0x0;
      FUN_0c780ca8(uRam2013bd98);
    }
    FUN_0c74a048(&uStack_20);
    goto LAB_0c74a240;
  }
  puVar5 = (undefined2 *)FUN_0c72ac14(4);
  uVar1 = *param_1;
  puVar5[1] = 3;
  *puVar5 = uVar1;
  FUN_0c72ac34(puVar4 + 3);
  uVar2 = uRam2013bd98;
  *(short *)(puVar4 + 2) = *(short *)(puVar4 + 2) + 1;
  FUN_0c780ca8(uVar2);
LAB_0c74a240:
  FUN_0c72a308(0x18,0x2cd9fb94);
  return 1;
}


