// FUN_0c4c7eb4 @ 0xc4c7eb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4c7eb4(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(code **)(*param_1 + 0xc) != (code *)0xc4c7d21) {
                    /* WARNING: Could not recover jumptable at 0x0c4c7f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc))(param_1,0);
    return;
  }
  piVar2 = (int *)param_1[0xc];
  if ((piVar2 == (int *)0x0) || (param_1[0x13] == 0)) {
    FUN_0ca4ef40(6,0,0x2cc1f204,0x2cc1f1f4,0x39,0x2cc1f1f4);
  }
  else {
    iVar1 = FUN_0c4d4b44();
    if (iVar1 != 0) {
      *(int *)(param_1[0x13] + 0x30) = param_1[0xc];
                    /* WARNING: Could not recover jumptable at 0x0c4c7eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_1[0x13] + 0xc))((int *)param_1[0x13],1,0);
      return;
    }
    (**(code **)(*(int *)param_1[0x13] + 0xc))((int *)param_1[0x13],1,0);
    iVar1 = *(int *)(param_1[0x13] + 0x30);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f1f4,0x46,0x2cc1f29c,0x2cc1f250,0x2cd054b0,0x2cc1f234);
      FUN_0ca3dfe4(0x2cc1f2e4,0x46,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (**(code **)(*piVar2 + 0xc))(piVar2,iVar1);
    if (*(code **)(*param_1 + 0x4c) != (code *)0xc4c7ca5) {
                    /* WARNING: Could not recover jumptable at 0x0c4c7f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x4c))(param_1,iVar1);
      return;
    }
  }
  return;
}


