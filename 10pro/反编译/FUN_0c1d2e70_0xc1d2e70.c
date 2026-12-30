// FUN_0c1d2e70 @ 0xc1d2e70  (thumb)

undefined8
FUN_0c1d2e70(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
            undefined4 *param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_r4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  bool bVar8;
  undefined8 uVar9;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 0x28)) {
    *param_7 = 1;
LAB_0c1d2f32:
    uVar9 = ActResBP(param_1,0x2cb3b26c);
    return uVar9;
  }
  pbVar6 = *(byte **)(param_3 + 0x20);
  *param_7 = 1;
  if (pbVar6 == (byte *)0x0) goto LAB_0c1d2f32;
  uVar1 = (uint)*pbVar6;
  piVar7 = *(int **)(pbVar6 + 4);
  if (uVar1 == 3) {
    uVar9 = ActResBP(param_1,0x2cb3b27c);
    return uVar9;
  }
  if (uVar1 < 4) {
    if (uVar1 - 1 < 2) {
      unaff_r4 = (int *)*param_6;
      uVar1 = param_6[1];
      if (0xfffffff4 < uVar1) {
        *unaff_r4 = *unaff_r4 + 1;
      }
      if ((param_8 != 2) || (*pbVar6 != 1)) {
        iVar2 = piVar7[0x19];
        *(int **)(iVar2 + -8) = unaff_r4;
        *(uint *)(iVar2 + -4) = uVar1;
        piVar3 = (int *)piVar7[0x19];
        *piVar3 = param_8;
        piVar3[1] = 0;
        piVar7[0x19] = piVar7[0x19] + 8;
        piVar3 = *(int **)(pbVar6 + 4);
        goto LAB_0c1d2eda;
      }
      iVar2 = *(int *)(param_1 + 0x10);
      FUN_0c1b8294(param_1,uVar1,*(undefined4 *)(iVar2 + 0x80),*(undefined4 *)(iVar2 + 0x84));
      *(int **)(iVar2 + 0x80) = unaff_r4;
      *(uint *)(iVar2 + 0x84) = uVar1;
      *(undefined4 *)(*(int *)(pbVar6 + 4) + 0x1c) = 1;
    }
    else {
LAB_0c1d2f94:
      piVar3 = piVar7;
      if (param_8 != 0) {
        iVar2 = *(int *)(param_1 + 0x10);
        if (piVar7 != (int *)0x0) {
          iVar5 = *piVar7;
          *piVar7 = iVar5 + -1;
          if ((iVar5 + -1 == 0) && (*(char *)(iVar2 + 0x68) != '\x02')) {
            iVar5 = piVar7[2];
            piVar3 = (int *)piVar7[3];
            *(int **)(iVar5 + 4) = piVar3;
            *piVar3 = iVar5;
            piVar7[2] = 0;
            piVar7[3] = 0;
            piVar3 = *(int **)(iVar2 + 0x5c);
            *(int **)(iVar2 + 0x5c) = piVar7 + 2;
            piVar7[2] = iVar2 + 0x58;
            piVar7[3] = (int)piVar3;
            *piVar3 = (int)(piVar7 + 2);
            if (*(char *)(iVar2 + 0x68) == '\0') {
              iVar5 = *(int *)(iVar2 + 0x5c);
              *(undefined1 *)(iVar2 + 0x68) = 1;
              while (iVar2 + 0x58 != iVar5) {
                if (*(int *)(iVar5 + -8) != 0) {
                  FUN_0c124180(0x2cb3a3ec,0x1604,0);
                  break;
                }
                FUN_0c1b9d48(iVar2,iVar5 + -8);
                iVar5 = *(int *)(iVar2 + 0x5c);
              }
              *(undefined1 *)(iVar2 + 0x68) = 0;
            }
          }
          pbVar6[4] = 0;
          pbVar6[5] = 0;
          pbVar6[6] = 0;
          pbVar6[7] = 0;
        }
        *pbVar6 = 4;
        goto LAB_0c1d2f46;
      }
LAB_0c1d2eda:
      piVar3[7] = 0;
    }
    *pbVar6 = 3;
    uVar9 = FUN_0c1d2dc8(param_1,*(undefined4 *)(pbVar6 + 4));
    piVar3 = *(int **)(pbVar6 + 4);
    *pbVar6 = 1;
    if (piVar3[8] != 0) {
      iVar2 = *piVar3;
      iVar5 = *(int *)(param_1 + 0x10);
      *piVar3 = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (*(char *)(iVar5 + 0x68) != '\x02')) {
        FUN_0c1ba140(iVar5,piVar3);
      }
      pbVar6[4] = 0;
      pbVar6[5] = 0;
      pbVar6[6] = 0;
      pbVar6[7] = 0;
      *pbVar6 = 4;
      return uVar9;
    }
    if ((int)((ulonglong)uVar9 >> 0x20) == 0) {
      bVar8 = (int)uVar9 == 2;
      uVar4 = 0;
      if (bVar8) {
        uVar4 = 2;
      }
      uVar9 = *(undefined8 *)(piVar7[0x19] + -8);
      *(undefined8 *)(piVar7[0x19] + -8) = 0x300000000;
      if (bVar8) {
        *pbVar6 = 2;
      }
      *param_7 = uVar4;
      return uVar9;
    }
    FUN_0c124180(0x2cb3a3ec,0x4bcf);
  }
  else {
    if (uVar1 != 4) goto LAB_0c1d2f94;
LAB_0c1d2f46:
    if (param_8 == 1) {
      uVar9 = *(undefined8 *)param_6;
      if ((uint)param_6[1] < 0xfffffff5) {
        return *(undefined8 *)param_6;
      }
      *(int *)*param_6 = *(int *)*param_6 + 1;
      return uVar9;
    }
    if (param_8 != 2) {
      return 0x300000000;
    }
    piVar7 = (int *)*param_6;
    pbVar6 = (byte *)param_6[1];
    if ((byte *)0xfffffff4 < pbVar6) {
      *piVar7 = *piVar7 + 1;
    }
    unaff_r4 = *(int **)(param_1 + 0x10);
    if (((uint)unaff_r4[0x21] < 0xfffffff5) ||
       (iVar2 = *(int *)unaff_r4[0x20] + -1, *(int *)unaff_r4[0x20] = iVar2, 0 < iVar2))
    goto LAB_0c1d2f7c;
  }
  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
LAB_0c1d2f7c:
  unaff_r4[0x20] = (int)piVar7;
  unaff_r4[0x21] = (int)pbVar6;
  return 0x600000000;
}


