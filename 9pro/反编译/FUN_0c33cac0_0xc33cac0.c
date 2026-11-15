//  @ 0xc33cac0  (thumb)

void FUN_0c33cac0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c3413d0(4);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c06b0e8(4,0x2c6f9a61,0x2c6fc762,param_1);
    return;
  }
  if (param_3 == (int *)0x0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 0x2c6f9a84;
  }
  else {
    if (*param_3 == param_3[1] * 7 + 8) {
      piVar5 = param_3 + 2;
      piVar6 = param_3;
      for (uVar4 = 0; uVar4 < (uint)param_3[1]; uVar4 = uVar4 + 1) {
        iVar1 = FUN_0c329870(&UNK_0c3a292d,piVar5,0x2011,param_3[1],piVar6,param_4);
        if ((iVar1 != 0) && (iVar2 = func_0x0c3413d0(3), iVar2 != 0)) {
          uVar3 = func_0x0c3451e0(piVar5);
          func_0x0c06b0e8(3,0x2c6f9af1,uVar3,iVar1);
        }
        piVar5 = (int *)((int)piVar5 + 7);
      }
      return;
    }
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 0x2c6f9ab6;
  }
  func_0x0c06b0e8(3,uVar3);
  return;
}


