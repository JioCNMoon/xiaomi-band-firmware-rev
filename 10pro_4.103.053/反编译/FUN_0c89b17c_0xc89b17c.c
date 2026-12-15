// FUN_0c89b17c @ 0xc89b17c  (thumb)

void FUN_0c89b17c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  
  if ((*(int *)(param_1 + 0x3c) != param_2) && (param_2 != 0)) {
    *(int *)(param_1 + 0x3c) = param_2;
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
  return;
}


