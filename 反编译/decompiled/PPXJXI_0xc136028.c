/* PPXJXI @ 0xc136028 */

undefined4 * PPXJXI(int param_1)

{
  ushort uVar1;
  bool bVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int extraout_r1;
  byte bVar7;
  uint uVar9;
  int iVar10;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar8;
  
  puVar4 = puRam0c136074;
  if (-1 < param_1) {
    uVar9 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar9 = getBasePriority();
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(unaff_r6);
    }
    unaff_r4 = (undefined4 *)*puRam0c136074;
    if (unaff_r4 == (undefined4 *)0x0) {
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(uVar9 & 0xff);
      }
      func_0x0c1241d4(uRam0c136078,0xf7,0,uVar9 & 0xff);
      puVar3 = puRam0c1360c4;
      bVar7 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar8 = getBasePriority();
        bVar7 = (byte)uVar8;
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      puVar4 = (undefined4 *)*puRam0c1360c0;
      if (puVar4 != (undefined4 *)0x0) {
        uVar1 = *puRam0c1360c4;
        *puRam0c1360c0 = *puVar4;
        *puVar3 = uVar1 - 1;
        iVar10 = (uint)*puVar3 << 0x10;
        if (iVar10 < 0) {
          func_0x0c1241d4(uRam0c1360c8,0x93,0,iVar10,0);
          iRam00000014 = iRam00000014 + *(int *)(extraout_r1 + 8);
          *(undefined4 *)(extraout_r1 + 8) = 0;
          piVar6 = (int *)0xc;
          do {
            piVar5 = piVar6;
            piVar6 = (int *)*piVar5;
          } while (piVar6 != (int *)0x0);
          *piVar5 = extraout_r1;
          return (undefined4 *)0x0;
        }
        *puVar4 = 0;
        *(undefined2 *)(puVar4 + 1) = 0;
        puVar4[2] = 0;
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar7);
      }
      return puVar4;
    }
    *(short *)(unaff_r4 + 1) = (short)unaff_r5;
    *puVar4 = *unaff_r4;
    unaff_r4[2] = unaff_r5;
    *unaff_r4 = unaff_r5;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
  }
  return unaff_r4;
}

