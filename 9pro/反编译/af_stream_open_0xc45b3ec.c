// af_stream_open @ 0xc45b3ec  (thumb)

undefined4 af_stream_open(int *param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = func_0x0c434888(0x2c77eb99);
  iVar1 = iVar1 + 1;
  iVar2 = func_0x0c434888(0x2c77eb99);
  iVar3 = func_0x0c434888(0x2c77eb98);
  iVar4 = func_0x0c434888(0x2c77eb9e);
  iVar7 = iVar1 + iVar2 + 1;
  iVar6 = iVar3 + 1 + iVar7;
  if (param_3 < (uint)(iVar4 + 1 + iVar6)) {
    param_1 = (int *)0x0;
    uVar5 = 0x22;
  }
  else {
    param_1[2] = param_2 + iVar1;
    param_1[3] = iVar7 + param_2;
    param_1[4] = iVar6 + param_2;
    *param_1 = param_2;
    param_1[1] = 0;
    func_0x0c0669c8(param_2,0x2c77eb99,iVar1);
    func_0x0c0669c8(param_1[2],0x2c77eb99,iVar2 + 1);
    func_0x0c0669c8(param_1[3],0x2c77eb98,iVar3 + 1);
    func_0x0c0669c8(param_1[4],0x2c77eb9e,iVar4 + 1);
    uVar5 = 0;
  }
  *param_4 = (int)param_1;
  return uVar5;
}


