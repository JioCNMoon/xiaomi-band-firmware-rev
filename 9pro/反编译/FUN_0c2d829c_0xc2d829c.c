//  @ 0xc2d829c  (thumb)

void FUN_0c2d829c(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  func_0x0c09996e();
  piVar3 = piRam200c8d88;
  piVar4 = (int *)piRam200c8d88[1];
  while (piVar3 != (int *)0x200c8d84) {
    func_0x0c2dfa10(piVar3 + 2,3);
    uVar1 = FUN_0c2d81d0((int)piVar3 + 10);
    func_0x0c06b0e8(6,0x2c6e2d06,0x2c68b4ac,0x2c6e4d26,uVar1);
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    func_0x0c070790(piVar3);
    piVar3 = piVar4;
    piVar4 = (int *)piVar4[1];
  }
  return;
}


