// FUN_0c19f634 @ 0xc19f634  (FUN_0c3a2658)

void FUN_0c19f634(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = (int)param_1 + (*param_1 & 0x3f);
  uVar1 = (*param_1 & 0x3f) + 1;
  *(undefined1 *)(iVar3 + 0x28) = 0x80;
  puVar4 = param_1 + 10;
  if (uVar1 < 0x39) {
    func_0x0c4c8980(uVar1 + (int)puVar4,0,0x38 - uVar1,iVar3,param_4);
  }
  else {
    func_0x0c4c8980(uVar1 + (int)puVar4,0,0x40 - uVar1,iVar3,param_4);
    iVar3 = func_0x0c19ed84(param_1,puVar4);
    if (iVar3 != 0) {
      return;
    }
    func_0x0c4c8980(puVar4,0,0x38);
  }
  uVar2 = *param_1;
  uVar1 = param_1[1] << 3;
  param_1[0x18] =
       (uVar2 >> 0x1d | uVar1 & 0xff) << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
       (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  param_1[0x19] =
       (uVar2 & 0x1fe0) << 0xb | (uVar2 << 3) >> 0x18 | uVar2 << 0x1b | (uVar2 << 3) >> 8 & 0xff00;
  iVar3 = func_0x0c19ed84(param_1,puVar4);
  if (iVar3 == 0) {
    uVar1 = param_1[2];
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar1 = param_1[3];
    param_2[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    uVar1 = param_1[4];
    param_2[2] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    uVar1 = param_1[5];
    param_2[3] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    uVar1 = param_1[6];
    param_2[4] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    uVar1 = param_1[7];
    param_2[5] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    uVar1 = param_1[8];
    param_2[6] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    if (param_1[0x1a] == 0) {
      uVar1 = param_1[9];
      param_2[7] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                   uVar1 >> 0x18;
    }
  }
  return;
}


