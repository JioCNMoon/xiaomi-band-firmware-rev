//  @ 0xc3d4194  (thumb)

void FUN_0c3d4194(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c75213b,0x2c69dc67,0x2c754547);
  }
  else {
    if (param_1[2] != 0) {
      func_0x0c0961e8(param_1[2],&UNK_0c451b69);
    }
    if (param_1[3] != 0) {
      func_0x0c3b5ca0();
      param_1[3] = 0;
    }
    if (param_1[4] != 0) {
      func_0x0c3e6f20();
      param_1[4] = 0;
    }
    func_0x0c3d1b76(param_1);
    piVar4 = param_1 + 8;
    do {
      piVar3 = (int *)piVar4[1];
      piVar5 = (int *)((int *)piVar4[1])[1];
      while (piVar3 != piVar4) {
        piVar1 = (int *)piVar3[3];
        piVar6 = (int *)((int *)piVar3[3])[1];
        while (piVar1 != piVar3 + 2) {
          iVar2 = *piVar1;
          *(int *)piVar1[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar1[1];
          *piVar1 = 0;
          piVar1[1] = 0;
          func_0x0c070790();
          piVar1 = piVar6;
          piVar6 = (int *)piVar6[1];
        }
        iVar2 = *piVar3;
        *(int *)piVar3[1] = iVar2;
        *(int *)(iVar2 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        func_0x0c070790(piVar3);
        piVar3 = piVar5;
        piVar5 = (int *)piVar5[1];
      }
      piVar4 = piVar3 + 2;
    } while (param_1 + 0x26 != piVar4);
    iVar2 = *param_1;
    *(int *)param_1[1] = iVar2;
    *(int *)(iVar2 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    func_0x0c070790(param_1);
  }
  return;
}


