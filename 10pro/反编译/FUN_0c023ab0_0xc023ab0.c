// FUN_0c023ab0 @ 0xc023ab0  (thumb)

undefined4 FUN_0c023ab0(uint param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  if (0x51 < param_1) {
    return 1;
  }
  if (0xb1 < param_2) {
    return 2;
  }
  if (param_1 - 0x12 < 2) {
    if (param_2 - 0x17 < 2) {
      uRam4008600c = uRam4008600c & 0xffff00ff;
      uRam40086050 = uRam40086050 & 0xfffffffe;
      return 0;
    }
    uRam40086050 = uRam40086050 | 1;
    if (param_2 != 1) {
LAB_0c023af0:
      iVar3 = 0;
      pbVar1 = (byte *)(param_1 * 7 + 0x200b029b);
      while (param_2 != *pbVar1) {
        iVar3 = iVar3 + 1;
        pbVar1 = pbVar1 + 1;
        if (iVar3 == 7) {
          return 3;
        }
      }
      uVar2 = (uint)*(byte *)(iVar3 + 0x200b04cb);
      goto LAB_0c023b3c;
    }
    uVar2 = 0;
  }
  else {
    if (param_1 - 0x50 < 2) {
      if (param_2 != 1) {
        FUN_0c028c48(0x12,0x2009dfee);
        func_0x0c02933c(0x200b0284,0x2a6,0x2009e00b);
      }
      FUN_0c027932();
      FUN_0c023aa0();
      return 0;
    }
    if (param_2 != 1) goto LAB_0c023af0;
    uVar2 = 0;
LAB_0c023b3c:
    if (0x1f < param_1) {
      iVar3 = 0x4008607c;
      uVar4 = (int)(param_1 - 0x20) >> 3;
      goto LAB_0c023b44;
    }
  }
  iVar3 = 0x40086004;
  uVar4 = param_1 >> 3;
LAB_0c023b44:
  puVar5 = (uint *)(iVar3 + uVar4 * 4);
  iVar3 = (param_1 & 7) << 2;
  *puVar5 = uVar2 << iVar3 | *puVar5 & ~(0xf << iVar3);
  return 0;
}


