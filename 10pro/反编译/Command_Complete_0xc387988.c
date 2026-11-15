// Command_Complete @ 0xc387988  (FUN_0c3a2658)

void Command_Complete(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(*param_1 - 0xc) + (int)param_1;
  uVar3 = (uint)*(byte *)(iVar2 + 0x648);
  if (uVar3 == 0xb) {
    uVar3 = 0xb;
    if (*(short *)((int)param_1 + 0x1c7) == 0) {
      func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x34,0,0xb,param_4);
      uVar3 = *param_1;
      iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0x1c3) == 0) {
      func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x33,0,uVar3,param_4);
      uVar3 = *param_1;
      iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0x1c9) == 0) {
      func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x35,0,uVar3,param_4);
      uVar3 = *param_1;
      iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
    }
    if (*(int *)((int)param_1 + 0x1cd) == 0) {
      func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x36,0,uVar3,param_4);
      iVar2 = *(int *)(*param_1 - 0xc) + (int)param_1;
    }
    if (*(float *)((int)param_1 + 0x1d1) == 0.0) {
      func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x37,0,*(float *)((int)param_1 + 0x1d1),param_4);
      iVar2 = *(int *)(*param_1 - 0xc) + (int)param_1;
    }
    if (*(short *)((int)param_1 + 0x1d5) != 0) {
      func_0x0c38f484();
      return;
    }
  }
  else {
    if (uVar3 == 0xff) {
      uVar3 = 0xff;
      if (*(short *)((int)param_1 + 0x2ca) == 0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x34,0,0xff,param_4);
        uVar3 = *param_1;
        iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
      }
      if (*(int *)((int)param_1 + 0x2c6) == 0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x33,0,uVar3,param_4);
        uVar3 = *param_1;
        iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
      }
      if (param_1[0xb3] == 0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x35,0,uVar3,param_4);
        uVar3 = *param_1;
        iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
      }
      if (param_1[0xb4] == 0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x36,0,uVar3,param_4);
        uVar3 = *param_1;
        iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
      }
      if ((float)param_1[0xb5] == 0.0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x37,0,uVar3,param_4);
        iVar2 = *(int *)(*param_1 - 0xc) + (int)param_1;
      }
      sVar1 = (short)param_1[0xb6];
    }
    else {
      if (*(short *)((int)param_1 + 0xc9) == 0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x34,0,uVar3,param_4);
        uVar3 = *param_1;
        iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
      }
      if (*(int *)((int)param_1 + 0xc5) == 0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x33,0,uVar3,param_4);
        uVar3 = *param_1;
        iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
      }
      if (*(int *)((int)param_1 + 0xcb) == 0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x35,0,uVar3,param_4);
        uVar3 = *param_1;
        iVar2 = *(int *)(uVar3 - 0xc) + (int)param_1;
      }
      if (*(int *)((int)param_1 + 0xcf) == 0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x36,0,uVar3,param_4);
        iVar2 = *(int *)(*param_1 - 0xc) + (int)param_1;
      }
      if (*(float *)((int)param_1 + 0xd3) == 0.0) {
        func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x37,0,*(float *)((int)param_1 + 0xd3),param_4);
        iVar2 = *(int *)(*param_1 - 0xc) + (int)param_1;
      }
      sVar1 = *(short *)((int)param_1 + 0xd7);
    }
    if (sVar1 != 0) {
      func_0x0c38f484();
      return;
    }
  }
  func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x38);
  func_0x0c38f484(*(int *)(*param_1 - 0xc) + (int)param_1);
  return;
}


