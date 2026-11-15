// FUN_0c83c20e @ 0xc83c20e  (FUN_0c3a2658)

int * FUN_0c83c20e(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uStack_18;
  
  puVar7 = &uStack_18;
  piVar2 = param_1;
  if ((param_1 != *(int **)(param_2 + 0x48)) ||
     (((*(int *)(param_2 + 0x28) != 4 && (*(int *)(param_2 + 0x28) != 2)) ||
      (piVar2 = (int *)param_1[8], piVar2 == (int *)0x0)))) {
    return piVar2;
  }
  piVar5 = (int *)param_1[1];
  piVar3 = (int *)param_1[2];
  uStack_18 = param_4;
  if (piVar3 != piVar5) {
    do {
      if (piVar5[1] != 0) {
        piVar2 = (int *)func_0x0c15ca90();
        if (piVar2 != (int *)0x0) {
          if (((*piVar5 != 0) && (iVar4 = *(int *)(*piVar5 + 0x28), iVar4 != 4)) && (iVar4 != 2)) {
            iVar4 = piVar2[1];
            piVar2[1] = iVar4 + -1;
            if (iVar4 != 0) {
              return piVar2;
            }
            (**(code **)(*piVar2 + 8))();
            piVar2 = (int *)func_0x0c15ca60(piVar2);
            return piVar2;
          }
          iVar4 = piVar2[1];
          piVar2[1] = iVar4 + -1;
          if (iVar4 == 0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            func_0x0c15ca60(piVar2);
          }
        }
        piVar3 = (int *)param_1[2];
      }
      piVar5 = piVar5 + 2;
    } while (piVar5 != piVar3);
    piVar2 = (int *)param_1[8];
    if (piVar2 == (int *)0x0) {
      uVar6 = 0xc83c2ad;
      piVar2 = (int *)func_0x0c12bcb8();
      *piVar2 = 0x2cda8f70;
      if ((int)((uint)*(byte *)(piVar2 + 0x16) << 0x1f) < 0) {
        func_0x0c688864(piVar2[0x18],piVar2[0x16] & 0xfffffffe,0x2cda8f70,
                        (uint)*(byte *)(piVar2 + 0x16),piVar3,param_1,puVar7,uVar6);
        bVar1 = *(byte *)(piVar2 + 0x13);
      }
      else {
        bVar1 = *(byte *)(piVar2 + 0x13);
      }
      iVar4 = (uint)bVar1 << 0x1f;
      if (iVar4 < 0) {
        func_0x0c688864(piVar2[0x15],piVar2[0x13] & 0xfffffffe,iVar4,(uint)bVar1,piVar3,param_1,
                        puVar7,uVar6);
        bVar1 = *(byte *)(piVar2 + 0x10);
      }
      else {
        bVar1 = *(byte *)(piVar2 + 0x10);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c688864(piVar2[0x12],piVar2[0x10] & 0xfffffffe);
        bVar1 = *(byte *)(piVar2 + 0xb);
      }
      else {
        bVar1 = *(byte *)(piVar2 + 0xb);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c688864(piVar2[0xd],piVar2[0xb] & 0xfffffffe);
        bVar1 = *(byte *)(piVar2 + 8);
      }
      else {
        bVar1 = *(byte *)(piVar2 + 8);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c688864(piVar2[10],piVar2[8] & 0xfffffffe);
        bVar1 = *(byte *)(piVar2 + 5);
      }
      else {
        bVar1 = *(byte *)(piVar2 + 5);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
        bVar1 = *(byte *)(piVar2 + 2);
      }
      else {
        bVar1 = *(byte *)(piVar2 + 2);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c688864(piVar2[4],piVar2[2] & 0xfffffffe);
        return piVar2;
      }
      return piVar2;
    }
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
  return piVar2;
}


