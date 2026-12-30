// FUN_0c98e298 @ 0xc98e298  (thumb)

void FUN_0c98e298(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*(byte *)(param_1 + 0xb8) & 7) - 3 < 3) {
    *(undefined4 *)(*param_2 + (uint)*(ushort *)(param_2 + 0x1b) * 4) = param_3;
    *(undefined4 *)(param_2[1] + (uint)*(ushort *)(param_2 + 0x1b) * 4) = param_4;
    uVar2 = (uint)*(ushort *)(param_2 + 0x1b);
    uVar3 = (uint)*(ushort *)(param_1 + 0xb2);
    if (uVar2 < uVar3) {
      FUN_0c98a7e8();
      uVar2 = (uint)*(ushort *)(param_2 + 0x1b);
      uVar3 = (uint)*(ushort *)(param_1 + 0xb2);
    }
    uVar2 = (uVar2 + 1) - uVar3 * ((uVar2 + 1) / uVar3);
    *(short *)(param_2 + 0x1b) = (short)uVar2;
    if ((uVar2 & 0xffff) < (uint)*(ushort *)(param_1 + 0xb2)) {
      FUN_0c98a7e8(param_1);
      bVar1 = *(byte *)(param_1 + 0xcc);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0xcc);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_30 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      iStack_44 = param_1;
      iStack_2c = param_1;
      func_0x0ca00580(uRam2010329c,&uStack_48);
    }
    func_0x0ca01028(param_1);
    return;
  }
  func_0x0ca00ac0(2,0x2ccaad9c,0x3a6,0x2cdb9e54,0x2ccaae20);
  return;
}


