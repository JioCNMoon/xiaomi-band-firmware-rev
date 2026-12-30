// FUN_0c14db30 @ 0xc14db30  (thumb)

undefined4 * FUN_0c14db30(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_2 + 0x20);
  iVar4 = (iVar3 + 0xf + *(int *)(param_2 + 0x24) * 2) * 4;
  puVar2 = (undefined4 *)FUN_0c14da68(param_1,iVar4);
  if (puVar2 != (undefined4 *)0x0) {
    func_0x0c4349f0(puVar2,param_2 + ~*(uint *)(param_2 + 0x20) * 4,iVar4);
    puVar2 = puVar2 + iVar3 + 1;
    *puVar2 = 1;
    iVar4 = *(int *)(param_1 + 0x18);
    *(undefined1 *)(puVar2 + 1) = 2;
    piVar1 = (int *)(iVar4 + 0x50);
    iVar3 = *piVar1;
    *(undefined4 **)(iVar3 + 4) = puVar2 + 2;
    puVar2[2] = iVar3;
    puVar2[3] = piVar1;
    *(undefined4 **)(iVar4 + 0x50) = puVar2 + 2;
    *(undefined1 *)(puVar2 + 6) = 0;
    if (puVar2[0xd] != 0) {
      FUN_0c442d48(puVar2[0xd],0xffffffff);
    }
    for (uVar5 = 0; uVar5 < (uint)puVar2[10]; uVar5 = uVar5 + 1) {
      FUN_0c14ae6c(param_1,puVar2[uVar5 * 2 + 0xf]);
    }
  }
  return puVar2;
}


