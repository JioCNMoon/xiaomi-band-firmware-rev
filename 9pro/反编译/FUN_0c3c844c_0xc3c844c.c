//  @ 0xc3c844c  (thumb)

void FUN_0c3c844c(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  
  sVar4 = func_0x0c1ba2b8(param_1,0);
  sVar5 = func_0x0c1ba2c6(param_1,0);
  if (*(char *)(param_1 + 0x2c) == '\0') {
    sVar6 = func_0x0c434ef0(param_1);
  }
  else {
    sVar6 = func_0x0c1c96b0(param_1,0);
  }
  sVar7 = func_0x0c1ba18c(param_1,0);
  sVar8 = func_0x0c1ba19a(param_1,0);
  func_0x0c1bb38a(param_1);
  sVar1 = *(short *)(param_1 + 0x28);
  sVar2 = *(short *)(param_1 + 0x2e);
  if (*(char *)(param_1 + 0x2c) == '\0') {
    sVar10 = *(short *)(param_1 + 0x24);
    sVar3 = sVar1 * sVar10;
    if (sVar2 != -1) {
      sVar10 = sVar10 + sVar6;
    }
    sVar9 = 0;
    if (sVar2 != -1) {
      sVar9 = sVar10;
    }
    sVar8 = *(short *)(param_1 + 0x26) + 1 + sVar7 + sVar8;
    sVar9 = ((sVar1 + -1) * sVar6 + sVar5 + sVar3 + 1 + sVar4) - sVar9;
  }
  else {
    sVar9 = sVar5 + sVar4 + *(short *)(param_1 + 0x24) + 1;
    if (sVar2 == -1) {
      sVar4 = 0;
    }
    else {
      sVar4 = sVar6 + *(short *)(param_1 + 0x26);
    }
    sVar8 = ((sVar1 + -1) * sVar6 + sVar1 * *(short *)(param_1 + 0x26) + 1 + sVar7 + sVar8) - sVar4;
  }
  func_0x0c1baf58(param_1,(int)sVar9,(int)sVar8);
  func_0x0c1bb38a(param_1);
  return;
}


