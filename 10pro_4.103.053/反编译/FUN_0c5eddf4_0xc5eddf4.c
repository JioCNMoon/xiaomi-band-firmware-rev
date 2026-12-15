// FUN_0c5eddf4 @ 0xc5eddf4  (thumb)

undefined4 FUN_0c5eddf4(undefined4 param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 *puStack_2c;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc40290,0x2cc3f990,0x2cc402c0);
  }
  else {
    uStack_48 = 0;
    uStack_4c = 2;
    puVar1 = (undefined2 *)FUN_0c9c1e5c(param_4 + 4);
    func_0x0c595e30(puVar1 + 1,param_3,param_4);
    puStack_40 = &uStack_3c;
    *puVar1 = (short)param_4;
    puStack_38 = &uStack_4c;
    uStack_3c = 0x10000;
    uStack_30 = 7;
    uStack_44 = 1;
    uStack_4c = CONCAT13(param_2,CONCAT12(0x13,(undefined2)uStack_4c));
    uStack_34 = 0;
    puStack_2c = puVar1;
    uVar2 = FUN_0c9c1e5c(0x80);
    iVar3 = FUN_0c913260(4,6,&uStack_44,8,uVar2,0x80);
    FUN_0c9c1e9c(puVar1);
    if (iVar3 - 1U < 0x7f) {
      uVar2 = FUN_0c5ed8c0(param_1,uVar2,iVar3);
      return uVar2;
    }
    FUN_0ca4ef40(4,0,0x2cc40100,0x2cc3f990,0x2cc402c0,iVar3);
  }
  return 0xffffffff;
}


