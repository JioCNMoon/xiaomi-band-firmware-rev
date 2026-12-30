// FUN_0c490c44 @ 0xc490c44  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c490c44(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int *piVar3;
  int iVar4;
  undefined4 *in_stack_00000008;
  int in_stack_0000000c;
  
  FUN_0c490d00(param_3);
  if (unaff_r6 != 0) {
    FUN_0c4914c8();
  }
  FUN_0c4914c0();
  FUN_0c490d00();
  if (unaff_r6 != 0) {
    FUN_0c4914b0();
  }
  puVar1 = (undefined4 *)FUN_0c490e3c();
  puVar1 = (undefined4 *)*puVar1;
  iVar4 = 0;
  if (*(char *)((int)puVar1 + 0x27) == '\x01') {
    in_stack_00000008 = (undefined4 *)*puVar1;
  }
  else {
    in_stack_00000008 = puVar1 + 0x1e;
  }
  for (; iVar4 < param_1; iVar4 = iVar4 + 1) {
    piVar3 = (int *)*unaff_r5;
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)((int)piVar3 + (int)unaff_r5);
    }
    iVar2 = FUN_0c490a3c(puVar1 + 8,piVar3,0,&stack0x00000008);
    if (iVar2 != 0) {
      iVar2 = FUN_0c4915c4();
    }
    in_stack_0000000c = iVar2;
    iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,0x2c79fb08,&stack0x0000000c,1);
    if (iVar2 != 0) {
      unaff_r6 = iVar2;
    }
    unaff_r5 = (undefined4 *)((int)unaff_r5 + (unaff_r8 & 0xfffffffc));
  }
  if (unaff_r6 != 0) {
    puVar1 = (undefined4 *)FUN_0c4909b8(4);
    *puVar1 = 0x2c79fb8c;
    FUN_0c49158c(puVar1,0x2c79fb08,&UNK_0c510e19);
  }
  FUN_0c4914a0();
  FUN_0c490d7c();
  FUN_0c490d7c();
  FUN_0c490a30();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


