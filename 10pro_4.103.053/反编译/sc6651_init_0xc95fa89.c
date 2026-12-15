// sc6651_init @ 0xc95fa89  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_init(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(char *)(param_1 + 0x9b) == '\0') {
    *param_2 = *(uint *)(param_1 + 100);
  }
  else {
    func_0x0c95f2e8();
    uVar1 = _DAT_0c95fafc;
    if ((*(char *)(param_1 + 0x9b) != '\0') || (uVar2 = *(uint *)(param_1 + 0x60), 99 < uVar2 - 1))
    {
      uVar2 = *(uint *)(param_1 + 0xc4) & ~((int)*(uint *)(param_1 + 0xc4) >> 0x1f);
      *param_2 = uVar2;
      func_0x0ca4ef40(6,0,_DAT_0c95fb08,_DAT_0c95fb00,uVar1,uVar2);
      return 0;
    }
    *(uint *)(param_1 + 100) = uVar2;
    *param_2 = uVar2;
    func_0x0ca4ef40(6,0,_DAT_0c95fb04,_DAT_0c95fb00,uVar1,uVar2);
  }
  return 0;
}


