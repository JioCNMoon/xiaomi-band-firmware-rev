// FUN_0c158bc8 @ 0xc158bc8  (thumb)

int FUN_0c158bc8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c14e462(param_1,param_2 + 0xfc,0x10,param_2 + 0xf8,*(int *)(param_2 + 0xf4) + 1);
  if (iVar1 == 0) {
    iVar3 = *(int *)(param_2 + 0xf4);
    iVar1 = *(int *)(param_2 + 0xfc);
    *(int *)(param_2 + 0xf4) = iVar3 + 1;
    *(undefined4 *)(iVar1 + iVar3 * 0x10) = 0xffffffff;
    iVar1 = iVar1 + iVar3 * 0x10;
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xf8;
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 0xbc);
    uVar2 = FUN_0c14ae6c(param_1,param_3);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


