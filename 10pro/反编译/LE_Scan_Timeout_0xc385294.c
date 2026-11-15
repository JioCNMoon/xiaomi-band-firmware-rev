// LE_Scan_Timeout @ 0xc385294  (FUN_0c3a2658)

void LE_Scan_Timeout(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c36741c(param_1 + 0x4c,param_2,0x50);
  if (iVar1 != 0x50) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    uVar3 = func_0x0c1306fc(*puVar2);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb7594c,0x2cb71b50,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  return;
}


