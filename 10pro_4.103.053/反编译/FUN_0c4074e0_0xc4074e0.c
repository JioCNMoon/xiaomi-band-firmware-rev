// FUN_0c4074e0 @ 0xc4074e0  (thumb)

void FUN_0c4074e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int in_stack_00000000;
  
  iVar3 = *(int *)(param_1 + 200);
  if (in_stack_00000000 <= *(int *)(param_1 + 200)) {
    iVar3 = in_stack_00000000;
  }
  FUN_0c4402b0();
  iVar2 = *(int *)(param_1 + 0x60);
  if ((0 < iVar2) && (0 < *(int *)(param_1 + 100))) {
    if (*(char *)(param_1 + 0xd1) == '\0') {
      uVar1 = 0x100;
      fVar5 = 1.0;
    }
    else {
      fVar4 = (float)(longlong)*(int *)(param_1 + 100);
      fVar5 = (float)(longlong)iVar2 / fVar4;
      uVar1 = FPToFixed(fVar4 / (float)(longlong)iVar2,0x20,0x20,8,0,3);
    }
    func_0x0c596340(*(undefined4 *)(param_1 + 8),uVar1,0,iVar2,iVar3);
    uVar1 = FPToFixed(fVar5,0x20,0x20,8,0,3);
    (*(code *)0x2c55d9)(*(undefined4 *)(param_1 + 8),uVar1,0);
    return;
  }
  return;
}


