// FUN_0c0c0e08 @ 0xc0c0e08  (FUN_0c3a2658)

void FUN_0c0c0e08(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  if (param_2 != (uint *)0x0) {
    iVar3 = param_1 + 0x44;
    puVar2 = (uint *)func_0x0c0a9e18(iVar3);
    while (puVar2 != (uint *)0x0) {
      if (param_2 == puVar2) {
        func_0x0c0a9ce8(iVar3);
        if ((*puVar2 != 0) && (uVar1 = puVar2[5], ((byte)uVar1 & 1) == 0)) {
          func_0x0c0adae4();
          *puVar2 = (byte)uVar1 & 1;
        }
        func_0x0c0c7d00(puVar2 + 2);
        func_0x0c0adae4(puVar2);
        break;
      }
      puVar2 = (uint *)func_0x0c0a9e38(iVar3);
    }
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
    func_0x0c078744(param_1);
    func_0x0c077df8(param_1);
  }
  return;
}


