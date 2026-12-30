// FUN_0c126cd4 @ 0xc126cd4  (thumb)

int FUN_0c126cd4(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  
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
    bVar3 = (byte)uRam200c870c;
    bVar4 = (byte)(uRam200c870c >> 8);
    bVar5 = (byte)(uRam200c870c >> 0x10);
    bVar2 = (byte)(uRam200c870c >> 0x18);
    uVar7 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                     1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                  bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18
                    | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                      0x10 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                    (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                     1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                  bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
    if ((uRam200c870c != 0) && (uVar7 < 2)) {
      uRam200c870c = uRam200c870c & ~(1 << uVar7);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(param_3 & 0xff);
      }
      return uVar7 * 0x100 + 0x200c8710;
    }
    param_3 = param_3 & 0xff;
    bVar1 = (bool)isCurrentModePrivileged();
    param_2 = uRam200c870c;
    if (bVar1) {
      setBasePriority(param_3);
    }
  }
  iVar6 = report_screen_on_count_power_event(param_1,param_2,param_3);
  return iVar6;
}


