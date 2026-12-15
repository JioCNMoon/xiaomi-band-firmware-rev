// FUN_0c8a3ee4 @ 0xc8a3ee4  (thumb)

undefined4 FUN_0c8a3ee4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int iVar4;
  int iStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca5968,0x2ccc3368,0x2cdfb354);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3374,0x2ccc3368,0x2cdfb354);
  }
  else if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc338c,0x2ccc3368,0x2cdfb354);
  }
  else {
    iVar3 = param_1;
    iVar4 = param_2;
    FUN_0ca4ef40(6,0,0x2ccc33a8,0x2ccc3368,0x2cdfb354,param_1,param_2);
    iStack_1c = 0;
    iVar1 = FUN_0c913564(uRam200eb214,param_1,&iStack_1c);
    if (((iVar1 == 0) && (iStack_1c != 0)) && (*(int *)(iStack_1c + 0xc) != 0)) {
      if (*(undefined4 **)(iStack_1c + 0x44) == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccc33cc,0x2ccc3368,0x2cdfb354,*(undefined2 *)(iStack_1c + 0x14),iVar4);
      }
      else {
        UNRECOVERED_JUMPTABLE = (code *)**(undefined4 **)(iStack_1c + 0x44);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c8a3f42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
          return uVar2;
        }
        FUN_0ca4ef40(3,0,0x2ccc33f8,0x2ccc3368,0x2cdfb354,iVar3,iVar4);
      }
    }
  }
  return 0;
}


