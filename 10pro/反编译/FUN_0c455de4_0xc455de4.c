// FUN_0c455de4 @ 0xc455de4  (thumb)

void FUN_0c455de4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_r12;
  bool bVar6;
  undefined4 uVar7;
  
  if (*(uint *)(param_1 + 0x89c) < 0x10000) {
    FUN_0c455a2c(param_1,*(uint *)(param_1 + 0x89c) | 0x10000);
    iVar1 = *(int *)(param_1 + 0x5c);
    if (iVar1 != 0) {
      bVar6 = (*(uint *)(param_1 + 0x89c) & 0xfffeffff) != 2;
      if (bVar6) {
        in_r12 = 0x49;
      }
      if (bVar6) {
        iVar4 = -0x49;
      }
      else {
        in_r12 = 100;
        iVar4 = -100;
      }
      iVar2 = in_r12 * ((*(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x70) +
                        *(int *)(param_1 + 0x7c)) - *(int *)(param_1 + 0x74)) +
              *(int *)(param_1 + 0x8ac);
      if (((iVar2 < iVar4) || (in_r12 < iVar2)) || (0xffff < *(uint *)(param_1 + 0x89c))) {
        *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 1;
      }
      else {
        if (iVar2 < 0) {
          uVar7 = 0x15e;
          uVar3 = func_0x0c4c9300(iVar2,0);
        }
        else {
          uVar7 = 0x188;
          uVar3 = func_0x0c4c9300(iVar2,in_r12,0,0x1ea,0x188);
        }
        uVar5 = *(uint *)(*(int *)(param_1 + 0x5c) + 0x2c) & 0xfffffffe;
        *(uint *)(*(int *)(param_1 + 0x5c) + 0x2c) = uVar5;
        func_0x0c4c8f68(*(undefined4 *)(param_1 + 0x5c),uVar3,0,uVar5,uVar7);
      }
    }
    func_0x0c4c91b0(param_1,0x300);
    iVar1 = func_0x0c4c81c0(*(undefined4 *)(param_1 + 0x890),1);
  }
  else {
    iVar1 = func_0x0c4c81c0(*(undefined4 *)(param_1 + 0x890),1);
  }
  if (iVar1 == 0) {
    return;
  }
  func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x890),1);
  return;
}


