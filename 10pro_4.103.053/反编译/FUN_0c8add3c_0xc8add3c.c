// FUN_0c8add3c @ 0xc8add3c  (thumb)

void FUN_0c8add3c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 auStack_118 [260];
  
  func_0x0c596e18(auStack_118,0,0x100);
  FUN_0ca46938(auStack_118,0x100,0x2ccc5be8,*(undefined4 *)(param_2 * 4 + 0x20116f94),param_1,
               0x2ccc5bf0);
  FUN_0ca4ee80(auStack_118,param_3);
  FUN_0ca4ee80(auStack_118,0x2cc88768);
  iVar1 = func_0x0c5975d8(auStack_118);
  if (0xfe < iVar1 + 4U) {
    FUN_0ca4ef40(3,0,0x2ccc5bf8,0x2cc66bd0,0x2cdfbfa4);
    return;
  }
  iVar1 = FUN_0ca2a488(auStack_118);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 != 2) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccc5c7c,0x2ccb1358,0x2cdfbfa4,auStack_118,*puVar3);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc5c48,0x2ccb1358,0x2cdfbfa4,auStack_118);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc5c1c,0x2ccb1358,0x2cdfbfa4,auStack_118);
  return;
}


