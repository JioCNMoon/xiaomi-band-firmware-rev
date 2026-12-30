// FUN_0ca55c14 @ 0xca55c14  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca55c14(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  int unaff_r5;
  int unaff_r7;
  undefined1 *puVar3;
  undefined4 in_lr;
  undefined1 auStack_194 [36];
  undefined1 auStack_170 [368];
  
  uVar2 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar2;
  *param_2 = (ushort)*(byte *)(param_4 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar2;
  param_2[0x10] = (ushort)*(byte *)(param_4 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar2;
  puVar3 = auStack_170;
  cVar1 = *(char *)(param_4 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar2;
  if (cVar1 != '\0') {
    if (*(char *)(param_4 + 0x1f) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r7 = unaff_r5 << 0xc;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    puVar3 = auStack_194;
  }
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *(undefined4 *)(puVar3 + -4) = in_lr;
  *(int *)(puVar3 + -8) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


