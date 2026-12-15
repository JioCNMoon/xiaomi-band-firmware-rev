// cache_node_cache_create_cb_6 @ 0xc8ffd6c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int cache_node_cache_create_cb_6(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_3c;
  undefined1 uStack_20;
  
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 != iRam201196c4) {
    return param_1;
  }
  if (iVar5 != 0) {
    func_0x0c596e18(auStack_50,0,0x38);
    uStack_44 = 0x2ccd6e5c;
    uStack_4c = 6;
    uStack_48 = 8;
    puStack_3c = &UNK_0c90da5d;
    uStack_20 = 1;
    iVar4 = FUN_0c8a60b8();
    if (iVar4 == 0) {
      *(undefined1 *)(iVar5 + 10) = 0;
      FUN_0c90efc4(6);
    }
    else {
      *(undefined1 *)(iVar5 + 10) = 1;
      FUN_0c90ec30(auStack_50);
    }
  }
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    iVar5 = -1;
  }
  else {
    *puVar2 = 9;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar1 = cRam20118b18;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puRam200eb418;
      puVar3[2] = puVar2;
      *puVar3 = 0x200eb414;
      *puRam200eb418 = puVar3;
      puRam200eb418 = puVar3;
      if (cVar1 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,0xc8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar2);
    iVar5 = -2;
  }
  return iVar5;
}


