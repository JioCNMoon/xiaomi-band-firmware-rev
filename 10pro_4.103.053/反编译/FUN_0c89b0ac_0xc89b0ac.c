// FUN_0c89b0ac @ 0xc89b0ac  (thumb)

void FUN_0c89b0ac(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  
  if ((*(int *)(param_1 + 0x40) == param_2) && (*(int *)(param_1 + 0x40) != 0)) {
    return;
  }
  *(int *)(param_1 + 0x40) = param_2;
  uVar1 = func_0x0c597210(param_1,0);
  uVar1 = func_0x0c597210(uVar1,1);
  if (param_3 == 0) {
    param_3 = 0x2ccc2bd0;
  }
  FUN_0c89a454(uVar1,param_3);
  FUN_0c89ab14(uVar1,param_2);
  uVar1 = func_0x0c597210(param_1,1);
  iVar2 = func_0x0c596100(param_1,0,1);
  uVar3 = *(uint *)(param_1 + 0x40);
  if (uVar3 == 0) {
    uVar4 = 0;
  }
  else {
    fVar5 = (18.0 / (float)(longlong)iVar2) * (float)*(uint *)(param_1 + 0x3c);
    uVar4 = (uint)(0.0 < fVar5) * (int)fVar5 & 0xffff;
    if (uVar4 < uVar3) {
      uVar4 = uVar3;
    }
    uVar4 = uVar4 & 0xffff;
  }
  func_0x0c597478(uVar1,0);
  (*(code *)0x1c06c549)(uVar1,uVar4,0);
  return;
}


