// FUN_0c353380 @ 0xc353380  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c353380(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  
  uStack_30 = param_3;
  uStack_2c = param_4;
  FUN_0c279ae4(auStack_28,0);
  piVar1 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 != (int *)0x0) {
    piVar1[2] = 0xc3529e1;
    piVar1[3] = (int)&uStack_30;
    FUN_0c2799f4(iVar3 + 0x8c);
    iVar2 = *(int *)(iVar3 + 0xd0);
    *piVar1 = iVar3 + 0xcc;
    piVar1[1] = iVar2;
    **(int **)(iVar3 + 0xd0) = (int)piVar1;
    *(int **)(iVar3 + 0xd0) = piVar1;
    FUN_0c279a10(iVar3 + 0x8c);
    FUN_0c27ea2c(iVar3 + 0x44);
    FUN_0c279b38(auStack_28);
    FUN_0c279b00(auStack_28);
    return;
  }
  FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


