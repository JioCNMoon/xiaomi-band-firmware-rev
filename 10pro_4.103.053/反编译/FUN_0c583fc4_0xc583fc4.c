// FUN_0c583fc4 @ 0xc583fc4  (thumb)

void FUN_0c583fc4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c556cc4(param_1 + 0x70,param_2,0x10);
  if (iVar1 != 0x10) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35428,0x2cc30ae0,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x690) = *(int *)(param_1 + 0x690) + 1;
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  return;
}


