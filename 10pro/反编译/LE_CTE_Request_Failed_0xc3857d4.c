// LE_CTE_Request_Failed @ 0xc3857d4  (FUN_0c3a2658)

void LE_CTE_Request_Failed(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  func_0x0c38e6f8();
  *(undefined4 *)(param_1 + 0x756) = *(undefined4 *)(param_1 + 0x66c);
  *(byte *)(param_1 + 0x75a) = *(byte *)(param_1 + 0x67e) & 0x7f | *(char *)(param_1 + 0x67d) << 7;
  iVar1 = func_0x0c36741c(param_1 + 8,param_1 + 0x752,9);
  if (iVar1 != 9) {
    uVar3 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75510,0x2cb71b50,uVar3,*puVar2);
  }
  *(undefined2 *)(param_1 + 0x752) = 0;
  *(undefined2 *)(param_1 + 0x754) = 0;
  return;
}


