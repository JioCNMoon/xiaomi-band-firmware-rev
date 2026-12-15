// FUN_0cb54108 @ 0xcb54108  (thumb)

void FUN_0cb54108(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  if (param_4 != 0) {
    iVar3 = param_1;
    do {
      iVar1 = iVar3 + 4;
      iVar3 = iVar3 + 6;
      func_0x0cbbb388(iVar1,0x2ce9baec,6);
    } while (iVar3 != param_1 + 0xc0);
    iVar3 = param_1;
    do {
      iVar1 = iVar3 + 0xc4;
      iVar3 = iVar3 + 6;
      func_0x0cbbb388(iVar1,0x2ce9baec,6);
      iVar1 = param_1;
    } while (iVar3 != param_1 + 0x60);
    do {
      func_0x0cbbb388(iVar1 + 0x124,0x2ce9baec,6);
      iVar3 = iVar1 + 6;
      func_0x0cbbb388(iVar1 + 400,0x2ce9baec,6);
      iVar1 = iVar3;
    } while (iVar3 != param_1 + 0x60);
  }
  sVar2 = (short)param_3;
  if (param_3 == 0) {
    *(short *)(param_1 + 0x184) = sVar2;
  }
  else {
    *(undefined2 *)(param_1 + 0x184) = 1;
    FUN_0cb53904(param_2,0x10,1,param_1 + 0x124);
    if (sVar2 < 4) {
      sVar2 = sVar2 + -1;
    }
    else {
      sVar2 = 2;
    }
  }
  *(short *)(param_1 + 0x186) = sVar2;
  return;
}


