// FUN_0c9f21ac @ 0xc9f21ac  (thumb)

uint FUN_0c9f21ac(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  int iStack_1c;
  
  iVar4 = *(int *)(param_1 + 0x14);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  puVar3 = (uint *)(iVar4 + 8);
  uVar1 = *puVar3;
  iStack_1c = param_2;
  while( true ) {
    bVar5 = uVar1 == 0x7fffffff;
    if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(puVar3), bVar5)) {
      *puVar3 = uVar2;
    }
    if (bVar5) break;
    uVar1 = FUN_0ca67ca8(puVar3);
    uVar2 = uVar1;
    if (-1 < (int)uVar1) goto LAB_0c9f21dc;
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return uVar1;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar3;
  }
  uVar2 = 0;
LAB_0c9f21dc:
  if (param_3 == 0) {
    if (*(int *)(iStack_1c + 0x14) != 0) {
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iStack_1c + 0x14) = 0;
    }
  }
  else if (*(int *)(iVar4 + 0x38) == 0) {
    *(int *)(iVar4 + 0x38) = iStack_1c;
    *(int **)(iStack_1c + 0x14) = (int *)(iVar4 + 0x38);
    if (*(int *)(iVar4 + 0x28) != 0) {
      uVar1 = FUN_0ca28594(&iStack_1c,1);
    }
  }
  else {
    uVar2 = 0xfffffff0;
  }
  ExclusiveAccess(puVar3);
  bVar5 = *puVar3 != (*puVar3 & 0x7fffffff);
  if (!bVar5) {
    *puVar3 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar5 || uVar1 != 0) {
    FUN_0ca67ffc(puVar3);
  }
  return uVar2;
}


