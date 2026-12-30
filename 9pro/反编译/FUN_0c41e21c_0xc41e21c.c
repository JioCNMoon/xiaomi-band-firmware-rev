// FUN_0c41e21c @ 0xc41e21c  (thumb)

int FUN_0c41e21c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *in_stack_00000018;
  
  iVar3 = 0;
  piVar1 = *(int **)(unaff_r5 + 4);
  do {
    if (iVar3 == unaff_r6) {
      uVar2 = 0x2c754eae;
LAB_0c41e258:
      FUN_0c06b0e8(3,uVar2,0x2c69dc67,0x2c76b2cd);
      return -1;
    }
    if (param_3 == *piVar1) {
      iVar3 = piVar1[1];
      *in_stack_00000018 = iVar3;
      iVar3 = FUN_0c2e95b4(param_1,iVar3,piVar1[2]);
      *unaff_r4 = iVar3;
      if (iVar3 != 0) {
        return piVar1[2];
      }
      uVar2 = 0x2c756b7a;
      goto LAB_0c41e258;
    }
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 3;
  } while( true );
}


