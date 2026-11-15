//  @ 0xc1bb046  (thumb)

void FUN_0c1bb046(int param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  sVar1 = FUN_0c1ba6ac(param_1,0);
  iVar3 = (int)-sVar1;
  uVar2 = FUN_0c1ba580(param_2,param_1 + 0x14,iVar3);
  func_0x0c1d79fc(uVar2,iVar3);
  sVar1 = func_0x0c4597b6(param_1);
  *param_2 = sVar1 + *param_2;
  sVar1 = func_0x0c4597e2(param_1);
  param_2[2] = param_2[2] - sVar1;
  sVar1 = func_0x0c45980e(param_1);
  param_2[1] = sVar1 + param_2[1];
  sVar1 = func_0x0c45983a(param_1);
  param_2[3] = param_2[3] - sVar1;
  return;
}


