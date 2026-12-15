// FUN_0c8a4978 @ 0xc8a4978  (thumb)

void FUN_0c8a4978(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iStack_24;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca5968,0x2ccc3368,0x2cdfb2f0);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3374,0x2ccc3368,0x2cdfb2f0);
  }
  else {
    if (param_3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc3568,0x2ccc3368,0x2cdfb2f0);
      return;
    }
    iVar5 = param_1;
    iVar8 = param_2;
    iVar9 = param_3;
    FUN_0ca4ef40(6,0,0x2ccc3630,0x2ccc3368,0x2cdfb2f0,param_1,param_2,param_3);
    iStack_24 = 0;
    iVar4 = FUN_0c913564(uRam200eb214,param_1,&iStack_24);
    if (((iVar4 == 0) && (iStack_24 != 0)) && (*(int *)(iStack_24 + 0xc) != 0)) {
      piVar2 = piRam200eb1f8;
      if (*(int *)(iStack_24 + 0x44) == 0) {
        FUN_0ca4ef40(3,0,0x2ccc33cc,0x2ccc3368,0x2cdfb2f0,*(undefined2 *)(iStack_24 + 0x14),iVar8,
                     iVar9);
      }
      else {
        for (; piVar2 != (int *)0x200eb1f8; piVar2 = (int *)*piVar2) {
          iVar4 = func_0x0c597140(piVar2[4],param_1);
          if (iVar4 == 0) {
            piVar7 = (int *)piVar2[2];
            piVar3 = (int *)*piVar7;
            while( true ) {
              piVar1 = piVar3;
              if (piVar7 == piVar2 + 2) {
                FUN_0ca4ef40(6,0,0x2ccc3684,0x2ccc3368,0x2cdfb2f0);
                return;
              }
              iVar5 = func_0x0c597140(piVar7 + 2,param_2);
              if ((iVar5 == 0) && (param_3 == piVar7[10])) break;
              piVar3 = (int *)*piVar1;
              piVar7 = piVar1;
            }
            puVar6 = (undefined4 *)piVar7[1];
            *(undefined4 **)(*piVar7 + 4) = puVar6;
            *puVar6 = *piVar7;
            FUN_0ca57f88(piVar7);
            FUN_0ca4ef40(6,0,0x2ccc3660,0x2ccc3368,0x2cdfb2f0);
            return;
          }
        }
        FUN_0ca4ef40(3,0,0x2ccc3538,0x2ccc3368,0x2cdfb2f0,iVar5,iVar8,iVar9);
      }
    }
  }
  return;
}


