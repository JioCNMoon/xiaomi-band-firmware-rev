// FUN_0c335350 @ 0xc335350  (thumb)

uint FUN_0c335350(undefined4 param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = FUN_0c315f84();
  if (iVar2 != 0) {
    pbVar3 = *(byte **)(iVar2 + 0x14);
    if (pbVar3 != (byte *)0x0) {
      if ((int)((uint)*(ushort *)(iVar2 + 0x24) << 0x12) < 0) {
        param_2 = param_2 & 0xfffffff7;
      }
      if ((int)((uint)pbVar3[1] << 0x1e) < 0) {
        param_2 = param_2 & 0xfffffffe;
      }
      if ((int)((uint)pbVar3[1] << 0x1b) < 0) {
        param_2 = param_2 & 0xfffffeff;
      }
    }
    iVar2 = FUN_0c3350c8(param_1,param_3);
    if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x20), iVar2 << 0x1f < 0)) {
      if (iVar2 << 0x1c < 0) {
        param_2 = param_2 & 0xfffffffc;
      }
      else {
        param_2 = param_2 & 0xfffffffd;
      }
      if (iVar2 << 0x1b < 0) {
        param_2 = param_2 & 0xffffffef;
      }
      param_2 = param_2 & 0xfffffffb;
      if (pbVar3 != (byte *)0x0) {
        if (*pbVar3 < *(byte *)(*piRam200d5350 + 0x15)) {
          param_2 = param_2 | 4;
        }
        if (iVar2 << 0x19 < 0) {
          bVar1 = pbVar3[1] & 8;
        }
        else {
          bVar1 = pbVar3[1] & 4;
        }
        if (bVar1 != 0) {
          param_2 = param_2 & 0xffffff7f;
        }
      }
    }
  }
  return param_2;
}


