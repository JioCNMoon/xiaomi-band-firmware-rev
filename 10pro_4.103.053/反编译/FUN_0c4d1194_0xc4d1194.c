// FUN_0c4d1194 @ 0xc4d1194  (thumb)

undefined4 FUN_0c4d1194(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 *puStack_14;
  
  uVar2 = uRam20103f00;
  piVar1 = (int *)FUN_0c4c1a10();
  if ((*piVar1 == 0) || (iVar3 = *(int *)(*piVar1 + 4), iVar3 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
    return 0;
  }
  piVar1 = *(int **)(iVar3 + 0x30);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  puStack_14 = &uStack_1c;
  uStack_1c = 0x2ccef414;
  auStack_18[0] = 0;
  iVar3 = (**(code **)(*piVar1 + 0xac))
                    (piVar1,0x2cc1ca38,auStack_18,*(code **)(*piVar1 + 0xac),uVar2);
  if (iVar3 != 0) {
    uVar2 = FUN_0c4c1778(param_1,0x2ccef414);
    return uVar2;
  }
  uVar2 = FUN_0c4c1778(param_1,*puStack_14);
  return uVar2;
}


