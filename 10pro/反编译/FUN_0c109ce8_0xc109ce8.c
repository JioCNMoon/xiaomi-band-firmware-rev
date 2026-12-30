// FUN_0c109ce8 @ 0xc109ce8  (thumb)

int FUN_0c109ce8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int unaff_r11;
  int iStack_34;
  int iStack_2c;
  
  piVar5 = *(int **)(param_1 + 0x14);
  if (piVar5 == (int *)0x0) {
    FUN_0c124180(0x2cb26ae4,0x17f,0);
  }
  else {
    unaff_r11 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
    if (unaff_r11 != 0) {
      iStack_34 = unaff_r11 + 0xc;
      iVar1 = FUN_0c126a80(iStack_34);
      if (iVar1 < 0) {
        return iVar1;
      }
      iStack_2c = Fxf(unaff_r11);
      if (-1 < iStack_2c) {
        iVar1 = *(int *)(param_1 + 8);
        uVar6 = piVar5[2] - iVar1;
        if (param_3 <= (uint)(piVar5[2] - iVar1)) {
          uVar6 = param_3;
        }
        if (uVar6 == 0) {
          FUN_0c126ba0(iStack_34);
          return iStack_2c;
        }
        iVar7 = 0;
        do {
          uVar3 = (uint)*(ushort *)(unaff_r11 + 10);
          iVar2 = *piVar5;
          uVar4 = uVar3 - 1 & iVar1 + iVar2;
          if ((uVar6 / uVar3 < (uint)piVar5[4]) || (uVar4 != 0)) {
            iStack_2c = FUN_0c10a354(unaff_r11,piVar5);
            if (iStack_2c < 0) {
              FUN_0c130d20(3,0x2cb26d34,0x2ccbfb7c);
              break;
            }
            iVar1 = (uint)*(ushort *)(unaff_r11 + 10) *
                    ((piVar5[3] + piVar5[4]) - (uint)(iVar1 + iVar2) / uVar3);
            uVar3 = iVar1 - uVar4;
            if (uVar6 <= uVar3) {
              uVar3 = uVar6;
            }
            func_0x0c4c8db0(param_2,(((uint)*(ushort *)(unaff_r11 + 10) * piVar5[4] + uVar4) - iVar1
                                    ) + piVar5[5],uVar3);
          }
          else {
            iStack_2c = bes_i2c_transfer(unaff_r11,param_2);
            if (iStack_2c < 0) {
              FUN_0c130d20(3,0x2cb26d10,0x2ccbfb7c,iStack_2c);
              break;
            }
            uVar3 = (uVar6 / uVar3) * (uint)*(ushort *)(unaff_r11 + 10);
          }
          uVar4 = *(uint *)(param_1 + 8);
          iVar1 = uVar3 + uVar4;
          uVar6 = uVar6 - uVar3;
          *(int *)(param_1 + 8) = iVar1;
          *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar4);
          param_2 = param_2 + uVar3;
          iVar7 = iVar7 + uVar3;
        } while (uVar6 != 0);
        FUN_0c126ba0(iStack_34);
        if (iVar7 == 0) {
          return iStack_2c;
        }
        return iVar7;
      }
      goto LAB_0c109e0c;
    }
  }
  FUN_0c124180(0x2cb26ae4,0x186,unaff_r11);
LAB_0c109e0c:
  FUN_0c130d20(3,0x2cb26b04,0x2ccbfb7c);
  FUN_0c126ba0(iStack_34);
  return iStack_2c;
}


