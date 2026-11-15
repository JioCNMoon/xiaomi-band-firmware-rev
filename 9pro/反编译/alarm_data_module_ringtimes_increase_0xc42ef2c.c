// alarm_data_module_ringtimes_increase @ 0xc42ef2c  (thumb)

byte * alarm_data_module_ringtimes_increase
                 (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = *(undefined4 *)(param_2 + 8);
  iVar1 = func_0x0c30abe4(param_2,param_3);
  if (iVar1 == 0) {
    pbVar2 = (byte *)func_0x0c308668(uVar3,0xffffffff,param_1);
    if (pbVar2 == (byte *)0x0) {
      func_0x0c070790();
      return (byte *)0x0;
    }
    pbVar2[0x28] = 0;
    pbVar2[0x29] = 0;
    pbVar2[0x2a] = 0;
    pbVar2[0x2b] = 0;
    *pbVar2 = *pbVar2 | 0x80;
    *(undefined4 *)(pbVar2 + 0x78) = param_1;
    *(undefined4 *)(pbVar2 + 0x34) = param_4;
    uVar4 = func_0x0c06b470(0);
    *(undefined8 *)(pbVar2 + 0x60) = uVar4;
    pbVar2[0x48] = 0;
    pbVar2[0x49] = 0;
    pbVar2[0x4a] = 0;
    pbVar2[0x4b] = 0;
    pbVar2[0x4c] = 0;
    pbVar2[0x4d] = 0;
    pbVar2[0x4e] = 0;
    pbVar2[0x4f] = 0;
    pbVar2[0x50] = 0;
    pbVar2[0x51] = 0;
    pbVar2[0x52] = 0;
    pbVar2[0x53] = 0;
    pbVar2[0x54] = 0;
    pbVar2[0x55] = 0;
    pbVar2[0x56] = 0;
    pbVar2[0x57] = 0;
    *(undefined8 *)(pbVar2 + 0x58) = uVar4;
    *(undefined8 *)(pbVar2 + 0x68) = uVar4;
    pbVar2[0x70] = 0;
    pbVar2[0x71] = 0;
    pbVar2[0x72] = 0;
    pbVar2[0x73] = 0;
    pbVar2[0x2c] = 0;
    pbVar2[0x2d] = 0;
    pbVar2[0x2e] = 0;
    pbVar2[0x2f] = 0;
    func_0x0c308ca4(pbVar2,param_3);
    *pbVar2 = *pbVar2 | 0x40;
    func_0x0c3085bc(param_2,pbVar2);
    *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(param_2 + 8);
    iVar1 = FUN_0c42eca4(pbVar2,param_3,0,0,0);
    if (-1 < iVar1) {
      func_0x0c307f1c(param_2);
      return pbVar2;
    }
    func_0x0c46e854(pbVar2);
  }
  return (byte *)0x0;
}


