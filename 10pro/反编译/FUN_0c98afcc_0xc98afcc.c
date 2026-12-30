// FUN_0c98afcc @ 0xc98afcc  (thumb)

void FUN_0c98afcc(int param_1,int param_2,uint param_3,int param_4,undefined3 param_5,
                 undefined1 param_6)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_3c = param_3 & 0xff | ((param_3 << 0x10) >> 0x18) << 8 | ((param_3 << 8) >> 0x18) << 0x10 |
              param_4 << 0x18;
  iStack_30 = *(ushort *)(param_1 + 0xb2) - 1;
  iStack_38 = CONCAT13(param_6,param_5);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  uStack_24 = 0;
  if ((0x12U >> (*(byte *)(param_1 + 0xb8) & 7) & 1) == 0) {
    func_0x0ca00ac0(2,0x2ccaad9c,0xd3a,0x2cdb9ef0,0x2ccaaddc);
    bVar1 = *(byte *)(param_1 + 0xcc);
  }
  else {
    *(undefined2 *)(param_2 + 0x12) = 1;
    uVar2 = func_0x0ca00f98(*(undefined4 *)(param_2 + 0x14),0x1c);
    *(undefined4 *)(param_2 + 0x14) = uVar2;
    func_0x0ca00ec0(uVar2,&uStack_3c,0x1c);
    bVar1 = *(byte *)(param_1 + 0xcc);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    func_0x0ca01028(param_1);
    return;
  }
  uStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_3c = 0;
  uStack_54 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  iStack_50 = param_1;
  iStack_38 = param_1;
  func_0x0ca00580(uRam2010329c,&uStack_54);
  func_0x0ca01028(param_1);
  return;
}


