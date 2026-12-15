// FUN_0c336c98 @ 0xc336c98  (thumb)

int FUN_0c336c98(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                )

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int *piStack_30;
  int *apiStack_2c [2];
  
  piStack_30 = (int *)0x0;
  puVar2 = (undefined4 *)*param_1;
  iVar3 = param_1[0x1a];
  iVar4 = param_1[0x1b];
  if (param_1[0x20] + -0xf <= (int)(uint)*(ushort *)(param_1 + 0x1c)) {
    iVar3 = (*(code *)puVar2[2])(*puVar2,apiStack_2c,iVar3,iVar4,apiStack_2c);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_0c336bf8(param_1,&piStack_30);
    if (iVar3 != 0) {
      return iVar3;
    }
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(piStack_30 + 2);
    param_1[0x1d] = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0xc;
    iVar3 = (**(code **)(*param_1 + 0x14))(apiStack_2c[0]);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar7 = piStack_30[3];
    uVar5 = piStack_30[2];
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar7 = uVar7 >> 0x18 | (uVar7 >> 0x10 & 0xff) << 8 | (uVar7 >> 8 & 0xff) << 0x10 |
            uVar7 << 0x18;
    puVar6 = (uint *)*apiStack_2c[0];
    if (apiStack_2c[0][3] == *(int *)(param_1[0x14] + 0xc) &&
        apiStack_2c[0][2] == *(int *)(param_1[0x14] + 8)) {
      puVar6[8] = uVar7;
      puVar6[9] = uVar5;
    }
    else {
      *puVar6 = uVar7;
      puVar6[1] = uVar5;
      (**(code **)(*param_1 + 0x24))(apiStack_2c[0]);
    }
    iVar3 = (**(code **)(*param_1 + 0x14))(piStack_30);
    if (iVar3 != 0) {
      return iVar3;
    }
    puVar2 = (undefined4 *)*piStack_30;
    *puVar2 = 0;
    puVar2[1] = 0;
    if (piStack_30 != (int *)0x0) goto LAB_0c336cde;
    puVar2 = (undefined4 *)*param_1;
    iVar3 = param_1[0x1a];
    iVar4 = param_1[0x1b];
  }
  iVar3 = (*(code *)puVar2[2])(*puVar2,(code *)puVar2[2],iVar3,iVar4,&piStack_30);
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0c336cde:
  iVar3 = (**(code **)(*param_1 + 0x14))(piStack_30);
  if (iVar3 == 0) {
    iVar3 = *piStack_30;
    uVar1 = *(ushort *)(param_1 + 0x1c);
    *(uint *)(iVar3 + (uint)uVar1) =
         param_4 >> 0x18 | (param_4 >> 0x10 & 0xff) << 8 | (param_4 >> 8 & 0xff) << 0x10 |
         param_4 << 0x18;
    *(uint *)((uint)uVar1 + iVar3 + 4) =
         param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
         param_3 >> 0x18;
    uVar1 = (short)param_1[0x1c] + 8;
    *(ushort *)(param_1 + 0x1c) = uVar1;
    iVar3 = *piStack_30;
    *(uint *)(iVar3 + (uint)uVar1) =
         param_6 >> 0x18 | (param_6 >> 0x10 & 0xff) << 8 | (param_6 >> 8 & 0xff) << 0x10 |
         param_6 << 0x18;
    *(uint *)(iVar3 + (uint)uVar1 + 4) =
         param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
         param_5 >> 0x18;
    uVar1 = *(ushort *)(param_1 + 0x1c);
    *(short *)(param_1 + 0x1c) = (short)(uVar1 + 8);
    iVar3 = FUN_0c32fed8(param_1,uVar1 + 8,param_3,param_4,param_5,param_6);
    if (iVar3 == 0) {
      uVar7 = param_1[0x1d] + 1;
      param_1[0x1d] = uVar7;
      if (piStack_30[3] == *(int *)(param_1[0x14] + 0xc) &&
          piStack_30[2] == *(int *)(param_1[0x14] + 8)) {
        *(uint *)(*piStack_30 + 0x28) =
             uVar7 * 0x1000000 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
      }
      else {
        iVar3 = (**(code **)(*param_1 + 0x14))();
        if (iVar3 == 0) {
          uVar7 = param_1[0x1d];
          *(uint *)(*piStack_30 + 8) =
               uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
        }
      }
    }
  }
  return iVar3;
}


