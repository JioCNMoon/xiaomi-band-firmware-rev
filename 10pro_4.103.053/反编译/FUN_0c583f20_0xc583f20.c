// FUN_0c583f20 @ 0xc583f20  (thumb)

void FUN_0c583f20(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c58ebc0();
  iVar1 = FUN_0c556cc4(param_1 + 4,param_2,0xe0);
  if (iVar1 != 0xe0) {
    uVar3 = *(undefined4 *)(param_1 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x7f0) = *(int *)(param_1 + 0x7f0) + 1;
  return;
}


