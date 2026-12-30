// FUN_0c1a1578 @ 0xc1a1578  (thumb)

int FUN_0c1a1578(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar3 = *param_1;
  uVar2 = param_1[1];
  uVar4 = uVar3 & 0x7f;
  *param_1 = uVar3 + param_3;
  param_1[1] = uVar2 + CARRY4(uVar3,param_3);
  if (CARRY4(uVar2,(uint)CARRY4(uVar3,param_3))) {
    uVar2 = param_1[2];
    param_1[2] = uVar2 + 1;
    param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar2);
    if (uVar4 != 0) goto LAB_0c1a15ea;
LAB_0c1a15b6:
    if (0x7f < param_3) goto LAB_0c1a15bc;
  }
  else {
    if (uVar4 == 0) goto LAB_0c1a15b6;
LAB_0c1a15ea:
    uVar2 = 0x80 - uVar4;
    if (param_3 < uVar2) goto LAB_0c1a15f2;
    func_0x0c4c8db0((int)(param_1 + 0x14) + uVar4,param_2,uVar2);
    iVar1 = FUN_0c1a0828(param_1,param_1 + 0x14);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_2 = param_2 + uVar2;
    for (param_3 = (param_3 - 0x80) + uVar4; 0x7f < param_3; param_3 = param_3 - uVar3) {
LAB_0c1a15bc:
      uVar2 = 0;
      do {
        iVar1 = FUN_0c1a0828(param_1,param_2 + uVar2);
        uVar3 = uVar2 + 0x80;
        if (iVar1 != 0) {
          return -1;
        }
        bVar5 = uVar2 != (param_3 - 0x80 & 0xffffff80);
        uVar2 = uVar3;
      } while (bVar5);
      param_2 = param_2 + uVar3;
    }
    if (param_3 == 0) {
      return 0;
    }
  }
  uVar4 = 0;
LAB_0c1a15f2:
  func_0x0c4c8db0((int)param_1 + uVar4 + 0x50,param_2,param_3);
  return 0;
}


