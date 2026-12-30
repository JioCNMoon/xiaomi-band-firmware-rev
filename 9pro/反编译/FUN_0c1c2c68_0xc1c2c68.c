// FUN_0c1c2c68 @ 0xc1c2c68  (thumb)

void FUN_0c1c2c68(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  FUN_0c1bc880();
  uStack_1c = 0;
  if (param_1 != 0) {
    iVar1 = param_1;
    for (iVar2 = *(int *)(param_1 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      it_IT(param_1 + 0x14,iVar1,&uStack_1c,param_2);
      iVar1 = iVar2;
    }
  }
  return;
}


