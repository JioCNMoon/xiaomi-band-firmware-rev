// FUN_0c24d568 @ 0xc24d568  (thumb)

int * FUN_0c24d568(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uStack_40;
  uint *puStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0x32)) {
    iVar7 = *(int *)(param_3 + 0x20);
    uVar8 = FUN_0c24bf1c(param_1,&puStack_38,0,3);
    iVar3 = (int)(uVar8 >> 0x20);
    piVar6 = (int *)uVar8;
    if (iVar3 != 6) {
      if (iVar7 == 0) goto LAB_0c24d646;
      uVar9 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                        (*(undefined4 **)(param_1 + 0x10) + 4,0x30);
      uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        piVar1 = (int *)func_0x0c596e18((int)uVar9,0,0x30);
        piVar1[2] = param_7;
        piVar2 = (int *)*param_6;
        uVar4 = param_6[1];
        if (0xfffffff4 < uVar4) {
          *piVar2 = *piVar2 + 1;
        }
        piVar1[4] = (int)piVar2;
        piVar1[5] = uVar4;
        if (0xfffffff4ffffffff < uVar8) {
          *piVar6 = *piVar6 + 1;
        }
        *(ulonglong *)(piVar1 + 6) = uVar8;
        piVar1[8] = (int)puStack_38;
        piVar1[9] = uStack_34;
        piVar1[10] = (int)puStack_30;
        piVar1[0xb] = uStack_2c;
        iVar3 = *(int *)(iVar7 + 0xc);
        *(int **)(iVar3 + 4) = piVar1;
        *piVar1 = iVar3;
        piVar1[1] = iVar7 + 0xc;
        *(int **)(iVar7 + 0xc) = piVar1;
        if (*(char *)(iVar7 + 4) == '\x03') {
          return piVar6;
        }
        FUN_0c24d000(param_1,iVar7);
        return piVar6;
      }
      iVar7 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar7 + 0x88) == '\0') {
        *(undefined1 *)(iVar7 + 0x88) = 1;
        FUN_0c22c384(param_1,0x2cbf6e20);
        *(undefined1 *)(iVar7 + 0x88) = 0;
        uVar4 = extraout_r1;
        if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar7 + 0xdc))(param_1);
          uVar4 = extraout_r1_00;
        }
      }
      if (0xfffffff4 < uStack_34) {
        uVar4 = *puStack_38 - 1;
        *puStack_38 = uVar4;
        if ((int)uVar4 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          uVar4 = extraout_r1_05;
        }
      }
      if (0xfffffff4 < uStack_2c) {
        uVar4 = *puStack_30 - 1;
        *puStack_30 = uVar4;
        if ((int)uVar4 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          uVar4 = extraout_r1_04;
        }
      }
      if ((0xfffffff4ffffffff < uVar8) && (iVar7 = *piVar6, *piVar6 = iVar7 + -1, iVar7 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar6,iVar3);
      }
    }
  }
  else {
    uVar9 = FUN_0c24bf1c(param_1,&puStack_38,0,3);
    piVar6 = (int *)uVar9;
    if ((int)((ulonglong)uVar9 >> 0x20) != 6) {
LAB_0c24d646:
      FUN_0c22687c(param_1,0x2cbe2c00);
      iVar3 = *(int *)(param_1 + 0x10);
      uStack_40 = *(undefined8 *)(iVar3 + 0x80);
      *(undefined8 *)(iVar3 + 0x80) = 0x200000000;
      uVar8 = FUN_0c21b9d8(param_1,iVar3,puStack_30,uStack_2c,0,3,0,3,1,&uStack_40,2);
      uVar5 = (uint)(uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      uVar4 = uVar5;
      if (0xfffffff4 < uStack_40._4_4_) {
        uVar4 = *(uint *)uStack_40 - 1;
        *(uint *)uStack_40 = uVar4;
        if ((int)uVar4 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          uVar4 = extraout_r1_03;
        }
      }
      if ((0xfffffff4ffffffff < uVar8) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,uVar5);
        uVar4 = extraout_r1_02;
      }
      if (0xfffffff4 < uStack_34) {
        uVar4 = *puStack_38 - 1;
        *puStack_38 = uVar4;
        if ((int)uVar4 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          uVar4 = extraout_r1_01;
        }
      }
      if (uStack_2c < 0xfffffff5) {
        return piVar6;
      }
      uVar5 = *puStack_30;
      *puStack_30 = uVar5 - 1;
      if (0 < (int)(uVar5 - 1)) {
        return piVar6;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,puStack_30,uStack_2c);
      return piVar6;
    }
  }
  return (int *)0x0;
}


