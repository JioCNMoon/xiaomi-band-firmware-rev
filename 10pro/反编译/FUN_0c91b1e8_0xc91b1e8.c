// FUN_0c91b1e8 @ 0xc91b1e8  (thumb)

uint FUN_0c91b1e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int unaff_r7;
  byte *unaff_r10;
  int in_r12;
  
  while( true ) {
    FUN_0c124180(0x2cc8eadc,0x872,param_3);
    iVar3 = in_r12 - *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x3c) = iVar3;
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
    *(int *)(unaff_r7 + 0x74) = iVar3;
    *(undefined1 *)(unaff_r7 + 0x38) = 2;
    *(undefined1 *)(unaff_r7 + 0x70) = 2;
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
    *(undefined4 *)(unaff_r7 + 0x60) = 0;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    *(undefined4 *)(unaff_r7 + 0x68) = 0;
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      FUN_0c688864(*(int *)(unaff_r7 + 0x24),1);
    }
    if (*(char *)(unaff_r7 + 0x70) != '\0') break;
    sVar2 = *(short *)(unaff_r7 + 0x4e);
    uVar6 = 0;
    if (sVar2 != 4) {
      uVar6 = 0;
      goto LAB_0c91b116;
    }
LAB_0c91b180:
    do {
      uVar5 = uVar6;
      if (*(uint *)(unaff_r7 + 0x40) <= uVar5) {
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
          uVar6 = *(uint *)(unaff_r10 + 4);
          iVar3 = uVar6 - 1;
          pbVar4 = (byte *)(*(int *)(unaff_r10 + 8) + iVar3);
          if (*(char *)(*(int *)(unaff_r10 + 8) + iVar3) == '\n') {
            *(int *)(unaff_r10 + 4) = iVar3;
LAB_0c91b24c:
            *pbVar4 = 0;
            if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
              uVar6 = *(uint *)(unaff_r10 + 4);
            }
            else {
              uVar6 = (uint)(*unaff_r10 >> 1);
            }
          }
        }
        else {
          bVar1 = *unaff_r10 >> 1;
          uVar6 = (uint)bVar1;
          pbVar4 = unaff_r10 + uVar6;
          if (unaff_r10[uVar6] == 10) {
            *unaff_r10 = (bVar1 - 1) * '\x02';
            goto LAB_0c91b24c;
          }
        }
        if (uVar6 != 0) {
          uVar6 = 1;
        }
        goto LAB_0c91b116;
      }
      if (-1 < (int)((uint)*(ushort *)(*(int *)(unaff_r7 + 0x48) + uVar5 * 0x10 + 0xe) << 0x15)) {
        uVar6 = uVar5 + 1;
        if (sVar2 != 4) break;
        goto LAB_0c91b180;
      }
      FUN_0c15dc40();
      FUN_0c15d6e0();
      sVar2 = *(short *)(unaff_r7 + 0x4e);
      uVar6 = uVar5 + 1;
    } while (sVar2 == 4);
    param_3 = uVar5 + 1;
    FUN_0c124180(0x2cc8eadc,0x5c0,0);
  }
  uVar6 = 0;
LAB_0c91b116:
  piVar7 = *(int **)(unaff_r7 + 0x54);
  if (piVar7 != (int *)0x0) {
    iVar3 = *piVar7;
    while (iVar3 != 0) {
      if (iVar3 == piVar7[2]) {
        *(undefined4 *)(iVar3 + 4) = 0;
        break;
      }
      iVar3 = *(int *)(iVar3 + 8);
      aod_alarm_cb();
      *piVar7 = iVar3;
    }
    if (piVar7[4] != 0) {
      FUN_0c688864(piVar7[4],1);
    }
    FUN_0c688864(piVar7,0x14);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
  if (*(int *)(unaff_r7 + 0x5c) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x5c),1);
  }
  return uVar6;
}


