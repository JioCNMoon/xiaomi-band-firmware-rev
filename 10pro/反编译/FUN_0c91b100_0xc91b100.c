// FUN_0c91b100 @ 0xc91b100  (thumb)

uint FUN_0c91b100(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int unaff_r7;
  byte *unaff_r10;
  int in_r12;
  
  do {
    FUN_0c688864(param_1,param_2);
    do {
      if (*(char *)(unaff_r7 + 0x70) != '\0') {
        uVar6 = 0;
LAB_0c91b116:
        piVar7 = *(int **)(unaff_r7 + 0x54);
        if (piVar7 == (int *)0x0) goto LAB_0c91b148;
        iVar2 = *piVar7;
        if (iVar2 != 0) goto LAB_0c91b12c;
        goto LAB_0c91b136;
      }
      sVar3 = *(short *)(unaff_r7 + 0x4e);
      uVar6 = 0;
      if (sVar3 != 4) {
        uVar6 = 0;
        goto LAB_0c91b116;
      }
LAB_0c91b180:
      do {
        uVar5 = uVar6;
        if (*(uint *)(unaff_r7 + 0x40) <= uVar5) {
          if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
            uVar6 = *(uint *)(unaff_r10 + 4);
            iVar2 = uVar6 - 1;
            pbVar4 = (byte *)(*(int *)(unaff_r10 + 8) + iVar2);
            if (*(char *)(*(int *)(unaff_r10 + 8) + iVar2) == '\n') {
              *(int *)(unaff_r10 + 4) = iVar2;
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
        if ((int)((uint)*(ushort *)(*(int *)(unaff_r7 + 0x48) + uVar5 * 0x10 + 0xe) << 0x15) < 0) {
          FUN_0c15dc40();
          FUN_0c15d6e0();
          sVar3 = *(short *)(unaff_r7 + 0x4e);
          uVar6 = uVar5 + 1;
          if (sVar3 != 4) break;
          goto LAB_0c91b180;
        }
        uVar6 = uVar5 + 1;
      } while (sVar3 == 4);
      FUN_0c124180(0x2cc8eadc,0x5c0,0);
      FUN_0c124180(0x2cc8eadc,0x872,uVar5 + 1);
      iVar2 = in_r12 - *(int *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 0x3c) = iVar2;
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
      *(int *)(unaff_r7 + 0x74) = iVar2;
      *(undefined1 *)(unaff_r7 + 0x38) = 2;
      *(undefined1 *)(unaff_r7 + 0x70) = 2;
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
      *(undefined4 *)(unaff_r7 + 0x60) = 0;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      *(undefined4 *)(unaff_r7 + 0x68) = 0;
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
      param_1 = *(int *)(unaff_r7 + 0x24);
    } while (param_1 == 0);
    param_2 = 1;
  } while( true );
  while( true ) {
    iVar2 = *(int *)(iVar2 + 8);
    aod_alarm_cb();
    *piVar7 = iVar2;
    if (iVar2 == 0) break;
LAB_0c91b12c:
    if (iVar2 == piVar7[2]) {
      *(undefined4 *)(iVar2 + 4) = 0;
      break;
    }
  }
LAB_0c91b136:
  if (piVar7[4] != 0) {
    FUN_0c688864(piVar7[4],1);
  }
  FUN_0c688864(piVar7,0x14);
LAB_0c91b148:
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
  if (*(int *)(unaff_r7 + 0x5c) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x5c),1);
  }
  return uVar6;
}


