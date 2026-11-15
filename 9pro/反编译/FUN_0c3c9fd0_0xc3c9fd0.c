//  @ 0xc3c9fd0  (thumb)

void FUN_0c3c9fd0(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((param_1 == 0) && (param_1 = FUN_0c3c776c(param_2), param_1 == 0)) {
    func_0x0c06b0e8(4,0x2c74ed05,0x2c74ea2c,0x2c750aa3,param_2);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x20);
    if (param_3 == 0) {
      if (iVar6 != 0) {
        iVar6 = iVar6 + -1;
      }
      *(int *)(param_1 + 0x20) = iVar6;
      piVar4 = (int *)FUN_0c3c7740(param_2);
      if (((piVar4 != (int *)0x0) && (*piVar4 != 0)) && (*(int *)(*piVar4 + 0x20) == 0)) {
        func_0x0c1d7ece(0x200d10e8,piVar4);
        func_0x0c1d8498(piVar4);
      }
    }
    else {
      *(int *)(param_1 + 0x20) = iVar6 + 1;
      iVar6 = FUN_0c3c776c(param_2);
      if (iVar6 == 0) {
        piVar4 = (int *)func_0x0c1d7e94(0x200d10e8);
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_1;
          piVar4[1] = param_2;
          return;
        }
        uVar1 = *(undefined2 *)(param_1 + 0x14);
        uVar3 = 3;
        uVar2 = *(undefined2 *)(param_1 + 0x16);
        uVar5 = 0x2c74ed73;
      }
      else {
        if (iVar6 == param_1) {
          return;
        }
        func_0x0c06b0e8(4,0x2c74ed2a,0x2c74ea2c,0x2c750a6d,*(undefined2 *)(iVar6 + 0x16),
                        *(undefined2 *)(iVar6 + 0x14));
        uVar3 = 4;
        uVar1 = *(undefined2 *)(param_1 + 0x14);
        uVar2 = *(undefined2 *)(param_1 + 0x16);
        uVar5 = 0x2c74ed57;
      }
      func_0x0c06b0e8(uVar3,uVar5,0x2c74ea2c,0x2c750a6d,uVar2,uVar1);
    }
  }
  return;
}


