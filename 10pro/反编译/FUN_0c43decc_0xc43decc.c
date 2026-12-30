// FUN_0c43decc @ 0xc43decc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c43decc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int unaff_r4;
  int iVar2;
  int *unaff_r6;
  int iVar3;
  
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(param_4 + param_2) = uVar1;
  iVar2 = *unaff_r6;
  iVar3 = unaff_r6[2];
  *(undefined1 *)(param_2 + 0x10) = 0x10;
  *(undefined1 *)(param_3 + param_2) = 0x10;
  *(undefined1 *)(param_2 + 0x10) = uVar1;
  *(undefined1 *)(iVar3 + 0x10) = 0x10;
  *(undefined1 *)(iVar2 + 0x10) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x10) = 0x10;
  *(undefined1 *)(param_3 + 0x10) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


