// FUN_0c755db0 @ 0xc755db0  (thumb)

void FUN_0c755db0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  undefined2 uStack_10;
  uint uStack_c;
  undefined1 uStack_8;
  uint uStack_4;
  
  uVar1 = *(undefined1 *)(param_3 + 0x14);
  *(undefined1 *)(param_3 + 0x14) = 4;
  puVar2 = (undefined4 *)FUN_0c754fd0(param_3 + 0xe);
  if (puVar2 != (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)(param_3 + 0x16) << 0x1e) < 0) {
      uVar5 = puVar2[2] | 0x10000;
    }
    else {
      uVar5 = puVar2[2] & 0xfffeffff;
    }
    puVar2[2] = uVar5;
    uVar5 = (uint)*(byte *)(param_3 + 0x17);
    if (uVar5 == 1) {
      FUN_0c780c98(uRam2013bd98);
      FUN_0c72ad28(0x2013c134,puVar2);
      FUN_0c780ca8(uRam2013bd98);
      cVar4 = *(char *)(param_3 + 0x18);
      bVar7 = cVar4 == '\x02';
      if (bVar7) {
        cVar4 = '\x16';
      }
      if (bVar7) {
        *(char *)(param_3 + 0x18) = cVar4;
      }
      status_init(puVar2 + -2);
      uVar6 = FUN_0c752028(*(undefined1 *)(param_3 + 0x18));
      if (pcRam2013c168 != (code *)0x0) {
        uStack_18 = *(undefined4 *)(param_3 + 0xe);
        uStack_8 = 6;
        uStack_14 = *(undefined2 *)(param_3 + 0x12);
        uStack_12 = *(undefined1 *)(param_3 + 0x14);
        uStack_4 = 0;
        uStack_10 = 0xffff;
        uStack_c = uVar6;
        (*pcRam2013c168)(&uStack_18);
        status_init(param_3);
        return;
      }
    }
    else if (uVar5 == 2) {
      *(undefined1 *)(param_3 + 0x14) = uVar1;
      iVar3 = FUN_0c754fd0(param_3 + 0xe);
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | puVar2[2];
        FUN_0c780c98(uRam2013bd98);
        FUN_0c72ad28(0x2013c134,puVar2);
        FUN_0c780ca8(uRam2013bd98);
        status_init(puVar2 + -2);
        status_init(param_3);
        return;
      }
      uVar6 = *(undefined4 *)(param_3 + 0x12);
      *puVar2 = *(undefined4 *)(param_3 + 0xe);
      puVar2[1] = uVar6;
    }
    else if ((uVar5 == 0) && (pcRam2013c168 != (code *)0x0)) {
      uStack_18 = *(undefined4 *)(param_3 + 0xe);
      uStack_14 = *(undefined2 *)(param_3 + 0x12);
      uStack_12 = *(undefined1 *)(param_3 + 0x14);
      uStack_10 = 0xffff;
      uStack_8 = 5;
      uStack_c = uVar5;
      uStack_4 = uVar5;
      (*pcRam2013c168)(&uStack_18);
    }
  }
  status_init(param_3);
  return;
}


