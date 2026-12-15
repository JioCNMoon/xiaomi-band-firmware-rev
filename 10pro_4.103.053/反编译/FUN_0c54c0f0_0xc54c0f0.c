// FUN_0c54c0f0 @ 0xc54c0f0  (thumb)

int FUN_0c54c0f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  int iStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 **ppuStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = func_0x0c5975d8();
  uVar4 = iVar1 + 1;
  if (0x7f < uVar4) {
    return -7;
  }
  func_0x0c595e30(&uStack_88,0x2cdbc134,0x6e);
  iVar1 = FUN_0ca21698(1,0x80001,0);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
  }
  else {
    iVar2 = FUN_0ca5cb7c(iVar1,&uStack_88,0x6e);
    if (-1 < iVar2) goto LAB_0c54c12e;
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
    FUN_0ca2661c(iVar1);
  }
  iVar1 = -iVar2;
  if (0 < iVar2) {
    return iVar1;
  }
LAB_0c54c12e:
  ppuStack_80 = &puStack_98;
  uStack_9c = 0x4d;
  puStack_98 = &uStack_9c;
  uStack_94 = 2;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_9b = (undefined1)uVar4;
  uStack_70 = 0;
  uStack_7c = 2;
  iStack_90 = param_1;
  uStack_8c = uVar4;
  iVar2 = FUN_0ca5d2b0(iVar1,&uStack_88);
  if (iVar2 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
    if (0 < iVar2) {
      FUN_0ca2661c(iVar1);
      iVar1 = -iVar2;
    }
  }
  return iVar1;
}


