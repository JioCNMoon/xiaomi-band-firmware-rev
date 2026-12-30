// FUN_0c43deb4 @ 0xc43deb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c43deb4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int *unaff_r6;
  int unaff_r7;
  int iVar4;
  
  uVar1 = *(ushort *)(*(int *)(param_2 + *(char *)((int)unaff_r6 + unaff_r7)) + 0xe);
  uVar2 = (undefined1)uVar1;
  *(undefined1 *)(param_4 + param_2) = uVar2;
  iVar3 = *unaff_r6;
  iVar4 = unaff_r6[2];
  *(undefined1 *)(param_2 + 0x10) = 0x10;
  *(undefined1 *)(param_3 + param_2) = 0x10;
  *(undefined1 *)(param_2 + 0x10) = uVar2;
  *(undefined1 *)(iVar4 + 0x10) = 0x10;
  *(undefined1 *)(iVar3 + 0x10) = uVar2;
  *(undefined1 *)(uVar1 + 0x10) = 0x10;
  *(undefined1 *)(param_3 + 0x10) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


