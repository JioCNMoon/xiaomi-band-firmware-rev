// FUN_0c4be4bc @ 0xc4be4bc  (thumb)

undefined4
FUN_0c4be4bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_0c4bdd68(0xb);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 * 0x10 + 0x2c7aeca8);
    if (iVar1 == 0) {
      puVar4 = (undefined4 *)0x200ed964;
      do {
        uVar2 = *puVar4;
        uVar3 = puVar4[1];
        puVar4 = puVar4 + 2;
        *param_1 = uVar2;
        param_1[1] = uVar3;
        param_1 = param_1 + 2;
      } while (puVar4 != (undefined4 *)0x200ed974);
    }
    else {
      FUN_0c4be484(param_1,iVar1 + 0x10,0x10,1,param_4);
    }
    uVar2 = 1;
  }
  return uVar2;
}


