// FUN_0c3708b4 @ 0xc3708b4  (thumb)

bool FUN_0c3708b4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined1 auStack_2c [20];
  
  uStack_30 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x868);
  FUN_0c70fcec(&uStack_30,0x2cdc3e04,param_2);
  uVar1 = FUN_0c689664(uStack_30);
  FUN_0c70f540(auStack_2c,uVar1,uStack_30);
  iVar2 = FUN_0c70fc74(auStack_2c,0x2cdc3e04,param_2);
  if (iVar2 != 0) {
    iVar2 = FUN_0c9fdc5c(*(undefined4 *)(iVar3 + 0x18),0xb,uVar1,uStack_30,&UNK_0c4304c9,param_1);
    FUN_0c688860(uVar1);
    return iVar2 == 0;
  }
  FUN_0c130d20(3,0x2cb71be0,0x2cb71b50,uStack_30);
  FUN_0c688860(uVar1);
  return false;
}


