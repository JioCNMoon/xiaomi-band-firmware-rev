// vm_command_call_active_6 @ 0xc53f4c0  (thumb)

void vm_command_call_active_6(int param_1,byte *param_2,int param_3,int param_4,byte *param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_30;
  
  if (param_3 == 0) {
    uVar5 = 0x2cbc4d90;
    iVar6 = 0x2cce9cec;
    if (param_4 != 0) {
      uVar5 = 0x2cbf83b4;
    }
  }
  else {
    iVar6 = param_3;
    if (param_4 == 0) {
      iVar2 = FUN_0c9c1e5c(0x188);
      iStack_44 = iVar2;
      func_0x0c595e30(iVar2,param_3,0x188);
      *(undefined4 *)(iVar2 + 0x134) = 0;
      if (0 < *(int *)(iVar2 + 0x130)) {
        iVar4 = *(int *)(iVar2 + 0x130) * 0x50;
        uVar5 = FUN_0ca57fd4(iVar4);
        uVar3 = *(undefined4 *)(param_3 + 0x134);
        *(undefined4 *)(iVar2 + 0x134) = uVar5;
        func_0x0c595e30(uVar5,uVar3,iVar4);
      }
      FUN_0c539d24(*(int *)(param_1 + 4) + 0x24,&iStack_44);
      iStack_3c = *(int *)(param_1 + 4);
      iStack_40 = 0x2cdbb27c;
      piStack_30 = &iStack_40;
      (**(code **)(**(int **)(iStack_3c + 0x40) + 8))(*(int **)(iStack_3c + 0x40),&iStack_40);
      if (piStack_30 == &iStack_40) {
        (**(code **)(iStack_40 + 0x10))();
      }
      else if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 0x14))();
      }
      iVar2 = iStack_44;
      iStack_44 = 0;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x134) != 0) {
          FUN_0ca57f88();
        }
        FUN_0c9c1eac(iVar2,0x188);
      }
      uVar5 = 0x2cbc4d90;
    }
    else {
      uVar5 = 0x2cbf83b4;
    }
  }
  if ((int)((uint)*param_5 << 0x1f) < 0) {
    param_5 = *(byte **)(param_5 + 8);
  }
  else {
    param_5 = param_5 + 1;
  }
  pbVar1 = (byte *)FUN_0ca4ef40(6,0,0x2cc2a708,0x2cc2a6f8,0x6f,iVar6,uVar5,param_4,param_5);
  iVar6 = *(int *)(param_1 + 8);
  if ((iVar6 != 0) && (*(code **)(iVar6 + 4) != (code *)0x0)) {
    bVar7 = (int)((uint)*param_2 << 0x1f) < 0;
    if (bVar7) {
      pbVar1 = *(byte **)(param_2 + 8);
    }
    if (!bVar7) {
      pbVar1 = param_2 + 1;
    }
    (**(code **)(iVar6 + 4))(pbVar1,param_3,param_4,*(undefined4 *)(iVar6 + 0xc));
  }
  if (param_4 != 0) {
    return;
  }
  FUN_0c53f2d0(*(undefined4 *)(param_1 + 4),param_3);
  return;
}


