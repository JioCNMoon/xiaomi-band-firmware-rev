// FUN_0c61c060 @ 0xc61c060  (thumb)

int FUN_0c61c060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_34;
  ushort uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c61b640();
  if (iVar1 != -1) {
    if (param_5 == 0) {
      uVar2 = FUN_0ca26840(iVar1,2);
      FUN_0ca26840(iVar1,9,uVar2 | 0x40);
      iVar1 = FUN_0ca5cea0(iVar1,param_2,param_3,param_4);
      return iVar1;
    }
    uStack_30 = (ushort)*(byte *)(param_5 + 1);
    uStack_2e = FUN_0ca43e70(*(undefined2 *)(param_5 + 2));
    uStack_2c = *(undefined4 *)(param_5 + 4);
    uStack_34 = 0x10;
    iVar1 = FUN_0ca5cea0(iVar1,param_2,param_3,param_4,&uStack_30,&uStack_34);
  }
  return iVar1;
}


