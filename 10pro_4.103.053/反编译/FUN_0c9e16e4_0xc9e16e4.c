// FUN_0c9e16e4 @ 0xc9e16e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e7970) */
/* WARNING: Removing unreachable block (ram,0x0c9e797c) */
/* WARNING: Removing unreachable block (ram,0x0c9e7988) */
/* WARNING: Removing unreachable block (ram,0x0c9e7990) */
/* WARNING: Removing unreachable block (ram,0x0c9e7992) */

void FUN_0c9e16e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  if (*(int *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x70) = 0xc00;
    iVar2 = iRam200b8080;
    iVar4 = iRam200b8080 + -0xc00;
    *(int *)(param_1 + 0x74) = iVar4;
    *(int *)(param_1 + 0x78) = iVar4;
    puVar5 = (undefined4 *)(iVar2 - 0xbf9U & 0xfffffff8);
    puVar3 = &stack0xfffffff4;
    if (&stack0xfffffff0 <= &stack0xfffffff4) {
      puVar3 = &stack0xfffffff0;
    }
    iVar2 = ((uint)puVar3 & 0xfffffff8) - (int)puVar5;
    if (iVar2 != 0) {
      puVar6 = puVar5;
      do {
        puVar7 = puVar6 + 2;
        *puVar6 = 0xdeadbeef;
        puVar6[1] = 0xdeadbeef;
        puVar6 = puVar7;
      } while ((undefined4 *)(iVar2 + (int)puVar5) != puVar7);
    }
    return;
  }
  iVar4 = *(int *)(param_1 + 0x70) + -0xe0;
  iVar2 = *(int *)(param_1 + 0x78) + iVar4;
  *(int *)(param_1 + 0xcc) = iVar2;
  func_0x0cbbb510(iVar2,0,0xe0,iVar4,param_4);
  **(int **)(param_1 + 0xcc) = *(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x70);
  *(int *)(*(int *)(param_1 + 0xcc) + 0x70) = *(int *)(param_1 + 0x74) + 0x4c;
  *(uint *)(*(int *)(param_1 + 0xcc) + 0x90) = *(uint *)(param_1 + 0x40) & 0xfffffffe;
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x94) = 0x1000000;
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c) = 0xffffffed;
  isThreadModePrivileged();
  cVar1 = isUsingMainStack();
  *(uint *)(*(int *)(param_1 + 0xcc) + 0x28) = (uint)(byte)((cVar1 != '\x01') << 1);
  *(uint *)(*(int *)(param_1 + 0xcc) + 0xd8) = *(uint *)(*(int *)(param_1 + 0xcc) + 0xd8) | 0x40000;
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 4) = 0;
  return;
}


