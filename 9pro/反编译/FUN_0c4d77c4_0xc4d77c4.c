//  @ 0xc4d77c4  (thumb)

void FUN_0c4d77c4(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  func_0x0c0ec354(*(undefined4 *)(param_1 + 0x4c));
  piVar3 = (int *)(*(int **)(param_1 + 0x5c))[1];
  piVar2 = *(int **)(param_1 + 0x5c);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x58)) {
    func_0x0c0e0aa0(piVar2[2]);
    func_0x0c0e0aa0(piVar2[3]);
    iVar4 = *piVar2;
    *(int *)piVar2[1] = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    func_0x0c0e0aa0(piVar2);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd,unaff_r7,in_lr);
  }
  else {
    func_0x0c03cc28();
  }
  return;
}


