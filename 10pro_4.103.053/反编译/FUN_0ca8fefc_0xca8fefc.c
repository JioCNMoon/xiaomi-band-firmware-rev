// FUN_0ca8fefc @ 0xca8fefc  (thumb)

void FUN_0ca8fefc(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = (int)param_1 + (*param_1 & 0x7f);
  uVar1 = (*param_1 & 0x7f) + 1;
  *(undefined1 *)(iVar2 + 0x50) = 0x80;
  puVar4 = param_1 + 0x14;
  if (uVar1 < 0x71) {
    func_0x0cbbb510(uVar1 + (int)puVar4,0,0x70 - uVar1,iVar2,param_4);
  }
  else {
    func_0x0cbbb510(uVar1 + (int)puVar4,0,0x80 - uVar1,iVar2,param_4);
    iVar2 = FUN_0ca8f0d8(param_1,puVar4);
    if (iVar2 != 0) {
      return;
    }
    func_0x0cbbb510(puVar4,0,0x70);
  }
  uVar6 = *param_1;
  uVar5 = param_1[3] << 3;
  uVar3 = param_1[1] << 3;
  param_1[0x33] =
       (uVar6 & 0x1fe0) << 0xb | uVar6 >> 5 & 0xff00 | uVar6 << 0x1b | (uVar6 << 3) >> 0x18;
  uVar1 = param_1[2] << 3;
  param_1[0x31] =
       (param_1[1] >> 0x1d | uVar1 & 0xff) << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
       (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  param_1[0x30] =
       (uVar5 & 0xff | param_1[2] >> 0x1d) << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
       (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  param_1[0x32] =
       uVar3 >> 8 & 0xff00 | (uVar3 | uVar6 >> 0x1d) << 0x18 | uVar3 >> 0x18 | (uVar3 & 0xff00) << 8
  ;
  iVar2 = FUN_0ca8f0d8(param_1,puVar4);
  if (iVar2 == 0) {
    uVar3 = param_1[4];
    uVar1 = param_1[5];
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    param_2[1] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
    uVar3 = param_1[6];
    uVar1 = param_1[7];
    param_2[2] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    param_2[3] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
    uVar3 = param_1[8];
    uVar1 = param_1[9];
    param_2[4] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    param_2[5] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
    uVar3 = param_1[10];
    uVar1 = param_1[0xb];
    param_2[6] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    param_2[7] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
    uVar3 = param_1[0xc];
    uVar1 = param_1[0xd];
    param_2[8] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    param_2[9] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
    uVar3 = param_1[0xe];
    uVar1 = param_1[0xf];
    param_2[10] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                  uVar1 >> 0x18;
    param_2[0xb] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
    if (param_1[0x34] == 0) {
      uVar3 = param_1[0x10];
      uVar1 = param_1[0x11];
      param_2[0xc] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                     uVar1 >> 0x18;
      param_2[0xd] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18;
      uVar3 = param_1[0x12];
      uVar1 = param_1[0x13];
      param_2[0xe] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                     uVar1 >> 0x18;
      param_2[0xf] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18;
    }
  }
  return;
}


