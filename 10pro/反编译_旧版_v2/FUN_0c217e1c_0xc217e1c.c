// FUN_0c217e1c @ 0xc217e1c  (FUN_0c3a2658)

uint FUN_0c217e1c(uint param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uStack_14;
  
  if (param_1 < ((param_3[2] & 0x1f) << 0x10 | (uint)param_3[1] << 8 | (uint)*param_3)) {
    uStack_14 = 0;
  }
  else {
    iVar1 = func_0x0c217d8c(&uStack_14,param_1);
    if (iVar1 < 0) {
      return 0;
    }
    param_2 = param_2 + iVar1;
  }
  uVar2 = 0;
  while( true ) {
    pbVar5 = param_2 + 1;
    uVar3 = (uint)*param_2;
    uVar4 = uStack_14 + 1 + (uint)(*param_2 >> 3);
    if (uVar3 < 0x40) {
      if (param_1 < uVar4) {
        return uVar2;
      }
      uVar2 = uVar2 ^ 1;
      uStack_14 = (uVar3 & 7) + 1 + uVar4;
    }
    else if (uVar3 < 0x80) {
      if (uVar3 < 0x60) {
        pbVar5 = param_2 + 2;
        uStack_14 = ((uint)param_2[1] | (uVar3 - 0x40) * 0x100) + uStack_14 + 1;
      }
      else {
        uStack_14 = ((*(ushort *)(param_2 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8)
                    | (uVar3 - 0x60) * 0x10000) + uStack_14 + 1;
        pbVar5 = param_2 + 3;
      }
    }
    else {
      uStack_14 = (uStack_14 - 0x7f) + uVar3;
    }
    if (param_1 < uStack_14) break;
    uVar2 = uVar2 ^ 1;
    param_2 = pbVar5;
  }
  return uVar2;
}


