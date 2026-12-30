// FUN_0c126c80 @ 0xc126c80  (thumb)

int FUN_0c126c80(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  uint in_stack_00000048;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  iVar6 = FUN_0c1496e0();
  if (iVar8 == iVar6) {
    uVar10 = FUN_0c124180(0x2cb29a18,0xf8,0);
    uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
    if ((uint)uVar10 < 0x101) {
      in_stack_00000048 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        in_stack_00000048 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      bVar3 = (byte)uRam200c870c;
      bVar4 = (byte)(uRam200c870c >> 8);
      bVar5 = (byte)(uRam200c870c >> 0x10);
      bVar2 = (byte)(uRam200c870c >> 0x18);
      uVar9 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                       << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                    bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                       << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                    bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                      (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
      if ((uRam200c870c != 0) && (uVar9 < 2)) {
        uRam200c870c = uRam200c870c & ~(1 << uVar9);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(in_stack_00000048 & 0xff);
        }
        return uVar9 * 0x100 + 0x200c8710;
      }
      in_stack_00000048 = in_stack_00000048 & 0xff;
      bVar1 = (bool)isCurrentModePrivileged();
      uVar9 = uRam200c870c;
      if (bVar1) {
        setBasePriority(in_stack_00000048);
      }
    }
    iVar6 = report_screen_on_count_power_event((uint)uVar10,uVar9,in_stack_00000048);
    return iVar6;
  }
  while (iVar6 = FUN_0c146944(param_1), iVar6 < 0) {
    while (iVar6 != -4) {
      if (iVar6 != -0x7d) {
        return iVar6;
      }
      iVar6 = FUN_0c146944(param_1);
      if (-1 < iVar6) goto LAB_0c126cb8;
    }
  }
LAB_0c126cb8:
  uVar7 = FUN_0c1496e0();
  *(undefined4 *)(param_1 + 0xc) = uVar7;
  *(int *)(param_1 + 0x10) = param_2;
  return iVar6;
}


