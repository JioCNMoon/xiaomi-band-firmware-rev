//  @ 0xc454968  (thumb)

undefined4 FUN_0c454968(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_20 [2];
  
  aiStack_20[0] = func_0x0c071140(0xc);
  if (aiStack_20[0] == 0) {
    iVar5 = 0;
  }
  else {
    aiStack_20[1] = func_0x0c071140(0xc);
    if (aiStack_20[1] != 0) {
      iVar1 = func_0x0c2f0648(1,param_2,0,aiStack_20[0]);
      if (iVar1 < 0) {
LAB_0c4549f6:
        iVar5 = 2;
        iVar4 = 0;
      }
      else {
        if (*(int *)(*(int *)(aiStack_20[0] + 8) + 0x38) == 0) {
          iVar1 = -0x61;
LAB_0c4549ec:
          func_0x0c2f06e8(aiStack_20[0]);
          if (iVar1 < 0) goto LAB_0c4549f6;
        }
        else {
          iVar1 = func_0x0c2f0648(1,param_2,0,aiStack_20[1]);
          if (iVar1 < 0) goto LAB_0c4549ec;
          iVar1 = (**(code **)(*(int *)(aiStack_20[0] + 8) + 0x38))(aiStack_20);
          if (iVar1 != 0) {
            func_0x0c2f06e8(aiStack_20[1]);
            goto LAB_0c4549ec;
          }
        }
        uVar3 = 0x403;
        if ((param_2 & 0x80000) == 0) {
          uVar3 = 3;
        }
        iVar1 = func_0x0c2feebc(aiStack_20[0]);
        *param_4 = iVar1;
        if (iVar1 < 0) {
          iVar4 = 0;
        }
        else {
          iVar1 = func_0x0c2feebc(aiStack_20[1],uVar3);
          param_4[1] = iVar1;
          if (-1 < iVar1) {
            return 0;
          }
          func_0x0c2f82dc(*param_4);
          iVar4 = 1;
        }
        func_0x0c2f06e8(aiStack_20[iVar4]);
        if (iVar4 == 0) {
          func_0x0c2f06e8(aiStack_20[1]);
        }
        iVar5 = 2;
      }
      goto LAB_0c454a3c;
    }
    iVar5 = 1;
  }
  iVar4 = 0;
  iVar1 = -0xc;
LAB_0c454a3c:
  for (; iVar4 < iVar5; iVar4 = iVar4 + 1) {
    func_0x0c0707a4(aiStack_20[iVar4]);
  }
  piVar2 = (int *)func_0x0c064120();
  *piVar2 = -iVar1;
  return 0xffffffff;
}


