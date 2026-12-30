// FUN_0c126c18 @ 0xc126c18  (thumb)

int FUN_0c126c18(int param_1,undefined4 *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  uint in_stack_00000030;
  undefined4 in_stack_00000048;
  
  *param_2 = 0;
  iVar10 = *(int *)(param_1 + 0xc);
  iVar6 = FUN_0c1496e0();
  if (iVar10 == iVar6) {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (iVar6 != -2) {
      iVar10 = FUN_0c1496e0();
      if (iVar6 == iVar10) {
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
        iVar6 = FUN_0c1470d0(param_1);
        if (-1 < iVar6) {
          return iVar6;
        }
        uVar7 = FUN_0c1496e0();
        *(undefined4 *)(param_1 + 0xc) = uVar7;
        *(undefined4 *)(param_1 + 0x10) = *param_2;
        return iVar6;
      }
      uVar12 = FUN_0c124180(0x2cb29a18,0x1ac,0);
      iVar10 = (int)((ulonglong)uVar12 >> 0x20);
      iVar6 = (int)uVar12;
      if (iVar10 == 0) {
        return 0;
      }
      iVar9 = *(int *)(iVar6 + 0xc);
      iVar8 = FUN_0c1496e0(iVar6,iVar10,in_stack_00000048);
      if (iVar9 == iVar8) {
        uVar12 = FUN_0c124180(0x2cb29a18,0xf8,0);
        uVar11 = (uint)((ulonglong)uVar12 >> 0x20);
        if ((uint)uVar12 < 0x101) {
          in_stack_00000030 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            in_stack_00000030 = getBasePriority();
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          bVar3 = (byte)uRam200c870c;
          bVar4 = (byte)(uRam200c870c >> 8);
          bVar5 = (byte)(uRam200c870c >> 0x10);
          bVar2 = (byte)(uRam200c870c >> 0x18);
          uVar11 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                            bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                          bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                        bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
          if ((uRam200c870c != 0) && (uVar11 < 2)) {
            uRam200c870c = uRam200c870c & ~(1 << uVar11);
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(in_stack_00000030 & 0xff);
            }
            return uVar11 * 0x100 + 0x200c8710;
          }
          in_stack_00000030 = in_stack_00000030 & 0xff;
          bVar1 = (bool)isCurrentModePrivileged();
          uVar11 = uRam200c870c;
          if (bVar1) {
            setBasePriority(in_stack_00000030);
          }
        }
        iVar6 = report_screen_on_count_power_event((uint)uVar12,uVar11,in_stack_00000030);
        return iVar6;
      }
      while (iVar8 = FUN_0c146944(iVar6), iVar8 < 0) {
        while (iVar8 != -4) {
          if (iVar8 != -0x7d) {
            return iVar8;
          }
          iVar8 = FUN_0c146944(iVar6);
          if (-1 < iVar8) goto LAB_0c126cb8;
        }
      }
LAB_0c126cb8:
      uVar7 = FUN_0c1496e0();
      *(undefined4 *)(iVar6 + 0xc) = uVar7;
      *(int *)(iVar6 + 0x10) = iVar10;
      return iVar8;
    }
  }
  return 0;
}


