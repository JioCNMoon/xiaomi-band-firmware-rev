// FUN_0c237d34 @ 0xc237d34  (thumb)

int * FUN_0c237d34(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  pbVar3 = (byte *)param_1[2];
  pbVar2 = (byte *)param_1[3];
  if (pbVar3 < pbVar2) {
    pbVar4 = pbVar3 + 1;
    uVar7 = *pbVar3 & 0x7f;
    if ((int)((uint)*pbVar3 << 0x18) < 0) {
      if (pbVar2 <= pbVar4) goto LAB_0c237d9c;
      pbVar4 = pbVar3 + 2;
      uVar7 = uVar7 | (pbVar3[1] & 0x7f) << 7;
      if ((int)((uint)pbVar3[1] << 0x18) < 0) {
        if (pbVar2 <= pbVar4) goto LAB_0c237d9c;
        pbVar4 = pbVar3 + 3;
        uVar7 = uVar7 | (pbVar3[2] & 0x7f) << 0xe;
        if ((int)((uint)pbVar3[2] << 0x18) < 0) {
          if (pbVar2 <= pbVar4) goto LAB_0c237d9c;
          pbVar4 = pbVar3 + 4;
          uVar7 = uVar7 | (pbVar3[3] & 0x7f) << 0x15;
          if ((int)((uint)pbVar3[3] << 0x18) < 0) {
            if ((pbVar2 <= pbVar4) || ((char)pbVar3[4] < '\0')) goto LAB_0c237d9c;
            pbVar4 = pbVar3 + 5;
            uVar7 = uVar7 | (uint)pbVar3[4] << 0x1c;
          }
        }
      }
    }
    if (-1 < (int)pbVar4 - (int)pbVar3) {
      iVar10 = *param_1;
      param_1[2] = (int)pbVar4;
      uVar9 = uVar7 & 1;
      uVar8 = (uVar7 >> 1) << uVar9;
      pcVar5 = (code *)**(undefined4 **)(iVar10 + 0x10);
      piVar1 = (int *)(*pcVar5)(*(undefined4 **)(iVar10 + 0x10) + 4,(0x11 - uVar9) + uVar8,
                                (int)pbVar4 - (int)pbVar3,pcVar5,param_4);
      if (piVar1 != (int *)0x0) {
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[1] = uVar7 >> 1 | uVar7 << 0x1f;
        *piVar1 = 1;
        if (uVar8 <= (uint)(param_1[3] - param_1[2])) {
          func_0x0c595e30(piVar1 + 4,param_1[2],uVar8);
          param_1[2] = param_1[2] + uVar8;
          if (uVar9 == 0) {
            *(undefined1 *)((int)piVar1 + uVar8 + 0x10) = 0;
            return piVar1;
          }
          return piVar1;
        }
        if (param_1[7] == 0) {
          FUN_0c2264f8(*param_1,0x2cbe229c);
        }
        param_1[7] = -1;
        iVar6 = *piVar1;
        iVar10 = *(int *)(*param_1 + 0x10);
        *piVar1 = iVar6 + -1;
        if (0 < iVar6 + -1) {
          return (int *)0x0;
        }
        if (*(byte *)((int)piVar1 + 0xb) < 0x40) {
          (**(code **)(iVar10 + 4))(iVar10 + 0x10);
          return (int *)0x0;
        }
        FUN_0c210220(iVar10,piVar1);
        return (int *)0x0;
      }
      iVar6 = *(int *)(iVar10 + 0x10);
      if (*(char *)(iVar6 + 0x88) == '\0') {
        *(undefined1 *)(iVar6 + 0x88) = 1;
        FUN_0c22c384(iVar10,0x2cbf6e20);
        *(undefined1 *)(iVar6 + 0x88) = 0;
        if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar6 + 0xdc))(iVar10);
        }
      }
      goto LAB_0c237da2;
    }
  }
LAB_0c237d9c:
  if (param_1[7] == 0) {
    FUN_0c2264f8(*param_1,0x2cbe229c);
  }
LAB_0c237da2:
  param_1[7] = -1;
  return (int *)0x0;
}


