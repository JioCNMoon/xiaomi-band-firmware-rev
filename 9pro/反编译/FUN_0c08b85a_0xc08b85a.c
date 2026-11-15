//  @ 0xc08b85a  (thumb)

int FUN_0c08b85a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  int iVar7;
  int *piStack_30;
  int *apiStack_2c [2];
  
  piStack_30 = (int *)0x0;
  pcVar4 = (code *)((undefined4 *)*param_1)[2];
  if (param_1[0x20] + -0xf <= (int)(uint)*(ushort *)(param_1 + 0x1c)) {
    iVar1 = (*pcVar4)(*(undefined4 *)*param_1,pcVar4,param_1[0x1a],param_1[0x1b],apiStack_2c);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_0c08b7ea(param_1,&piStack_30);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    iVar1 = piStack_30[3];
    param_1[0x1a] = piStack_30[2];
    param_1[0x1b] = iVar1;
    *(undefined2 *)(param_1 + 0x1c) = 0xc;
    param_1[0x1d] = 0;
    iVar1 = (**(code **)(*param_1 + 0x14))(apiStack_2c[0]);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1[0x14] + 0xc);
    if (apiStack_2c[0][3] == iVar1 && apiStack_2c[0][2] == *(int *)(param_1[0x14] + 8)) {
      func_0x0c08b390(*apiStack_2c[0] + 0x20,iVar1,piStack_30[2],piStack_30[3]);
    }
    else {
      func_0x0c08b390(*apiStack_2c[0],iVar1,piStack_30[2],piStack_30[3]);
      (**(code **)(*param_1 + 0x28))(apiStack_2c[0]);
    }
    iVar1 = (**(code **)(*param_1 + 0x14))(piStack_30);
    if (iVar1 != 0) {
      return iVar1;
    }
    puVar5 = (undefined1 *)*piStack_30;
    puVar5[3] = 0;
    puVar5[2] = 0;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[7] = 0;
    puVar5[6] = 0;
    puVar5[5] = 0;
    puVar5[4] = 0;
    if (piStack_30 != (int *)0x0) goto LAB_0c08b91a;
  }
  puVar6 = (undefined4 *)*param_1;
  iVar1 = (*(code *)puVar6[2])(*puVar6,puVar6,param_1[0x1a],param_1[0x1b],&piStack_30);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_0c08b91a:
  iVar1 = (**(code **)(*param_1 + 0x14))(piStack_30);
  if (iVar1 == 0) {
    func_0x0c08b390(*piStack_30 + (uint)*(ushort *)(param_1 + 0x1c),
                    (uint)*(ushort *)(param_1 + 0x1c),param_3,param_4);
    uVar3 = (short)param_1[0x1c] + 8;
    *(ushort *)(param_1 + 0x1c) = uVar3;
    func_0x0c08b390(*piStack_30 + (uint)uVar3,(uint)uVar3,param_5,param_6);
    *(short *)(param_1 + 0x1c) = (short)param_1[0x1c] + 8;
    iVar1 = func_0x0c08ad88(param_1,extraout_r1,param_3,param_4,param_5,param_6);
    if (iVar1 == 0) {
      iVar7 = param_1[0x1d] + 1;
      param_1[0x1d] = iVar7;
      if (piStack_30[3] == *(int *)(param_1[0x14] + 0xc) &&
          piStack_30[2] == *(int *)(param_1[0x14] + 8)) {
        iVar2 = *piStack_30 + 0x28;
      }
      else {
        iVar1 = (**(code **)(*param_1 + 0x14))();
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar7 = param_1[0x1d];
        iVar2 = *piStack_30 + 8;
        iVar1 = 0;
      }
      func_0x0c08b350(iVar2,iVar7);
    }
  }
  return iVar1;
}


