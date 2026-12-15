// FUN_0ca42be8 @ 0xca42be8  (thumb)

int FUN_0ca42be8(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  uint uVar4;
  
  if (param_1 < 0x101) {
    param_3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      param_3 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    param_4 = ~uRam2012ffa0 & 3;
    uVar4 = LZCOUNT((uint)(byte)((((byte)param_4 & 1) << 1 | (byte)param_4 >> 1) << 6) << 0x18);
    if ((param_4 != 0) && (uVar4 < 2)) {
      uRam2012ffa0 = 1 << uVar4 | uRam2012ffa0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(param_3 & 0xff);
      }
      return uVar4 * 0x100 + 0x2012ffa4;
    }
    param_3 = param_3 & 0xff;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(param_3);
    }
  }
  iVar2 = FUN_0ca56f8c(uRam20133f48,param_1,param_3,0x20133f48,param_4,unaff_r4,unaff_r7);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0xc;
    return 0;
  }
  return iVar2;
}


