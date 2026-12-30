// FUN_0c0bdcdc @ 0xc0bdcdc  (thumb)

void FUN_0c0bdcdc(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_28 [2];
  
  if (param_1 == 0) {
    iVar3 = 0x100;
    iVar2 = 0x100;
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = 0x100;
    do {
      iVar5 = iVar3;
      aiStack_28[0] = func_0x0c0c7f18(param_1,0,0x6e);
      sVar1 = (short)aiStack_28[0];
      iVar2 = func_0x0c0c7f18(param_1,0,0x6c);
      aiStack_28[0] = iVar2;
      aiStack_28[0] = func_0x0c0c7f18(param_1,0,0x6d);
      iVar3 = aiStack_28[0];
      if (aiStack_28[0] < 1) {
        iVar3 = 1;
      }
      iVar3 = iVar5 * iVar3 >> 8;
      param_1 = FUN_0c07c538(param_1);
      iVar4 = (int)(short)((short)iVar4 + sVar1);
    } while (param_1 != 0);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar3 = 0x10000 / iVar3;
    iVar2 = 0x10000 / (iVar5 * iVar2 >> 8);
    iVar4 = -iVar4;
  }
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  FUN_0c0a7ec4(param_2,iVar4,iVar2,iVar3,aiStack_28,0);
  return;
}


