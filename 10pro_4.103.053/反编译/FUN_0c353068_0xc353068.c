// FUN_0c353068 @ 0xc353068  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c353068(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_r12;
  undefined4 in_cr2;
  
  piVar1 = (int *)FUN_0c27b8c0();
  iVar5 = *piVar1;
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x145,0);
  }
  else if (param_3 != 0) {
    iVar2 = FUN_0ca57fd4(0x68);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x60) = param_3;
      *(undefined4 *)(iVar2 + 100) = param_4;
      *(int *)iVar2 = iVar2;
      iVar5 = FUN_0c279398(*(undefined4 *)(iVar5 + 0x40),iVar2,param_1);
      if (iVar5 == 0) {
        uVar4 = param_2 & 1;
        if ((int)(param_2 << 0x1e) < 0) {
          uVar4 = uVar4 | 2;
        }
        if ((int)(param_2 << 0x1d) < 0) {
          uVar4 = uVar4 | 4;
        }
        iVar5 = FUN_0c279504(iVar2,uVar4,0xc35298d);
        if (iVar5 == 0) {
          return iVar2;
        }
      }
      iVar3 = FUN_0c367338(3);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfba00,0x2cd9fc9c,iVar5);
      }
      FUN_0ca57f88(iVar2);
    }
    return 0;
  }
  FUN_0ca3dfe4(0x2cbfb7fc,0x146,param_3);
  coprocessor_load(0xc,in_cr2,in_r12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


