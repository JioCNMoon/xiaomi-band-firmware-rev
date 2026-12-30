// FUN_0c29bf68 @ 0xc29bf68  (thumb)

void FUN_0c29bf68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = FUN_0c280844(iVar2,param_3,param_3,param_4,param_4);
  if ((iVar1 == 0) && (iVar1 = FUN_0c280a1c(iVar2,param_4), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar2 + 0x24);
    return;
  }
  return;
}


