// FUN_0c2102c4 @ 0xc2102c4  (thumb)

undefined8 FUN_0c2102c4(int param_1,char *param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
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
  func_0x0c4c8980(&uStack_38,0,0x20);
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
  if (param_3 < 1) goto LAB_0c21042a;
  cVar1 = *param_2;
  pcStack_44 = param_2 + 1;
  if (cVar1 == '\x01') {
    if ((param_4 & 0x10) != 0) goto LAB_0c210350;
    if (pcStack_44 < pcStack_40) {
      uVar5 = (byte)param_2[1] & 0x7f;
      pcVar4 = pcStack_44;
      if ((param_2[1] & 0x80U) != 0) {
        if (pcStack_40 <= param_2 + 2) goto LAB_0c21042a;
        uVar5 = uVar5 | ((byte)param_2[2] & 0x7f) << 7;
        pcVar4 = param_2 + 2;
        if ((param_2[2] & 0x80U) != 0) {
          if (pcStack_40 <= param_2 + 3) goto LAB_0c21042a;
          uVar5 = uVar5 | ((byte)param_2[3] & 0x7f) << 0xe;
          pcVar4 = param_2 + 3;
          if ((param_2[3] & 0x80U) != 0) {
            if (pcStack_40 <= param_2 + 4) goto LAB_0c21042a;
            uVar5 = uVar5 | ((byte)param_2[4] & 0x7f) << 0x15;
            pcVar4 = param_2 + 4;
            if ((param_2[4] & 0x80U) != 0) {
              if ((pcStack_40 <= param_2 + 5) || (param_2[5] < '\0')) goto LAB_0c21042a;
              uVar5 = uVar5 | (uint)(byte)param_2[5] << 0x1c;
              pcVar4 = param_2 + 5;
            }
          }
        }
      }
      uStack_38 = uVar5;
      if (-1 < (int)pcVar4 - (int)param_2) {
        pcStack_44 = pcStack_44 + ((int)pcVar4 - (int)param_2);
        if (uVar5 != 0) {
          iVar7 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                            (*(undefined4 **)(param_1 + 0x10) + 4,uVar5 << 2);
          if (iVar7 == 0) {
            iVar7 = *(int *)(param_1 + 0x10);
            if (*(char *)(iVar7 + 0x88) == '\0') {
              *(undefined1 *)(iVar7 + 0x88) = 1;
              FUN_0c1cfd50(param_1,0x2cb4f760);
              *(undefined1 *)(iVar7 + 0x88) = 0;
              if (*(code **)(iVar7 + 0xdc) == (code *)0x0) goto LAB_0c2104b8;
              (**(code **)(iVar7 + 0xdc))(param_1);
              iStack_34 = 0;
            }
            else {
LAB_0c2104b8:
              iStack_34 = 0;
            }
LAB_0c2104bc:
            uStack_30 = 0xffffffff;
            goto LAB_0c2104c2;
          }
          iStack_34 = func_0x0c4c8980(iVar7,0,uVar5 << 2);
          if (uStack_38 != 0) {
            uVar5 = 0;
            do {
              iVar7 = FUN_0c1dbb84(&iStack_4c);
              if (iVar7 == 0) goto LAB_0c2104c2;
              iVar7 = FUN_0c1b5f30(*(undefined4 *)(iStack_4c + 0x10),iVar7);
              if (iVar7 == 0) goto LAB_0c2104bc;
              *(int *)(iStack_34 + uVar5 * 4) = iVar7;
              if ((uStack_2c._2_1_ != '\0') && (iVar7 != iStack_3c + uVar5)) {
                uStack_2c._0_3_ = (uint3)(ushort)uStack_2c;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uStack_38);
          }
        }
LAB_0c210350:
        uVar9 = FUN_0c1f9b9c(&iStack_4c);
        goto LAB_0c21035a;
      }
    }
LAB_0c21042a:
    FUN_0c1c9e88(param_1,0x2cb3af00);
    uStack_30 = 0xffffffff;
  }
  else if ((param_4 & 0x10) == 0) {
    FUN_0c1c9e88(param_1,0x2cb3cc74,cVar1,1);
  }
  else {
    if (cVar1 == -0x7f) goto LAB_0c210350;
    FUN_0c1c9e88(param_1,0x2cb3cc74,cVar1,0x81);
  }
LAB_0c2104c2:
  uVar9 = 0x600000000;
LAB_0c21035a:
  if (iStack_34 != 0) {
    iVar7 = iStack_4c;
    if (uStack_38 != 0) {
      uVar8 = 0;
      iVar2 = iStack_34;
      uVar5 = uStack_38;
      do {
        while (iVar6 = *(int *)(iVar2 + uVar8 * 4), 0xd3 < iVar6) {
          piVar3 = *(int **)(*(int *)(*(int *)(iVar7 + 0x10) + 0x38) + iVar6 * 4);
          iVar7 = *piVar3 + -1;
          *piVar3 = iVar7;
          if (iVar7 < 1) {
            FUN_0c1b3ab0();
          }
          uVar8 = uVar8 + 1;
          iVar7 = iStack_4c;
          iVar2 = iStack_34;
          uVar5 = uStack_38;
          if (uStack_38 <= uVar8) goto LAB_0c210398;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar5);
    }
LAB_0c210398:
    (**(code **)(*(int *)(iVar7 + 0x10) + 4))(*(int *)(iVar7 + 0x10) + 0x10);
  }
  (**(code **)(*(int *)(iStack_4c + 0x10) + 4))(*(int *)(iStack_4c + 0x10) + 0x10,uStack_28);
  return uVar9;
}


