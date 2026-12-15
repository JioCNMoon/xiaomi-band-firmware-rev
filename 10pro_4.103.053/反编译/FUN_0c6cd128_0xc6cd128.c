// FUN_0c6cd128 @ 0xc6cd128  (thumb)

undefined4 * FUN_0c6cd128(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  
  iVar1 = func_0x0c597408();
  iVar2 = func_0x0c597298();
  puVar3 = (undefined4 *)func_0x0c596478();
  puVar7 = puVar3;
  if (0 < (int)puVar3) {
    puVar9 = (undefined4 *)0x0;
    do {
      while( true ) {
        iVar4 = func_0x0c597210(iVar2,puVar9);
        uVar5 = func_0x0c597210(iVar4,0);
        uVar6 = func_0x0c597210(iVar4,1);
        if (iVar1 == iVar4) break;
        func_0x0c595f40();
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar7 = (undefined4 *)func_0x0c595f40(uVar6,1);
        if (puVar9 == puVar3) goto LAB_0c6cd192;
      }
      func_0x0c596678(uVar5,1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar7 = (undefined4 *)func_0x0c596678(uVar6,1);
    } while (puVar9 != puVar3);
  }
LAB_0c6cd192:
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 != 0) {
    *(char *)(iVar2 + 0x18) = (char)*(undefined4 *)(iVar1 + 0x18);
    pcVar8 = pcRam20101308 + 0x10;
    if (*pcRam20101308 == '\0') {
      FUN_0c390c28();
    }
    puVar3 = (undefined4 *)func_0x0c5971d0(pcVar8);
    puVar7 = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x1;
      *puVar3 = 0xc6ccb31;
      puVar3[1] = iVar2;
      *(undefined1 *)(puVar3 + 2) = 0;
    }
    return puVar7;
  }
  return puVar7;
}


