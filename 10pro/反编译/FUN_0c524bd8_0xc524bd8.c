// FUN_0c524bd8 @ 0xc524bd8  (thumb)

void FUN_0c524bd8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar6;
  undefined4 *puVar5;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    iVar2 = 0;
    func_0x0c4c8960(*(undefined4 *)((bRam20118df9 - 1) * 4 + 0x20118e98),1);
    bRam20118df9 = bRam20118df9 - 1;
    uVar6 = (uint)bRam20118df9;
    *(undefined1 *)(uVar6 + 0x20118e08) = 0;
    if (uVar6 == 0) {
      puVar4 = (undefined4 *)0x20118e70;
      do {
        puVar5 = puVar4 + 1;
        func_0x0c4c8960(*puVar4,1);
        puVar4 = puVar5;
      } while (puVar5 != (undefined4 *)0x20118e98);
    }
    else {
      puVar4 = (undefined4 *)0x20118e70;
      do {
        if (iVar2 < (int)uVar6) {
          func_0x0c4c8960();
        }
        else {
          func_0x0c4c91b0(*puVar4,1);
        }
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar2 != 10);
    }
    if (bRam20118df9 == 0) {
      func_0x0c4c8960(uRam20118e54,1);
      func_0x0c4c91b0(uRam20118e50,1);
      uVar1 = uRam20118e50;
      uVar3 = FUN_0c125c38(0x2cbc7eb0);
      func_0x0c4c9490(uVar1,uVar3);
      return;
    }
  }
  return;
}


