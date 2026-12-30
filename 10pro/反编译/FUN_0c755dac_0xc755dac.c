// FUN_0c755dac @ 0xc755dac  (thumb)

void FUN_0c755dac(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined2 uStack_28;
  uint uStack_24;
  undefined1 uStack_20;
  uint uStack_1c;
  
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
        uStack_30 = *(undefined4 *)(param_3 + 0xe);
        uStack_20 = 6;
        uStack_2c = *(undefined2 *)(param_3 + 0x12);
        uStack_2a = *(undefined1 *)(param_3 + 0x14);
        uStack_1c = 0;
        uStack_28 = 0xffff;
        uStack_24 = uVar6;
        (*pcRam2013c168)(&uStack_30);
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
      uStack_30 = *(undefined4 *)(param_3 + 0xe);
      uStack_2c = *(undefined2 *)(param_3 + 0x12);
      uStack_2a = *(undefined1 *)(param_3 + 0x14);
      uStack_28 = 0xffff;
      uStack_20 = 5;
      uStack_24 = uVar5;
      uStack_1c = uVar5;
      (*pcRam2013c168)(&uStack_30);
    }
  }
  status_init(param_3);
  return;
}


