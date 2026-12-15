// FUN_0c34ba94 @ 0xc34ba94  (thumb)

undefined4 FUN_0c34ba94(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 7;
  }
  iVar4 = 0x2dc;
  iVar5 = param_1 + 8;
  FUN_0c2799f4(iVar5);
  *param_2 = param_3;
  *(undefined4 **)(param_1 + 0x4c) = param_2;
  do {
    while( true ) {
      iVar1 = FUN_0ca5cf98(*(undefined4 *)(param_1 + 0x34),param_2,iVar4,0);
      if (iVar1 == 0) goto LAB_0c34bb0c;
      if (iVar1 < 0) break;
      iVar4 = iVar4 - iVar1;
      param_2 = (undefined4 *)((int)param_2 + iVar1);
      if (iVar4 < 1) {
        FUN_0c279b38(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x4c) = 0;
        FUN_0c279a10(iVar5);
        return 0;
      }
    }
    piVar2 = (int *)FUN_0ca40254();
  } while ((*piVar2 == 4) || (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 0xb));
LAB_0c34bb0c:
  FUN_0c279a10(iVar5);
  iVar4 = FUN_0c367338(3);
  if (iVar4 != 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbfabc0,0x2cd9fadc,iVar1,*puVar3);
  }
  return 1;
}


