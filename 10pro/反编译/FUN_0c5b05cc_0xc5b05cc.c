// FUN_0c5b05cc @ 0xc5b05cc  (thumb)

void FUN_0c5b05cc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = 0;
    iVar5 = 0x2cd3ef9c;
    while ((*(int *)(iVar5 + 8) == 0 ||
           (iVar1 = func_0x0c4c9518(*(int *)(iVar5 + 8),param_1), iVar1 != 0))) {
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0xc;
      if (iVar3 == 0x7a) {
        *param_2 = 0x444e5242;
        return;
      }
    }
    uVar4 = *(undefined4 *)(iVar3 * 0xc + 0x2cd3efa0);
    uVar2 = func_0x0c4c85b0(uVar4);
    func_0x0c4c8db0(param_2,uVar4,uVar2);
  }
  return;
}


