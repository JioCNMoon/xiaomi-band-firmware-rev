// FUN_0c117fa0 @ 0xc117fa0  (thumb)

int FUN_0c117fa0(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  iVar7 = *(int *)(param_1 + 8);
  if ((int)param_5 < 1) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = 0;
    iStack_34 = param_4;
    iStack_30 = param_2;
    uStack_2c = param_3;
    do {
      uVar3 = *(uint *)(iVar7 + 0xd8);
      uVar4 = uStack_2c >> (uVar3 & 0xff) | iStack_34 << (0x20 - uVar3 & 0xff);
      if (-1 < (int)(uVar3 - 0x20)) {
        uVar4 = uVar4 | iStack_34 >> (uVar3 - 0x20 & 0xff);
      }
      uVar3 = *(uint *)(iVar7 + 0xc0);
      if (*(uint *)(iVar7 + 0xdc) == 1) {
        uVar8 = uStack_2c & *(uint *)(iVar7 + 0xe0);
      }
      else {
        uVar4 = uVar4 / *(uint *)(iVar7 + 0xdc);
        uVar8 = uStack_2c - uVar4 * uVar3;
      }
      iVar5 = uVar4 + 1;
      if (param_5 + uVar8 < uVar3) {
        piVar1 = (int *)FUN_0c114dac(param_1,iVar5);
        uVar4 = 0;
        uVar9 = 0;
        uVar3 = param_5;
        if (piVar1 != (int *)0x0) goto LAB_0c117fe0;
LAB_0c11808a:
        if ((*(uint *)(iVar7 + 0xc0) != uVar3) || (*(int *)(iVar7 + 4) != 0)) {
          uVar4 = uVar9;
          if (*(int *)(iVar7 + 0x20) == 0) goto LAB_0c1180ea;
          piVar1 = (int *)FUN_0c114cf8(*(undefined4 *)(param_1 + 8));
          piVar1[1] = iVar5;
          *piVar1 = param_1;
          piVar1[3] = 0;
          piVar1[5] = 0;
          iVar6 = piVar1[6];
          iVar5 = FUN_0c116a74(param_1,iVar5);
          if (iVar5 < 0) {
            if (iRam200c8568 << 0x14 < 0) {
              FUN_0c130d20(6,0x2cb27e64,iVar5);
            }
            func_0x0c4c8980(iVar6,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
          }
          else {
            FUN_0c11c8d0(*(undefined4 *)(param_1 + 8),iVar5,iVar6,0);
          }
          piVar1[4] = 0;
          goto LAB_0c117fe8;
        }
        iVar5 = FUN_0c116a74(param_1,iVar5,0);
        if (iVar5 < 0) {
          if (iRam200c8568 << 0x14 < 0) {
            FUN_0c130d20(6,0x2cb27e64,iVar5);
          }
          func_0x0c4c8980(iStack_30,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
        }
        else {
          FUN_0c11c8d0(*(undefined4 *)(param_1 + 8),iVar5,iStack_30,0);
        }
      }
      else {
        uVar3 = uVar3 - uVar8;
        piVar1 = (int *)FUN_0c114dac(param_1,iVar5);
        uVar4 = param_5 - uVar3;
        uVar9 = uVar4;
        if (piVar1 == (int *)0x0) goto LAB_0c11808a;
LAB_0c117fe0:
        if (*(int *)(iVar7 + 0x20) == 0) {
LAB_0c1180ea:
          iVar6 = *(int *)(iVar7 + 0xe10) + 1;
          *(int *)(iVar7 + 0xe10) = iVar6;
          if (*(int *)(iVar7 + 0xe0c) < iVar6) {
            *(int *)(iVar7 + 0xe0c) = iVar6;
          }
          iVar6 = *(int *)(iVar7 + 0xde0);
          if (iVar6 == 0) {
LAB_0c11825a:
            iVar2 = iVar7 + iVar6 * 8;
            iVar6 = *(int *)(iVar2 + 0xddc);
            *(undefined4 *)(iVar2 + 0xde0) = 1;
          }
          else {
            if (*(int *)(iVar7 + 0xde8) == 0) {
              iVar6 = 1;
              goto LAB_0c11825a;
            }
            if (*(int *)(iVar7 + 0xdf0) == 0) {
              iVar6 = *(int *)(iVar7 + 0xdec);
              *(undefined4 *)(iVar7 + 0xdf0) = 1;
            }
            else if (*(int *)(iVar7 + 0xdf8) == 0) {
              iVar6 = *(int *)(iVar7 + 0xdf4);
              *(undefined4 *)(iVar7 + 0xdf8) = 1;
            }
            else if (*(int *)(iVar7 + 0xe00) == 0) {
              iVar6 = *(int *)(iVar7 + 0xdfc);
              *(undefined4 *)(iVar7 + 0xe00) = 1;
            }
            else if (*(int *)(iVar7 + 0xe08) == 0) {
              iVar6 = *(int *)(iVar7 + 0xe04);
              *(undefined4 *)(iVar7 + 0xe08) = 1;
            }
            else {
              if (iRam200c8568 << 0x15 < 0) {
                FUN_0c130d20(6,0x2cb27964);
              }
              *(int *)(iVar7 + 0xe14) = *(int *)(iVar7 + 0xe14) + 1;
              iVar6 = get_softbus_features(*(undefined4 *)(iVar7 + 0xc0));
            }
          }
          iVar5 = FUN_0c116a74(param_1,iVar5,0);
          if (iVar5 < 0) {
            if (iRam200c8568 << 0x14 < 0) {
              FUN_0c130d20(6,0x2cb27e64,iVar5);
            }
            func_0x0c4c8980(iVar6,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
          }
          else {
            FUN_0c11c8d0(*(undefined4 *)(param_1 + 8),iVar5,iVar6,0);
          }
          func_0x0c4c8db0(iStack_30,iVar6 + uVar8,uVar3);
          *(int *)(iVar7 + 0xe10) = *(int *)(iVar7 + 0xe10) + -1;
          uVar9 = uVar4;
          if (iVar6 == *(int *)(iVar7 + 0xddc)) {
            iVar5 = 0;
LAB_0c11824a:
            *(undefined4 *)(iVar7 + (iVar5 + 0x1bb) * 8 + 8) = 0;
          }
          else if (iVar6 == *(int *)(iVar7 + 0xde4)) {
            *(undefined4 *)(iVar7 + 0xde8) = 0;
          }
          else if (iVar6 == *(int *)(iVar7 + 0xdec)) {
            *(undefined4 *)(iVar7 + 0xdf0) = 0;
          }
          else if (iVar6 == *(int *)(iVar7 + 0xdf4)) {
            *(undefined4 *)(iVar7 + 0xdf8) = 0;
          }
          else if (*(int *)(iVar7 + 0xdfc) == iVar6) {
            *(undefined4 *)(iVar7 + 0xe00) = 0;
          }
          else {
            if (*(int *)(iVar7 + 0xe04) == iVar6) {
              iVar5 = 5;
              goto LAB_0c11824a;
            }
            if (iVar6 != 0) {
              if (iRam200c8568 << 0x15 < 0) {
                FUN_0c130d20(6,0x2cb2799c);
              }
              mock_device_basic_info(iVar6);
              *(int *)(iVar7 + 0xe18) = *(int *)(iVar7 + 0xe18) + 1;
            }
          }
        }
        else {
LAB_0c117fe8:
          FUN_0c114df4(iVar7,piVar1,0);
          piVar1[5] = 1;
          func_0x0c4c8db0(iStack_30,piVar1[6] + uVar8,uVar3);
          piVar1[5] = 0;
          uVar9 = uVar4;
        }
      }
      bVar10 = CARRY4(uVar3,uStack_2c);
      uStack_2c = uVar3 + uStack_2c;
      iStack_34 = iStack_34 + ((int)uVar3 >> 0x1f) + (uint)bVar10;
      iStack_30 = iStack_30 + uVar3;
      iStack_38 = iStack_38 + uVar3;
      param_5 = uVar9;
    } while (0 < (int)uVar9);
  }
  return iStack_38;
}


