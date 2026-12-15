// FUN_0c4c16d4 @ 0xc4c16d4  (thumb)

undefined8 FUN_0c4c16d4(int param_1,char *param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  int iStack_4c;
  char *pcStack_48;
  char *pcStack_44;
  char *pcStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  byte bStack_1c;
  
  *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + param_3;
  func_0x0c596e18(&uStack_38,0,0x20);
  uStack_2c = (param_4 << 0x1d) >> 0x1f | (param_4 & 1) << 8 | ((param_4 << 0x1e) >> 0x1f) << 0x10 |
              ((param_4 << 0x1c) >> 0x1f) << 0x18;
  if ((param_4 & 1) == 0) {
    iStack_3c = 1;
  }
  else {
    iStack_3c = 0xd4;
  }
  pcStack_40 = param_2 + param_3;
  bStack_1c = (byte)((param_4 << 0x1b) >> 0x1f);
  pcStack_44 = param_2;
  iStack_4c = param_1;
  pcStack_48 = param_2;
  if (param_3 < 1) goto LAB_0c26d016;
  cVar1 = *param_2;
  pcStack_44 = param_2 + 1;
  if (cVar1 == '\x01') {
    if ((param_4 & 0x10) == 0) {
      if (pcStack_44 < pcStack_40) {
        uVar4 = (byte)param_2[1] & 0x7f;
        pcVar5 = pcStack_44;
        if ((param_2[1] & 0x80U) != 0) {
          if (pcStack_40 <= param_2 + 2) goto LAB_0c26d016;
          uVar4 = uVar4 | ((byte)param_2[2] & 0x7f) << 7;
          pcVar5 = param_2 + 2;
          if ((param_2[2] & 0x80U) != 0) {
            if (pcStack_40 <= param_2 + 3) goto LAB_0c26d016;
            uVar4 = uVar4 | ((byte)param_2[3] & 0x7f) << 0xe;
            pcVar5 = param_2 + 3;
            if ((param_2[3] & 0x80U) != 0) {
              if (pcStack_40 <= param_2 + 4) goto LAB_0c26d016;
              uVar4 = uVar4 | ((byte)param_2[4] & 0x7f) << 0x15;
              pcVar5 = param_2 + 4;
              if ((param_2[4] & 0x80U) != 0) {
                if ((pcStack_40 <= param_2 + 5) || (param_2[5] < '\0')) goto LAB_0c26d016;
                uVar4 = uVar4 | (uint)(byte)param_2[5] << 0x1c;
                pcVar5 = param_2 + 5;
              }
            }
          }
        }
        uStack_38 = uVar4;
        if (-1 < (int)pcVar5 - (int)param_2) {
          pcStack_44 = pcStack_44 + ((int)pcVar5 - (int)param_2);
          if (uVar4 != 0) {
            iStack_34 = FUN_0c2361d0(param_1,uVar4 << 2);
            if (iStack_34 == 0) {
              uVar9 = 0x600000000;
              uStack_30 = 0xffffffff;
              goto LAB_0c26cf8c;
            }
            if (uStack_38 != 0) {
              uVar4 = 0;
              do {
                iVar7 = FUN_0c237d34(&iStack_4c);
                if (iVar7 == 0) goto LAB_0c26d098;
                iVar7 = FUN_0c213f98(*(undefined4 *)(iStack_4c + 0x10),iVar7);
                if (iVar7 == 0) {
                  uStack_30 = 0xffffffff;
                  goto LAB_0c26d098;
                }
                *(int *)(iStack_34 + uVar4 * 4) = iVar7;
                if ((uStack_2c._2_1_ != '\0') && (iVar7 != iStack_3c + uVar4)) {
                  uStack_2c._0_3_ = (uint3)(ushort)uStack_2c;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < uStack_38);
            }
          }
          goto LAB_0c26cf3c;
        }
      }
LAB_0c26d016:
      FUN_0c2264f8(param_1,0x2cbe229c);
      uStack_30 = 0xffffffff;
      goto LAB_0c26d098;
    }
LAB_0c26cf3c:
    uVar9 = FUN_0c256084(&iStack_4c);
  }
  else {
    if ((param_4 & 0x10) == 0) {
      FUN_0c2264f8(param_1,0x2cbe4014,cVar1,1);
    }
    else {
      if (cVar1 == -0x7f) goto LAB_0c26cf3c;
      FUN_0c2264f8(param_1,0x2cbe4014,cVar1,0x81);
    }
LAB_0c26d098:
    uVar9 = 0x600000000;
  }
  if (iStack_34 != 0) {
    iVar7 = iStack_4c;
    if (uStack_38 != 0) {
      uVar8 = 0;
      iVar2 = iStack_34;
      uVar4 = uStack_38;
      do {
        while (iVar6 = *(int *)(iVar2 + uVar8 * 4), 0xd3 < iVar6) {
          piVar3 = *(int **)(*(int *)(*(int *)(iVar7 + 0x10) + 0x38) + iVar6 * 4);
          iVar7 = *piVar3 + -1;
          *piVar3 = iVar7;
          if (iVar7 < 1) {
            FUN_0c210220();
          }
          uVar8 = uVar8 + 1;
          iVar7 = iStack_4c;
          iVar2 = iStack_34;
          uVar4 = uStack_38;
          if (uStack_38 <= uVar8) goto LAB_0c26cf84;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
LAB_0c26cf84:
    (**(code **)(*(int *)(iVar7 + 0x10) + 4))(*(int *)(iVar7 + 0x10) + 0x10);
  }
LAB_0c26cf8c:
  (**(code **)(*(int *)(iStack_4c + 0x10) + 4))(*(int *)(iStack_4c + 0x10) + 0x10,uStack_28);
  return uVar9;
}


