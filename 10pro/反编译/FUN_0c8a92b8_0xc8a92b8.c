// FUN_0c8a92b8 @ 0xc8a92b8  (thumb)

void FUN_0c8a92b8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int aiStack_28 [4];
  int *piStack_18;
  
  piVar7 = aiStack_28;
  if (*param_1 != 0) {
    iVar4 = *param_1 + 0x1c0;
    piStack_18 = (int *)0x0;
    while (iVar1 = FUN_0c88f254(iVar4,aiStack_28), iVar1 == 0) {
      if (piStack_18 == (int *)0x0) {
        piVar2 = (int *)heapcheck();
        piVar8 = aiStack_28;
        if (*piVar2 != 0) {
          FUN_0c8a930c();
          piVar8 = piVar7;
        }
        if (piVar2[1] != 0) {
          FUN_0c8a930c();
        }
        iVar1 = piVar2[8];
        if (iVar1 != 0) {
          iVar5 = piVar2[9];
          if (iVar1 != iVar5) {
            do {
              iVar6 = iVar5 + -0x58;
              iVar3 = (uint)*(byte *)(iVar5 + -0x24) << 0x1f;
              if (iVar3 < 0) {
                FUN_0c688864(*(undefined4 *)(iVar5 + -0x1c),*(uint *)(iVar5 + -0x24) & 0xfffffffe,
                             iVar3,(uint)*(byte *)(iVar5 + -0x24),iVar4,piVar8);
              }
              iVar5 = iVar6;
            } while (iVar1 != iVar6);
            iVar5 = piVar2[8];
          }
          piVar2[9] = iVar1;
          FUN_0c688864(iVar5,piVar2[10] - iVar5);
        }
        if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1f) < 0) {
          FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
          FUN_0c688864(piVar2,0x2c);
          return;
        }
        FUN_0c688864(piVar2,0x2c);
        return;
      }
      (**(code **)(*piStack_18 + 0x18))();
    }
    if (piStack_18 == aiStack_28) {
      (**(code **)(aiStack_28[0] + 0x10))(aiStack_28);
      return;
    }
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
  }
  return;
}


