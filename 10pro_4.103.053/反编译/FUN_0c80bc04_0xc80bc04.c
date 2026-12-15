// FUN_0c80bc04 @ 0xc80bc04  (thumb)

void FUN_0c80bc04(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))(0);
  uVar2 = (**(code **)(*param_1 + 0x1c))(1);
  uVar4 = uVar1;
  if (0x13 < uVar1) {
    uVar4 = 0x14;
  }
  uVar6 = uVar2;
  if (0x13 < uVar2) {
    uVar6 = 0x14;
  }
  uVar5 = uVar4 & 0xffff;
  uVar7 = uVar6 & 0xffff;
  *(short *)(param_1 + 0x11) = (short)uVar4;
  *(short *)((int)param_1 + 0x46) = (short)uVar6;
  if (uVar1 == 0) {
LAB_0c80bc70:
    func_0x0c596e18(param_1 + (uVar5 + 0x12 & 0xffff),0,(0x14 - uVar5 & 0xffff) << 2);
  }
  else {
    uVar4 = 0;
    piVar8 = param_1 + 0x11;
    do {
      iVar3 = (**(code **)(*param_1 + 0x20))(0,uVar4);
      uVar4 = uVar4 + 1;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar3;
    } while ((uVar4 & 0xffff) < uVar5);
    if (uVar1 < 0x14) goto LAB_0c80bc70;
  }
  if (uVar2 != 0) {
    uVar4 = 0;
    piVar8 = param_1 + 0x25;
    do {
      iVar3 = (**(code **)(*param_1 + 0x20))(1,uVar4);
      uVar4 = uVar4 + 1;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar3;
    } while ((uVar4 & 0xffff) < uVar7);
    if (0x13 < uVar2) goto LAB_0c80bcc8;
  }
  func_0x0c596e18(param_1 + (uVar7 + 0x26 & 0xffff),0,(0x14 - uVar7 & 0xffff) << 2);
LAB_0c80bcc8:
  (*(code *)0x1c0658c5)(param_1 + 1,param_1 + 0x11);
  return;
}


