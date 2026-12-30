// FUN_0c023ab6 @ 0xc023ab6  (FUN_0c3a2658)

undefined4 FUN_0c023ab6(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return 1;
  }
  if (0xb1 < param_2) {
    return 2;
  }
  if (param_1 - 0x12U < 2) {
    if (param_3 - 0x17 < 2) {
      uRam4008600c = uRam4008600c & 0xffff00ff;
      uRam40086050 = uRam40086050 & 0xfffffffe;
      return 0;
    }
    uRam40086050 = uRam40086050 | 1;
    if (param_3 != 1) {
LAB_0c023af0:
      iVar3 = 0;
      pbVar1 = (byte *)(param_4 * 7 + 0x200b029b);
      while (param_3 != *pbVar1) {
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
    if (param_1 - 0x50U < 2) {
      if (param_3 != 1) {
        func_0x0c028c48(0x12,0x2009dfee);
        func_0x0c02933c(0x200b0284,0x2a6,0x2009e00b);
      }
      func_0x0c027932();
      func_0x0c023aa0();
      return 0;
    }
    if (param_3 != 1) goto LAB_0c023af0;
    uVar2 = 0;
LAB_0c023b3c:
    if (0x1f < param_4) {
      iVar3 = 0x4008607c;
      uVar4 = (int)(param_4 - 0x20) >> 3;
      goto LAB_0c023b44;
    }
  }
  iVar3 = 0x40086004;
  uVar4 = param_4 >> 3;
LAB_0c023b44:
  puVar5 = (uint *)(iVar3 + uVar4 * 4);
  iVar3 = (param_4 & 7) << 2;
  *puVar5 = uVar2 << iVar3 | *puVar5 & ~(0xf << iVar3);
  return 0;
}


