// FUN_0c195adc @ 0xc195adc  (FUN_0c3a2658)

void FUN_0c195adc(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = (int)param_1 + (*param_1 & 0x3f);
  uVar1 = (*param_1 & 0x3f) + 1;
  *(undefined1 *)(iVar2 + 0x18) = 0x80;
  puVar3 = param_1 + 6;
  if (uVar1 < 0x39) {
    func_0x0c4c8980(uVar1 + (int)puVar3,0,0x38 - uVar1,iVar2,param_4);
  }
  else {
    func_0x0c4c8980(uVar1 + (int)puVar3,0,0x40 - uVar1,iVar2,param_4);
    iVar2 = func_0x0c1952b4(param_1,puVar3);
    if (iVar2 != 0) {
      return;
    }
    func_0x0c4c8980(puVar3,0,0x38);
  }
  param_1[0x14] = *param_1 << 3;
  param_1[0x15] = *param_1 >> 0x1d | param_1[1] << 3;
  iVar2 = func_0x0c1952b4(param_1,puVar3);
  if (iVar2 == 0) {
    *param_2 = param_1[2];
    param_2[1] = param_1[3];
    param_2[2] = param_1[4];
    param_2[3] = param_1[5];
  }
  return;
}


