// FUN_0c54c326 @ 0xc54c326  (thumb)

int FUN_0c54c326(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  int iStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 **ppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  
  if (param_1 == 0) {
    param_1 = param_4;
  }
  iVar1 = func_0x0c5975d8(param_1);
  while( true ) {
    func_0x0c595e30(&uStack_90,0x2cdbc134,0x6e);
    iVar2 = FUN_0ca21698(1,0x80001,0);
    if (iVar2 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar3 = *piVar4;
    }
    else {
      iVar3 = FUN_0ca5cb7c(iVar2,&uStack_90,0x6e);
      if (-1 < iVar3) goto LAB_0c54c36c;
      piVar4 = (int *)FUN_0ca40254();
      iVar3 = *piVar4;
      FUN_0ca2661c(iVar2);
    }
    iVar2 = -iVar3;
    if (iVar2 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar3) {
    return iVar2;
  }
LAB_0c54c36c:
  iStack_94 = iVar1 + 1;
  uStack_9c = 2;
  uStack_a7 = (undefined1)iStack_94;
  uStack_a8 = 0x52;
  ppuStack_88 = &puStack_a0;
  uStack_84 = 2;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  puStack_a0 = &uStack_a8;
  iStack_98 = param_1;
  iVar1 = FUN_0ca5d2b0(iVar2,&uStack_90,0);
  if (0 < iVar1) {
    iVar3 = FUN_0ca5ce20(iVar2,&iStack_a4,4,0);
    iVar1 = iStack_a4;
    if (3 < iVar3) goto LAB_0c54c3b8;
    if (-1 < iVar3) {
      iVar1 = -0x16;
      goto LAB_0c54c3b8;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar1 = -*piVar4;
LAB_0c54c3b8:
  FUN_0ca2661c(iVar2);
  return iVar1;
}


