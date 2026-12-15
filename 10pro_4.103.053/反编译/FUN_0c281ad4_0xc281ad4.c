// FUN_0c281ad4 @ 0xc281ad4  (thumb)

int FUN_0c281ad4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  int iStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 **ppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = func_0x0c5975d8();
  uVar5 = iVar1 + 1;
  if (0x7f < uVar5) {
    return -7;
  }
  iVar1 = FUN_0ca3ffd0(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca40198(param_1);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar4 = (int *)FUN_0ca40254();
    return -*piVar4;
  }
  while( true ) {
    func_0x0c595e30(&uStack_90,0x2cdbc134,0x6e);
    iVar1 = FUN_0ca21698(1,0x80001,0);
    if (iVar1 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
    }
    else {
      iVar2 = FUN_0ca5cb7c(iVar1,&uStack_90,0x6e);
      if (-1 < iVar2) goto LAB_0c54bf32;
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
      FUN_0ca2661c(iVar1);
    }
    iVar1 = -iVar2;
    if (iVar1 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar2) {
    return iVar1;
  }
LAB_0c54bf32:
  ppuStack_88 = &puStack_a0;
  uStack_a8 = 0x44;
  uStack_9c = 2;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_a7 = (undefined1)uVar5;
  uStack_78 = 0;
  uStack_84 = 2;
  puStack_a0 = &uStack_a8;
  iStack_98 = param_1;
  uStack_94 = uVar5;
  iVar2 = FUN_0ca5d2b0(iVar1,&uStack_90,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0ca5ce20(iVar1,&iStack_a4,4,0);
    iVar2 = iStack_a4;
    if (3 < iVar3) goto LAB_0c54bf7e;
    if (-1 < iVar3) {
      iVar2 = -0x16;
      goto LAB_0c54bf7e;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar2 = -*piVar4;
LAB_0c54bf7e:
  FUN_0ca2661c(iVar1);
  return iVar2;
}


