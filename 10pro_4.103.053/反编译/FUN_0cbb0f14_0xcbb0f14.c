// FUN_0cbb0f14 @ 0xcbb0f14  (thumb)

void FUN_0cbb0f14(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  
  while (iVar2 = FUN_0cb5fec8(*piRam2014fb30 + 0x28), iVar2 != 0) {
    uVar5 = (uint)*(byte *)(iVar2 + 9);
    if (uVar5 < 3) {
      if (uVar5 != 0) {
        if (*(short *)(iVar2 + 0x14) != 0) {
          FUN_0cbaf4f0(*(short *)(iVar2 + 0x14),0x13);
        }
        if (*(short *)(iVar2 + 0x10) != 0) {
          FUN_0cbaf4f0(*(short *)(iVar2 + 0x10),0x11);
        }
        FUN_0cbaf534(iVar2 + 0x10);
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0;
      }
    }
    else if (uVar5 - 3 < 2) {
      FUN_0cbb3400(iVar2,1);
    }
    *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) & 0xfbff;
  }
  FUN_0cbb0e7c();
  FUN_0cb79bf4(0x11,0);
  FUN_0cb79bf4(0x13,0);
  FUN_0cb7244c(0x2ce9d93c);
  FUN_0cb99a24(&UNK_0cbb30fd);
  if (-1 < (int)((uint)*(ushort *)(*piRam2014fb30 + 6) << 0x1e)) {
    return;
  }
  iVar2 = *piRam2014fb30;
  if (iVar2 + 8U < iVar2 + 0x28U) {
    iVar4 = *(int *)(iVar2 + 8);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar3 = (undefined2)uVar5;
      if (uVar5 == 0x400) {
        uVar3 = 0;
      }
      if (uVar5 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar3;
      }
    }
    iVar4 = *(int *)(iVar2 + 0xc);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar3 = (undefined2)uVar5;
      if (uVar5 == 0x400) {
        uVar3 = 0;
      }
      if (uVar5 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar3;
      }
    }
    iVar4 = *(int *)(iVar2 + 0x10);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar3 = (undefined2)uVar5;
      if (uVar5 == 0x400) {
        uVar3 = 0;
      }
      if (uVar5 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar3;
      }
    }
    iVar4 = *(int *)(iVar2 + 0x14);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar3 = (undefined2)uVar5;
      if (uVar5 == 0x400) {
        uVar3 = 0;
      }
      if (uVar5 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar3;
      }
    }
    iVar4 = *(int *)(iVar2 + 0x18);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar3 = (undefined2)uVar5;
      if (uVar5 == 0x400) {
        uVar3 = 0;
      }
      if (uVar5 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar3;
      }
    }
    iVar4 = *(int *)(iVar2 + 0x1c);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar3 = (undefined2)uVar5;
      if (uVar5 == 0x400) {
        uVar3 = 0;
      }
      if (uVar5 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar3;
      }
    }
    iVar4 = *(int *)(iVar2 + 0x20);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar4 + 8) & 0xff00;
      uVar3 = (undefined2)uVar5;
      if (uVar5 == 0x400) {
        uVar3 = 0;
      }
      if (uVar5 == 0x400) {
        *(undefined2 *)(iVar4 + 0x16) = uVar3;
      }
    }
    iVar2 = *(int *)(iVar2 + 0x24);
    if (iVar2 != 0) {
      uVar5 = *(uint *)(iVar2 + 8) & 0xff00;
      uVar3 = (undefined2)uVar5;
      if (uVar5 == 0x400) {
        uVar3 = 0;
      }
      if (uVar5 == 0x400) {
        *(undefined2 *)(iVar2 + 0x16) = uVar3;
      }
    }
  }
  puVar1 = (undefined4 *)FUN_0cbb5f3c(8);
  *(undefined2 *)((int)puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 7) = 0;
  *puVar1 = &UNK_0cbb3749;
  *(undefined1 *)(puVar1 + 1) = 0x14;
  FUN_0cb609e4(uRam2014fa64,0xcb96781,0xcb96781,puVar1,1);
  return;
}


