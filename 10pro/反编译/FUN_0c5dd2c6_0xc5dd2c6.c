// FUN_0c5dd2c6 @ 0xc5dd2c6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5dd2c6(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = _FUN_0c5dd31c;
  iVar3 = 0;
  do {
    iVar2 = param_2[1] + iVar3 * 0x20;
    FUN_0c130d20(6,0x2cbf7238,uVar1,0x2cd424f8,*(undefined4 *)(param_2[1] + iVar3 * 0x20),
                 *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
    iVar3 = iVar3 + 1;
  } while (iVar3 < *param_2);
  return;
}


