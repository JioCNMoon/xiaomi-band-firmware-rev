// FUN_0c8201a8 @ 0xc8201a8  (thumb)

void FUN_0c8201a8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0ca2a488();
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2ccb034c,0x2ccb1358,0x2cdec8fc,param_1);
    return;
  }
  piVar2 = (int *)FUN_0ca40254();
  if (*piVar2 != 2) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccb03a4,0x2ccb1358,0x2cdec8fc,param_1,*puVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccb0374,0x2ccb1358,0x2cdec8fc,param_1);
  return;
}


