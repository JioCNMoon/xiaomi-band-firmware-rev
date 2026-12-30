// FUN_0c79ad20 @ 0xc79ad20  (thumb)

undefined4
FUN_0c79ad20(int *param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar1 = (**(code **)(*param_3 + 0x28))(param_3);
  if (iVar1 != 0) {
    return 0;
  }
  iVar9 = param_1[6];
  iVar1 = (**(code **)(*param_3 + 0x10))(param_3);
  iVar2 = (**(code **)(*param_4 + 0x10))(param_4);
  iVar3 = (**(code **)(*param_3 + 0x10))(param_3);
  piVar4 = (int *)(**(code **)(*param_3 + 0x24))(param_3);
  if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8584f9) {
    uVar6 = 0x3f800000;
  }
  else {
    uVar6 = (**(code **)(*piVar4 + 0x14))
                      ((float)(longlong)(iVar9 - iVar1) / (float)(longlong)(iVar2 - iVar3));
  }
  puVar5 = (undefined4 *)(**(code **)(*param_3 + 0x18))(param_3);
  uVar7 = puVar5[1];
  uVar8 = puVar5[2];
  *param_5 = *puVar5;
  param_5[1] = uVar7;
  param_5[2] = uVar8;
  uVar7 = (**(code **)(*param_3 + 0x18))(param_3);
  uVar8 = (**(code **)(*param_4 + 0x18))(param_4);
  uVar6 = FUN_0c79ac44(uVar6,param_1,param_5,uVar7,uVar8);
  iVar1 = param_1[0x18];
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c858581) {
    if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1f) < 0) {
      iVar2 = param_1[0x17];
    }
    else {
      iVar2 = (int)param_1 + 0x55;
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x34))(param_1);
  }
  FUN_0c792dec(iVar1,iVar2,param_5);
  return uVar6;
}


