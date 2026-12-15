// FUN_0cbb3d18 @ 0xcbb3d18  (thumb)

void FUN_0cbb3d18(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar4;
  int iVar5;
  uint uVar3;
  
  iVar5 = *piRam2014fb30;
  if (iVar5 + 8U < iVar5 + 0x28U) {
    iVar4 = *(int *)(iVar5 + 8);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar2 = (undefined2)uVar3;
      if (uVar3 == 0x400) {
        uVar2 = 0;
      }
      if (uVar3 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar2;
      }
    }
    iVar4 = *(int *)(iVar5 + 0xc);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar2 = (undefined2)uVar3;
      if (uVar3 == 0x400) {
        uVar2 = 0;
      }
      if (uVar3 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar2;
      }
    }
    iVar4 = *(int *)(iVar5 + 0x10);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar2 = (undefined2)uVar3;
      if (uVar3 == 0x400) {
        uVar2 = 0;
      }
      if (uVar3 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar2;
      }
    }
    iVar4 = *(int *)(iVar5 + 0x14);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar2 = (undefined2)uVar3;
      if (uVar3 == 0x400) {
        uVar2 = 0;
      }
      if (uVar3 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar2;
      }
    }
    iVar4 = *(int *)(iVar5 + 0x18);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar2 = (undefined2)uVar3;
      if (uVar3 == 0x400) {
        uVar2 = 0;
      }
      if (uVar3 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar2;
      }
    }
    iVar4 = *(int *)(iVar5 + 0x1c);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar2 = (undefined2)uVar3;
      if (uVar3 == 0x400) {
        uVar2 = 0;
      }
      if (uVar3 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar2;
      }
    }
    iVar4 = *(int *)(iVar5 + 0x20);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar2 = (undefined2)uVar3;
      if (uVar3 == 0x400) {
        uVar2 = 0;
      }
      if (uVar3 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar2;
      }
    }
    iVar5 = *(int *)(iVar5 + 0x24);
    if (iVar5 != 0) {
      uVar3 = *(uint *)(iVar5 + 8) & 0xff00;
      uVar2 = (undefined2)uVar3;
      if (uVar3 == 0x400) {
        uVar2 = 0;
      }
      if (uVar3 == 0x400) {
        *(undefined2 *)(iVar5 + 0x16) = uVar2;
      }
    }
  }
  puVar1 = (undefined4 *)FUN_0cbb5f3c(8);
  *(undefined2 *)((int)puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 7) = 0;
  *puVar1 = 0xcbb3749;
  *(undefined1 *)(puVar1 + 1) = 0x14;
  FUN_0cb609e4(uRam2014fa64,&UNK_0cb96781,&UNK_0cb96781,puVar1,1);
  return;
}


