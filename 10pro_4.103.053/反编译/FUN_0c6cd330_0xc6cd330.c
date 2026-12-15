// FUN_0c6cd330 @ 0xc6cd330  (thumb)

void FUN_0c6cd330(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_r12;
  bool bVar5;
  
  iVar4 = *(int *)(param_1 + 0x7c);
  if (iVar4 != 0) {
    bVar5 = (*(uint *)(param_1 + 0x8c0) & 0xfffeffff) != 2;
    if (bVar5) {
      in_r12 = 0x49;
    }
    if (bVar5) {
      iVar3 = -0x49;
    }
    else {
      in_r12 = 100;
      iVar3 = -100;
    }
    iVar1 = in_r12 * ((*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x90) +
                      *(int *)(param_1 + 0xa0)) - *(int *)(param_1 + 0x94)) +
            *(int *)(param_1 + 0x8d0);
    if (((iVar3 <= iVar1) && (iVar1 <= in_r12)) && (*(uint *)(param_1 + 0x8c0) < 0x10000)) {
      if (iVar1 < 0) {
        uVar2 = func_0x0c596828(iVar1,0,iVar3,0x182,0x158);
      }
      else {
        uVar2 = func_0x0c596828(iVar1,in_r12,0,0x1e4,0x182);
      }
      *(uint *)(*(int *)(param_1 + 0x7c) + 0x2c) =
           *(uint *)(*(int *)(param_1 + 0x7c) + 0x2c) & 0xfffffffe;
      (*(code *)0x2c5515)(*(undefined4 *)(param_1 + 0x7c),uVar2,0);
      return;
    }
    *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | 1;
  }
  return;
}


