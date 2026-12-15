// FUN_0c3508e4 @ 0xc3508e4  (thumb)

void FUN_0c3508e4(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_2fc [60];
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined2 uStack_2a8;
  undefined1 auStack_2a6 [650];
  
  uVar7 = *param_1;
  uVar6 = param_1[1];
  param_1[6] = uVar7;
  param_1[7] = uVar6;
  bVar1 = *(byte *)((int)param_2 + 10);
  if (bVar1 < 0x20) {
    if (param_1[0xac] == 0) {
      iVar4 = FUN_0ca58054(8);
      if (iVar4 == 0) {
        iVar2 = FUN_0c367338(3);
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfaeb4);
        }
      }
      else {
        *(undefined4 **)(iVar4 + 4) = param_1;
      }
      param_1[0xac] = iVar4;
    }
    iVar4 = (uint)*(ushort *)(param_1 + 4) * 0x32;
    uVar6 = param_2[3];
    uVar8 = param_2[1];
    uVar7 = param_2[2];
    *(undefined4 *)((int)param_1 + iVar4 + 0x20) = *param_2;
    *(undefined4 *)((int)param_1 + iVar4 + 0x24) = uVar8;
    *(undefined4 *)((int)param_1 + iVar4 + 0x28) = uVar7;
    *(undefined4 *)((int)param_1 + iVar4 + 0x2c) = uVar6;
    *(undefined2 *)((int)param_1 + iVar4 + 0x30) = *(undefined2 *)(param_2 + 4);
    func_0x0c595e30((int)param_1 + (uint)*(ushort *)(param_1 + 4) * 0x32 + 0x32,param_2 + 4,
                    *(undefined1 *)((int)param_2 + 10));
    uVar3 = *(short *)(param_1 + 4) + 1;
    *(ushort *)(param_1 + 4) = uVar3;
  }
  else {
    func_0x0c596e18(auStack_2fc,0,0x2dc);
    uStack_2b8 = *param_2;
    uStack_2b4 = param_2[1];
    uStack_2b0 = param_2[2];
    uStack_2ac = param_2[3];
    uStack_2a8 = *(undefined2 *)(param_2 + 4);
    uStack_2c0 = uVar7;
    uStack_2bc = uVar6;
    func_0x0c595e30(auStack_2a6,param_2 + 4,bVar1);
    FUN_0c34c0e0(param_1[2],auStack_2fc,0x1060002);
    uVar3 = *(ushort *)(param_1 + 4);
  }
  piVar5 = (int *)param_1[0xac];
  if (uVar3 < 0xd) {
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (*piVar5 != 0) {
      FUN_0c353264();
      *piVar5 = 0;
    }
    iVar4 = FUN_0c353188(0x96,0,0,0,0xc350825,param_1);
    *piVar5 = iVar4;
    return;
  }
  if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
    FUN_0c353264();
    *piVar5 = 0;
    if (*(short *)(param_1 + 4) == 0) {
      return;
    }
  }
  func_0x0c596e18(auStack_2fc,0,0x2dc);
  func_0x0c595e30(&uStack_2c0,param_1 + 4,0x2a0);
  FUN_0c34c0e0(param_1[2],auStack_2fc,0x1060003);
  *(undefined2 *)(param_1 + 4) = 0;
  return;
}


