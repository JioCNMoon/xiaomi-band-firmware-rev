// FUN_0c4ab76e @ 0xc4ab76e  (thumb)

void FUN_0c4ab76e(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  bool bVar3;
  
  iVar1 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52);
    param_3 = 0x2c7abab8;
    iVar1 = FUN_0c064b8a(0x2c7abbc8,0xdb);
  }
  if (1 < iVar1 - 0x50U) {
    iVar1 = FUN_0c4ab5fc();
    uVar2 = FUN_0c4ab670(param_1);
    bVar3 = param_2 == 1;
    if (bVar3) {
      iVar1 = *(int *)(iVar1 * 4 + 0x2c7abc34);
      uVar2 = 1 << (uVar2 & 0xff);
    }
    else {
      param_3 = *(int *)(iVar1 * 4 + 0x2c7abc34);
      iVar1 = 1 << (uVar2 & 0xff);
    }
    if (bVar3) {
      *(uint *)(iVar1 + 4) = uVar2;
    }
    if (!bVar3) {
      *(int *)(param_3 + 0x10) = iVar1;
    }
    return;
  }
  (*(code *)0x27df15)();
  return;
}


