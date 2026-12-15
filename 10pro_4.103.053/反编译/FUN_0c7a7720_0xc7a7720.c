// FUN_0c7a7720 @ 0xc7a7720  (thumb)

int FUN_0c7a7720(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  *param_1 = 1;
  iVar1 = FUN_0ca284b8(0x2cc99850,0x427,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    iVar1 = FUN_0ca4ef40(3,0,0x2cc99a20,0x2cc91f4c,0x2cde3bd8,*puVar3);
    return iVar1;
  }
  iVar2 = FUN_0ca2a76c(iVar1,param_1,0x198);
  if (iVar2 != 0x198) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc9a018,0x2cc91f4c,0x2cde3bd8,iVar2,*puVar3);
  }
  uVar4 = FUN_0ca6657c(uRam200b8060);
  iVar1 = FUN_0ca0f7a0(uVar4,iVar1);
  if (iVar1 < 0) {
    piVar5 = (int *)FUN_0ca40254();
    *piVar5 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


