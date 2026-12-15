// cache_node_cache_create_cb @ 0xc8ffd6d  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cache_node_cache_create_cb(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined1 uStack_20;
  
  iVar10 = *(int *)(param_1 + 4);
  if (iVar10 != *_DAT_0c8ffdd0) {
    return param_1;
  }
  if (iVar10 != 0) {
    func_0x0c596e18(auStack_50,0,0x38);
    uStack_44 = _DAT_0c8ffdd4;
    uStack_4c = 6;
    uStack_48 = 8;
    uStack_3c = _DAT_0c8ffdd8;
    uStack_20 = 1;
    iVar8 = func_0x0c8a60b8();
    if (iVar8 == 0) {
      *(undefined1 *)(iVar10 + 10) = 0;
      func_0x0c90efc4(6);
    }
    else {
      *(undefined1 *)(iVar10 + 10) = 1;
      func_0x0c90ec30(auStack_50);
    }
  }
  puVar5 = (undefined4 *)func_0x0ca57fd4(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    iVar10 = -1;
  }
  else {
    *puVar5 = 9;
    puVar5[1] = 0;
    puVar5[2] = 0;
    piVar6 = (int *)func_0x0ca57fd4(0xc);
    pcVar2 = _DAT_0c8f74fc;
    iVar10 = _DAT_0c8f74f8;
    if (piVar6 != (int *)0x0) {
      puVar9 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
      cVar1 = *_DAT_0c8f74fc;
      piVar6[1] = (int)puVar9;
      piVar6[2] = (int)puVar5;
      *piVar6 = iVar10;
      *puVar9 = piVar6;
      *(int **)(iVar10 + 4) = piVar6;
      uVar4 = _DAT_0c8f7508;
      uVar3 = _DAT_0c8f7500;
      if (cVar1 == '\0') {
        uVar7 = *_DAT_0c8f7504;
        *pcVar2 = '\x01';
        func_0x0c27e970(uVar7,uVar3,uVar4);
      }
      func_0x0c27ea2c(_DAT_0c8f7500);
      return 0;
    }
    func_0x0ca57f88(puVar5);
    iVar10 = -2;
  }
  return iVar10;
}


