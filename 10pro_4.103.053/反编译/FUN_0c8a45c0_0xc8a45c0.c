// FUN_0c8a45c0 @ 0xc8a45c0  (thumb)

void FUN_0c8a45c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int aiStack_24 [2];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca5968,0x2ccc3368,0x2cdfb2e4);
  }
  else {
    if (param_2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc3374,0x2ccc3368,0x2cdfb2e4);
      return;
    }
    iVar3 = param_1;
    iVar5 = param_2;
    FUN_0ca4ef40(6,0,0x2ccc3514,0x2ccc3368,0x2cdfb2e4,param_1,param_2);
    aiStack_24[0] = 0;
    iVar2 = FUN_0c913564(uRam200eb214,param_1,aiStack_24);
    if (((iVar2 == 0) && (aiStack_24[0] != 0)) && (*(int *)(aiStack_24[0] + 0xc) != 0)) {
      piVar1 = piRam200eb1f8;
      if (*(int *)(aiStack_24[0] + 0x44) == 0) {
        FUN_0ca4ef40(3,0,0x2ccc33cc,0x2ccc3368,0x2cdfb2e4,*(undefined2 *)(aiStack_24[0] + 0x14),
                     iVar5);
      }
      else {
        for (; piVar1 != (int *)0x200eb1f8; piVar1 = (int *)*piVar1) {
          iVar2 = func_0x0c597140(piVar1[4],param_1);
          if (iVar2 == 0) {
            piVar1 = piVar1 + 2;
            piVar4 = (int *)*piVar1;
            do {
              if (piVar4 == piVar1) {
                return;
              }
              while (iVar3 = func_0x0c597140(piVar4 + 2,param_2), iVar3 != 0) {
                piVar4 = (int *)*piVar4;
                if (piVar4 == piVar1) {
                  return;
                }
              }
              (*(code *)piVar4[10])(param_2);
              piVar4 = (int *)*piVar4;
            } while( true );
          }
        }
        FUN_0ca4ef40(3,0,0x2ccc3538,0x2ccc3368,0x2cdfb2e4,iVar3,iVar5);
      }
    }
  }
  return;
}


