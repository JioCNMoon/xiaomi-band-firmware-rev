// FUN_0c4b187c @ 0xc4b187c  (thumb)

void FUN_0c4b187c(void)

{
  bool bVar1;
  code *pcVar2;
  undefined4 in_r3;
  int iVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  
  iVar6 = 0;
  piVar7 = (int *)0x200eafd8;
  piVar8 = (int *)0x200eb040;
  pbVar9 = (byte *)0x2c7ad578;
  do {
    bVar4 = *pbVar9;
    if (-1 < (char)bVar4) {
      iVar3 = ((uint)(int)(char)bVar4 >> 5) * 4;
      bVar4 = bVar4 & 0x1f;
      if ((int)((*(uint *)(iVar3 + -0x1fff1d00) >> (uint)bVar4) << 0x1f) < 0) {
        bVar1 = false;
      }
      else {
        if ((-1 < (int)((*(uint *)(iVar3 + -0x1fff1e00) >> (uint)bVar4) << 0x1f)) ||
           (-1 < (int)((*(uint *)(iVar3 + -0x1fff1f00) >> (uint)bVar4) << 0x1f))) goto LAB_0c4b1910;
        bVar1 = true;
      }
      if (((int)((*(uint *)(iVar3 + -0x1fff1d00) >> (uint)bVar4) << 0x1f) < 0) || (bVar1)) {
        iRam4000009c = iVar6 + 1;
        for (piVar5 = (int *)*piVar7; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          pcVar2 = *(code **)(iVar6 * 4 + 0x200eb048);
          if (pcVar2 != (code *)0x0) {
            (*pcVar2)(piVar5[2],piVar5[1],pcVar2,0x40000000,in_r3);
          }
          *(undefined1 *)(piVar5 + 3) = 0;
        }
        if (*piVar8 == 0) {
          *piVar7 = 0;
        }
        else {
          *piVar7 = *piVar8;
          if (iVar6 == 0) {
            uRam400000b8 = 0x10;
          }
          else {
            uRam400000b8 = 0x20;
          }
          *piVar8 = 0;
        }
        if (bVar1) {
          *(int *)(iVar3 + -0x1fff1d80) = 1 << (uint)bVar4;
        }
      }
    }
LAB_0c4b1910:
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
    if (iVar6 != 0) {
      return;
    }
    iVar6 = 1;
    pbVar9 = pbVar9 + 1;
  } while( true );
}


