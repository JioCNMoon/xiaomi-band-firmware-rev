// FUN_0c2f0d54 @ 0xc2f0d54  (FUN_0c3a2658)

uint FUN_0c2f0d54(uint param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  
  uVar2 = param_1;
  if ((param_1 != 0) && (uVar2 = *(uint *)(param_1 + 0x98), uVar2 != 0)) {
    func_0x0c2e9770(uVar2,0,param_2);
    iVar3 = func_0x0c2e9824(*(undefined4 *)(param_1 + 0x98));
    if (iVar3 == 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0x98) = 0;
      FUN_0c2ec528(param_1,uVar4);
      cVar1 = func_0x0c2ec47c(param_1,auStack_2d4,0x97);
      return (uint)(cVar1 == '\0' && cStack_2c8 == '\0');
    }
    uVar2 = 1;
  }
  return uVar2;
}


