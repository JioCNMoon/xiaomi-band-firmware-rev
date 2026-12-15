// FUN_0c19399c @ 0xc19399c  (thumb)

void FUN_0c19399c(undefined4 param_1)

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
  
  iVar1 = func_0x0c195dac();
  iVar2 = func_0x0c19615c(param_1);
  if ((iVar1 != 0xd) || ((iVar1 = FUN_0c1675f4(), iVar1 != 0 && (*(char *)(iVar1 + 0xc) == '\x01')))
     ) {
    return;
  }
  iVar1 = FUN_0c13f4f0(iVar2);
  iVar3 = FUN_0c13f554(iVar2);
  FUN_0c142094(iVar2,&iStack_28);
  uVar9 = 0;
  do {
    uVar4 = FUN_0c143fc0(iVar2);
    if (uVar4 <= uVar9) {
      uVar8 = 0xf;
      goto LAB_0c193a4c;
    }
    iVar5 = FUN_0c143f28(iVar2,uVar9);
    iVar6 = FUN_0c13f308();
    iVar7 = FUN_0c13f3d4(iVar5);
    uVar9 = uVar9 + 1;
  } while ((iVar1 * ((iStack_28 + iVar1 / 2) / iVar1) - iVar6 != 0) ||
          (iVar3 * ((iStack_24 + iVar3 / 2) / iVar3) - iVar7 != 0));
  *(int *)(iVar2 + 0x34) = iVar5;
  uVar8 = *(undefined1 *)(iVar5 + 0x34);
  func_0x0c196174(iVar2,0x21,0);
LAB_0c193a4c:
  FUN_0c1415dc(iVar2,uVar8);
  return;
}


