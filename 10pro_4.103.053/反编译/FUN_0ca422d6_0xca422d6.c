// FUN_0ca422d6 @ 0xca422d6  (thumb)

int FUN_0ca422d6(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  if (param_4 == 0x8000) {
    iVar3 = FUN_0ca422b8(param_1,param_2 & 0xffff0fff);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar1 = FUN_0ca6657c(uRam200b8060);
    iVar3 = FUN_0ca0f7a0(uVar1,iVar3);
    if (iVar3 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      *piVar4 = -iVar3;
      iVar3 = -1;
    }
    return iVar3;
  }
  if (param_4 == 0x1000) {
    iVar3 = FUN_0c9f09d4(param_1,param_2 & 0xffff0fff,0x400,0x1000,0x1000);
    if (iVar3 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      *piVar4 = -iVar3;
      iVar3 = -1;
    }
    return iVar3;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0x16;
  return -1;
}


