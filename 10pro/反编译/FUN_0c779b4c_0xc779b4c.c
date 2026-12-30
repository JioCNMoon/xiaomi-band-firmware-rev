// FUN_0c779b4c @ 0xc779b4c  (thumb)

uint FUN_0c779b4c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  iVar1 = FUN_0c735d74();
  if (iVar1 != 0) {
    pbVar3 = *(byte **)(iVar1 + 0x14);
    if (pbVar3 != (byte *)0x0) {
      uVar2 = (uint)pbVar3[1];
      if ((int)((uint)*(ushort *)(iVar1 + 0x24) << 0x12) < 0) {
        param_2 = param_2 & 0xfffffff7;
      }
      if ((int)(uVar2 << 0x1c) < 0) {
        param_2 = param_2 & 0xffffffbf;
      }
      if ((int)(uVar2 << 0x1d) < 0) {
        param_2 = param_2 & 0xffffffdf;
      }
      if ((int)(uVar2 << 0x1e) < 0) {
        param_2 = param_2 & 0xfffffffe;
      }
      if ((int)(uVar2 << 0x1b) < 0) {
        param_2 = param_2 & 0xfffffeff;
      }
      if ((int)(uVar2 << 0x1a) < 0) {
        param_2 = param_2 & 0xfffffdff;
      }
      if ((int)(uVar2 << 0x18) < 0) {
        param_2 = param_2 & 0xfffff7ff;
      }
      if ((int)(uVar2 << 0x19) < 0) {
        param_2 = param_2 & 0xfffffbff;
      }
    }
    iVar1 = FUN_0c777308(param_1,param_3);
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x20), iVar1 << 0x1f < 0)) {
      if (iVar1 << 0x1c < 0) {
        param_2 = param_2 & 0xfffffffc;
      }
      else {
        param_2 = param_2 & 0xfffffffd;
      }
      if (iVar1 << 0x1b < 0) {
        param_2 = param_2 & 0xffffffef;
      }
      param_2 = param_2 & 0xfffffffb;
      if (pbVar3 != (byte *)0x0) {
        if (*pbVar3 < *(byte *)(*piRam2013c484 + 0x15)) {
          param_2 = param_2 | 4;
        }
        if (iVar1 << 0x19 < 0) {
          iVar1 = (uint)pbVar3[1] << 0x1c;
        }
        else {
          iVar1 = (uint)pbVar3[1] << 0x1d;
        }
        if (iVar1 < 0) {
          param_2 = param_2 & 0xffffff7f;
        }
      }
    }
  }
  return param_2;
}


