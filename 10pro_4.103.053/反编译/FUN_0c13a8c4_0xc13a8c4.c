// FUN_0c13a8c4 @ 0xc13a8c4  (thumb)

void FUN_0c13a8c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  byte *pbVar4;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  byte *pbVar5;
  
  iVar9 = 0;
  piVar10 = (int *)0x200ce168;
  piVar11 = (int *)0x200ce160;
  pbVar5 = (byte *)0x200c9cd3;
  do {
    pbVar4 = pbVar5 + 1;
    bVar1 = *pbVar5;
    if (-1 < (int)((uint)bVar1 << 0x18)) {
      iVar6 = (uint)(bVar1 >> 5) * 4;
      uVar7 = bVar1 & 0x1f;
      if ((int)((*(uint *)(iVar6 + -0x1fff1d00) >> uVar7) << 0x1f) < 0) {
        bVar2 = false;
      }
      else {
        if ((-1 < (int)((*(uint *)(iVar6 + -0x1fff1e00) >> uVar7) << 0x1f)) ||
           (-1 < (int)((*(uint *)(iVar6 + -0x1fff1f00) >> uVar7) << 0x1f))) goto LAB_0c13a95e;
        bVar2 = true;
      }
      if (((int)((*(uint *)(iVar6 + -0x1fff1d00) >> uVar7) << 0x1f) < 0) || (bVar2)) {
        iRam400000bc = iVar9 + 1;
        for (piVar8 = (int *)*piVar10; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          pcVar3 = *(code **)(iVar9 * 4 + 0x200ce0d8);
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)(piVar8[2],piVar8[1],pcVar3,pbVar4,param_1,pbVar4,param_3);
          }
          *(undefined1 *)(piVar8 + 3) = 0;
        }
        if (*piVar11 == 0) {
          *piVar10 = 0;
        }
        else {
          *piVar10 = *piVar11;
          if (iVar9 == 0) {
            uRam40000098 = 0x10;
          }
          else {
            uRam40000098 = 0x20;
          }
          *piVar11 = 0;
        }
        if (bVar2) {
          *(int *)(iVar6 + -0x1fff1d80) = 1 << uVar7;
        }
      }
    }
LAB_0c13a95e:
    piVar10 = piVar10 + 1;
    piVar11 = piVar11 + 1;
    if (iVar9 != 0) {
      return;
    }
    iVar9 = 1;
    pbVar5 = pbVar4;
  } while( true );
}


