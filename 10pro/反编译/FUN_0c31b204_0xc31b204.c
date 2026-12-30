// FUN_0c31b204 @ 0xc31b204  (thumb)

uint FUN_0c31b204(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte abStack_120 [256];
  
  pbVar5 = abStack_120;
  iVar2 = NMkh();
  if (iVar2 == 0) {
    iVar2 = FUN_0c31a854(param_1,abStack_120,0xff);
    if (iVar2 < 1) {
      return 0xffffffea;
    }
    abStack_120[iVar2] = 0;
  }
  else {
    uVar3 = func_0x0c4c85b0();
    if (0xfe < uVar3) {
      return 0xfffffff9;
    }
    func_0x0c4c8db0(abStack_120,iVar2,uVar3 + 1);
  }
  uVar3 = (uint)abStack_120[0];
  if (uVar3 == 0) {
    return 0;
  }
  if (param_3 * 2 != 0) {
    uVar6 = 0;
    do {
      uVar4 = uVar3 - 0x30;
      if (9 < uVar4) {
        iVar2 = FUN_0c124300(uVar3);
        if (iVar2 == 0) {
          return 0xffffffde;
        }
        iVar2 = FUN_0c12432c(uVar3);
        uVar4 = iVar2 - 0x57;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      }
      uVar3 = (uint)pbVar5[1];
      bVar1 = (byte)(uVar4 << 4);
      uVar4 = uVar3 - 0x30;
      *param_2 = bVar1;
      uVar6 = uVar6 + 2;
      if (9 < uVar4) {
        iVar2 = FUN_0c124300(uVar3);
        if (iVar2 == 0) {
          return 0xffffffde;
        }
        iVar2 = FUN_0c12432c(uVar3);
        uVar4 = iVar2 - 0x57;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      }
      uVar3 = (uint)pbVar5[2];
      pbVar5 = pbVar5 + 2;
      *param_2 = bVar1 | (byte)uVar4;
      if (uVar3 == 0) {
        return uVar6 >> 1;
      }
      param_2 = param_2 + 1;
    } while (uVar6 < (uint)(param_3 * 2));
  }
  return 0xfffffff9;
}


