// Enhanced_Accept_Synchronous_Connection_Request @ 0xc886f74  (FUN_0c3a2658)

void Enhanced_Accept_Synchronous_Connection_Request(int *param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_14 = param_1[4];
  iVar7 = *param_1;
  iStack_18 = param_1[3];
  param_1[4] = 0x3f800000;
  *param_1 = 0;
  uVar4 = param_1[1];
  piStack_1c = (int *)param_1[2];
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iStack_18 != 0) {
    uVar5 = piStack_1c[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar5 = uVar5 & uVar4 - 1;
    }
    else if (uVar4 <= uVar5) {
      uVar5 = uVar5 - uVar4 * (uVar5 / uVar4);
    }
    *(int ***)(iVar7 + uVar5 * 4) = &piStack_1c;
    if (param_1[3] != 0) {
      uVar5 = param_1[1];
      uVar6 = *(uint *)(param_1[2] + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar6 = uVar6 & uVar5 - 1;
      }
      else if (uVar5 <= uVar6) {
        uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
      }
      *(int **)(*param_1 + uVar6 * 4) = param_1 + 2;
    }
  }
  if (piStack_1c != (int *)0x0) {
    bVar1 = *(byte *)(piStack_1c + 3);
    piVar2 = piStack_1c;
    piVar3 = (int *)*piStack_1c;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c688864(piVar2[5],piVar2[3] & 0xfffffffe);
        func_0x0c688864(piVar2,0x18);
      }
      else {
        func_0x0c688864(piVar2,0x18);
      }
      if (piVar3 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar3 + 3);
      piVar2 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  if (iVar7 != 0) {
    func_0x0c688864(iVar7,uVar4 << 2);
  }
  return;
}


