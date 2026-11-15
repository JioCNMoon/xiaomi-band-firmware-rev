//  @ 0xc23af8c  (thumb)

void FUN_0c23af8c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 == (int *)0x0) {
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8827,0x2c6aa870);
  }
  else {
    uVar2 = *(undefined4 *)*piVar4;
    func_0x0c06b0e8(6,0x2c6a63d9,0x2c6a5183,0x2c6a8827,uVar2);
    iVar3 = piVar4[3];
    if (iVar3 != 0) {
      *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
    }
    func_0x0c3ddeac(0x280000);
    piVar1 = (int *)*piVar4;
    if (*piVar1 == 1) {
      func_0x0c239420(piVar1,2);
    }
    else {
      iVar3 = func_0x0c23864c(piVar1 + 2);
      if (iVar3 == 0) {
        func_0x0c06b0e8(6,0x2c6a63f6,0x2c6a5183,0x2c6a8827,uVar2);
        func_0x0c239000();
        return;
      }
      func_0x0c47b5a8();
      func_0x0c06b0e8(6,0x2c6a6421,0x2c6a5183,0x2c6a8827,*(undefined4 *)(iVar3 + 0x38),
                      *(undefined4 *)(iVar3 + 0x18));
      if (*(int *)(iVar3 + 0x18) < 3) {
        FUN_0c23acb4(*piVar4 + 8,600);
      }
    }
    func_0x0c238eec(piVar4);
  }
  return;
}


