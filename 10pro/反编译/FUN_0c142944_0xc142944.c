// FUN_0c142944 @ 0xc142944  (thumb)

int FUN_0c142944(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  bool bVar9;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2b650,0xaa,0);
    setEndianState(0);
    iVar5 = FUN_0c110a28(0x2cb232fc,3);
    if (iVar5 == 0) {
      FUN_0c0f997c(0,1);
      FUN_0c0f997c(0,2);
      iVar5 = 0;
    }
    else {
      if (0 < iVar5) {
        FUN_0c0f9d80();
      }
      iVar5 = -0x17;
    }
    return iVar5;
  }
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    bVar7 = 0;
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      setBasePriority(0x80);
    }
    piVar1 = *(int **)(iVar5 + 0xc);
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(param_1 + 0xc);
      if (piVar1 != piVar2) {
        piVar4 = (int *)*piVar1;
        do {
          if (piVar4 == piVar2) {
            if (*(int *)(iVar5 + 0xc) != 0) {
              bVar9 = piVar2 == *(int **)(iVar5 + 0x10);
              if (bVar9) {
                iVar3 = 0;
              }
              else {
                iVar3 = *(int *)(param_1 + 0xc);
              }
              if (bVar9) {
                *(int **)(iVar5 + 0x10) = piVar1;
              }
              *piVar1 = iVar3;
              *(undefined4 *)(param_1 + 0xc) = 0;
              piVar4 = (int *)*piVar1;
              goto joined_r0x0c142996;
            }
          }
          else {
joined_r0x0c142996:
            if (piVar4 == (int *)0x0) goto LAB_0c1429a8;
          }
          piVar1 = piVar4;
          piVar4 = (int *)*piVar4;
        } while( true );
      }
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      bVar9 = *(int **)(iVar5 + 0x10) == piVar1;
      if (bVar9) {
        *(undefined4 *)(iVar5 + 0x10) = 0;
      }
      if (!bVar9) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
LAB_0c1429a8:
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      setBasePriority((uint)bVar7);
    }
    if (*(int *)(iVar5 + 0xc) == 0) {
      uVar6 = *(uint *)(param_1 + 0x40);
      FUN_0c14a024(iVar5);
      FUN_0c142e00(iVar5);
      FUN_0c14831c(iVar5);
      FUN_0c1452c8(iVar5);
      FUN_0c0f8e50(iVar5 + 0x2d0);
      FUN_0c142470(iVar5);
      param_1 = FUN_0c1366e8(iVar5 + 0x3e0);
      if ((uVar6 & 3) == 1) {
        param_1 = iVar5 + -0xe8;
        *(byte *)(iVar5 + 8) = *(byte *)(iVar5 + 8) | 4;
        if (*(int *)(iVar5 + -0xa8) << 0x10 < 0) {
          iVar5 = aod_alarm_cb();
          return iVar5;
        }
      }
    }
  }
  return param_1;
}


