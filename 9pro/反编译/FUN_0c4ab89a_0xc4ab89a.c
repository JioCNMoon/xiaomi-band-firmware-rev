// FUN_0c4ab89a @ 0xc4ab89a  (thumb)

void FUN_0c4ab89a(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char in_ZR;
  bool bVar3;
  
  if (in_ZR != '\0') {
    if (param_3 == 0) {
      FUN_0c4ab838();
    }
    else {
      FUN_0c4ab7d8();
    }
  }
  uVar1 = param_1;
  if (0x51 < param_1) {
    func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52,unaff_r4,unaff_r5);
    param_3 = 0x2c7abab8;
    uVar1 = FUN_0c064b8a(0x2c7abbc8,0xdb);
  }
  if (1 < uVar1 - 0x50) {
    iVar2 = FUN_0c4ab5fc();
    uVar1 = FUN_0c4ab670(param_1);
    bVar3 = param_2 == 1;
    if (bVar3) {
      iVar2 = *(int *)(iVar2 * 4 + 0x2c7abc34);
      uVar1 = 1 << (uVar1 & 0xff);
    }
    else {
      param_3 = *(int *)(iVar2 * 4 + 0x2c7abc34);
      iVar2 = 1 << (uVar1 & 0xff);
    }
    if (bVar3) {
      *(uint *)(iVar2 + 4) = uVar1;
    }
    if (!bVar3) {
      *(int *)(param_3 + 0x10) = iVar2;
    }
    return;
  }
  (*(code *)0x27df15)();
  return;
}


