// FUN_0c0c5e0c @ 0xc0c5e0c  (thumb)

void FUN_0c0c5e0c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int iStack_28;
  int iStack_24;
  
  iVar1 = func_0x0c0c8048();
  iVar2 = func_0x0c0c7db8(param_1);
  if ((iVar1 != 0xb) || ((iVar1 = FUN_0c09db9c(), iVar1 != 0 && (*(char *)(iVar1 + 0xc) == '\x01')))
     ) {
    return;
  }
  iVar1 = FUN_0c077ba8(iVar2);
  iVar3 = FUN_0c077c28(iVar2);
  FUN_0c07aaf0(iVar2,&iStack_28);
  uVar9 = 0;
  do {
    uVar4 = FUN_0c07c5e0(iVar2);
    if (uVar4 <= uVar9) {
      uVar8 = 0xf;
      goto LAB_0c0c5ebc;
    }
    iVar5 = FUN_0c07c548(iVar2,uVar9);
    iVar6 = hCi();
    iVar7 = FUN_0c077a8c(iVar5);
    uVar9 = uVar9 + 1;
  } while ((iVar1 * ((iStack_28 + iVar1 / 2) / iVar1) - iVar6 != 0) ||
          (iVar3 * ((iStack_24 + iVar3 / 2) / iVar3) - iVar7 != 0));
  *(int *)(iVar2 + 0x34) = iVar5;
  uVar8 = *(undefined1 *)(iVar5 + 0x34);
  func_0x0c0c7dd0(iVar2,0x1e,0);
LAB_0c0c5ebc:
  FUN_0c07a028(iVar2,uVar8);
  return;
}


