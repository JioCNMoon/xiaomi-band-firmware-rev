// FUN_0c75550c @ 0xc75550c  (thumb)

undefined4 FUN_0c75550c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  
  FUN_0c72a0f0(0x2cc8187c,*(undefined1 *)(param_1 + 0xb),*(undefined1 *)(param_1 + 10),
               *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 8),
               *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 6));
  iVar2 = FUN_0c7552ec(param_1 + 6,0);
  if (iVar2 != 0) {
    FUN_0c780c98(uRam2013bd98);
    iVar1 = iRam2013c124;
    *(undefined1 *)(iVar2 + 0xf7) = *(undefined1 *)(param_1 + 0x1c);
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar2 + 0xe7) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar2 + 0xeb) = uVar6;
    *(undefined4 *)(iVar2 + 0xef) = uVar3;
    *(undefined4 *)(iVar2 + 0xf3) = uVar5;
    *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) & 0xfffffff7 | 1;
    if (iVar1 != iVar2) {
      FUN_0c72ad28(0x2013c124,iVar2);
      FUN_0c72ac60(0x2013c124,iVar2);
    }
    FUN_0c780ca8(uRam2013bd98);
    if (pcRam2013c198 != (code *)0x0) {
      (*pcRam2013c198)(iVar2);
    }
    if (*(char *)(param_1 + 0x1e) != '\0') {
      *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) | 0x4000;
    }
    FUN_0c7545ac(iVar2,&UNK_0c8140c9,1000,0,1);
    *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) & 0xffffbfff;
    if (((*(char *)(iVar2 + 0x10e) == '\0') && (*(char *)(param_1 + 0x1e) == '\0')) &&
       ((uRam2013c2a8 & 0x300) == 0x300)) {
      puVar4 = (undefined4 *)ctrl_data_init(6);
      *puVar4 = *(undefined4 *)(param_1 + 6);
      *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_1 + 10);
      uStack_2c = *(undefined4 *)(param_1 + 6);
      uStack_28 = *(undefined2 *)(param_1 + 10);
      uStack_24 = 0;
      uStack_26 = 2;
      FUN_0c750f6c(puVar4,0x831d0419,&uStack_2c,10,&UNK_0c812d31);
    }
  }
  return 0;
}


