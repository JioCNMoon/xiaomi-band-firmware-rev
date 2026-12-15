// FUN_0c46ff50 @ 0xc46ff50  (thumb)

void FUN_0c46ff50(int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int aiStack_90 [8];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_48;
  int iStack_28;
  
  cVar4 = *(char *)((int)param_1 + 0xb5);
  if (cVar4 == '\0') {
    *(undefined1 *)((int)param_1 + 0xb5) = 1;
  }
  else {
    if (cVar4 == '\x02') {
      iVar3 = func_0x0c5966b8(param_1[2]);
      func_0x0c596948(0,0x43b40000);
      func_0x0c5969e0(iVar3,0xf0,0x24e);
      func_0x0c595d30(aiStack_90);
      uStack_54 = 100;
      uStack_64 = 0xcf000000;
      uStack_5c = 0x5dc;
      uStack_58 = 0;
      uStack_68 = 0x43700000;
      uStack_60 = 0x44160000;
      uStack_70 = 0x1c05e611;
      aiStack_90[1] = 0xc46f509;
      uStack_48 = 0xffff;
      aiStack_90[0] = iVar3;
      func_0x0c597680(aiStack_90);
      func_0x0c596f60(iVar3,0,0);
      goto LAB_0c46ff78;
    }
    if (cVar4 == '\x03') {
      iVar3 = func_0x0c5966b8(param_1[2]);
      func_0x0c5969e0(iVar3,0,100);
      func_0x0c596f60(iVar3,0);
      goto LAB_0c46ff78;
    }
  }
  iVar3 = func_0x0c5970c0();
  func_0x0c5966e0(iVar3,1000,0);
LAB_0c46ff78:
  param_1[0x30] = iVar3;
  func_0x0c597290(iVar3,9,0);
  func_0x0c597018(iVar3,0,0x30000);
  func_0x0c597288(iVar3,0);
  func_0x0c5975c0(iVar3,0);
  func_0x0c595bc8(iVar3,0);
  func_0x0c596568(iVar3,0);
  func_0x0c595d88(iVar3,0);
  func_0x0c5964b8(iVar3,2);
  func_0x0c596cf0(iVar3,0x4000);
  cVar4 = (char)param_1[0x2a];
  if (*(code **)(*param_1 + 0xd8) == (code *)0xc46f541) {
    iVar3 = param_1[0x30];
    if (iVar3 != 0) {
      if (*(byte *)((int)param_1 + 0xb5) - 2 < 2) {
        if (cVar4 != '\x02') {
          cVar4 = '\0';
        }
        func_0x0c596178(iVar3,cVar4);
      }
      else {
        func_0x0c597700(iVar3,cVar4 == '\x02');
      }
    }
  }
  else {
    (**(code **)(*param_1 + 0xd8))(param_1);
  }
  FUN_0c46fc78(param_1);
  iVar3 = param_1[0x30];
  if (iVar3 != 0) {
    if (*(char *)((int)param_1 + 0xb5) == '\x01') {
      (*(code *)0x1c06c549)(iVar3,(char)param_1[0x2d],0);
      return;
    }
    if (*(char *)((int)param_1 + 0xb5) == '\x03') {
      if ((short)param_1[0x2b] < 1) {
        fVar5 = (float)func_0x0c596b10(iVar3);
        fVar6 = (float)func_0x0c597528(iVar3);
        iVar7 = (int)fVar5;
        sVar1 = (short)((int)fVar6 % 0x168);
        sVar2 = sVar1 - ((short)iVar7 +
                        ((short)((ulonglong)((longlong)iVar7 * 0xb60b60b7) >> 0x28) -
                        (short)(iVar7 >> 0x1f)) * -0x168);
        iStack_28 = (int)sVar2;
        if (iStack_28 < 0) {
          iStack_28 = (int)(short)(sVar2 + 0x168);
        }
        sVar2 = func_0x0c596828((char)param_1[0x2d],0,100);
        sVar1 = sVar1 - sVar2;
        iVar7 = (int)sVar1;
        if (iVar7 < 0) {
          iVar7 = (int)(short)(sVar1 + 0x168);
        }
        func_0x0c5969a0((float)((int)fVar6 % 0x168 & 0xffff),iVar3);
        (*(code *)0x1c069bc9)((float)(longlong)iVar7,iVar3);
        return;
      }
      (*(code *)0x1c06ada9)(iVar3,(char)param_1[0x2d]);
      return;
    }
  }
  return;
}


