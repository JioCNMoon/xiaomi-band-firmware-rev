// FUN_0c341490 @ 0xc341490  (thumb)

void FUN_0c341490(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar4 = 0x2c6fdafc;
LAB_0c3414a4:
      FUN_0c06b0e8(3,uVar4);
    }
  }
  else {
    for (iVar1 = iRam200ad424; iVar1 != 0x200ad420; iVar1 = *(int *)(iVar1 + 4)) {
      puVar2 = (undefined1 *)FUN_0c071170(0xc);
      if (puVar2 == (undefined1 *)0x0) {
        iVar1 = FUN_0c3413d0(3);
        if (iVar1 == 0) {
          return;
        }
        uVar4 = 0x2c6fdb29;
        goto LAB_0c3414a4;
      }
      iVar3 = FUN_0c071170(*(byte *)(param_1 + 10) + 0xc);
      if (iVar3 == 0) {
        FUN_0c070790(puVar2);
        iVar1 = FUN_0c3413d0(3);
        if (iVar1 == 0) {
          return;
        }
        uVar4 = 0x2c6fdb49;
        goto LAB_0c3414a4;
      }
      func_0x0c4349f0(iVar3,param_1,6);
      *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(param_1 + 6);
      *(undefined1 *)(iVar3 + 7) = *(undefined1 *)(param_1 + 7);
      *(undefined1 *)(iVar3 + 8) = *(undefined1 *)(param_1 + 8);
      *(undefined1 *)(iVar3 + 9) = *(undefined1 *)(param_1 + 9);
      *(undefined1 *)(iVar3 + 10) = *(undefined1 *)(param_1 + 10);
      func_0x0c4349f0(iVar3 + 0xb,param_1 + 0xb);
      *puVar2 = 0;
      puVar2[1] = *(undefined1 *)(iVar1 + 8);
      *(uint *)(puVar2 + 4) = *(byte *)(param_1 + 10) + 0xc;
      *(int *)(puVar2 + 8) = iVar3;
      __get_element_by_id(9,puVar2,0xc);
    }
  }
  return;
}


