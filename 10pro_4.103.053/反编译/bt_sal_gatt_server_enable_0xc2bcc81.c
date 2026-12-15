// bt_sal_gatt_server_enable @ 0xc2bcc81  (thumb)

void bt_sal_gatt_server_enable(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar1 = (*param_2 & 0x3f) + 1;
  *(undefined1 *)((int)param_2 + (*param_2 & 0x3f) + 0x28) = 0x80;
  puVar4 = param_2 + 10;
  if (uVar1 < 0x39) {
    func_0x0cbbb510(uVar1 + (int)puVar4,0,0x38 - uVar1);
  }
  else {
    func_0x0cbbb510(uVar1 + (int)puVar4,0,0x40 - uVar1);
    iVar2 = func_0x0ca8d514(param_2,puVar4);
    if (iVar2 != 0) {
      return;
    }
    func_0x0cbbb510(puVar4,0,0x38);
  }
  uVar1 = *param_2;
  uVar3 = param_2[1];
  param_2[0x19] =
       (uVar1 & 0x1fe0) << 0xb | (uVar1 & 0x1fffffff) >> 0x15 | uVar1 << 0x1b |
       (uVar1 & 0x1fffffff) >> 5 & 0xff00;
  param_2[0x18] =
       (uVar3 & 0x1fffffff) >> 0x15 | ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 |
       ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 | (uVar1 >> 0x1d | (uVar3 & 0x1f) << 3) << 0x18;
  iVar2 = func_0x0ca8d514(param_2,puVar4);
  if (iVar2 == 0) {
    uVar1 = param_2[2];
    *param_1 = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
               uVar1 << 0x18;
    uVar1 = param_2[3];
    param_1[1] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                 uVar1 << 0x18;
    uVar1 = param_2[4];
    param_1[2] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                 uVar1 << 0x18;
    uVar1 = param_2[5];
    param_1[3] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                 uVar1 << 0x18;
    uVar1 = param_2[6];
    param_1[4] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                 uVar1 << 0x18;
    uVar1 = param_2[7];
    param_1[5] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                 uVar1 << 0x18;
    uVar1 = param_2[8];
    param_1[6] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                 uVar1 << 0x18;
    if (param_2[0x1a] == 0) {
      uVar1 = param_2[9];
      param_1[7] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                   uVar1 << 0x18;
    }
  }
  return;
}


