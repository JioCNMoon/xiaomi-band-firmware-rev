// FUN_0ca44400 @ 0xca44400  (thumb)

undefined4 FUN_0ca44400(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  iVar2 = *param_4;
  iVar1 = *(int *)(iVar2 + 0x3d8);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca58054(0x100);
    *(int *)(iVar2 + 0x3d8) = iVar1;
  }
  iVar1 = FUN_0ca4445c(param_1,param_2,iVar2 + 0x3c4,iVar1,0x100,auStack_1c,iVar2 + 0x3dc);
  if (iVar1 == 0) {
    return auStack_1c[0];
  }
  return 0;
}


