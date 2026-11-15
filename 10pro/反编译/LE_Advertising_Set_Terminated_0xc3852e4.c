// LE_Advertising_Set_Terminated @ 0xc3852e4  (FUN_0c3a2658)

void LE_Advertising_Set_Terminated(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c36741c(param_1 + 0x68,param_2,0x10);
  if (iVar1 != 0x10) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    uVar3 = func_0x0c1306fc(*puVar2);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75964,0x2cb71b50,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x61c) = *(int *)(param_1 + 0x61c) + 1;
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
  return;
}


