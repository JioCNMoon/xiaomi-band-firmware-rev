// phOsalNfc_CreateSemaphore @ 0xc3fe2f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void phOsalNfc_CreateSemaphore(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint unaff_r5;
  undefined4 uVar3;
  undefined4 unaff_r6;
  int iVar4;
  undefined4 in_cr6;
  
  puVar1 = (undefined4 *)(param_1 >> 0x1b);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
  *(char *)(param_4 + 0x11) = (char)unaff_r5;
  coprocessor_store(4,in_cr6,(unaff_r5 << 0x18 | (unaff_r5 >> 8 & 0xff) << 0x10 |
                              (unaff_r5 >> 0x10 & 0xff) << 8 | unaff_r5 >> 0x18) - 0x3bd);
  iVar2 = *(int *)(unaff_r5 - 0x40);
  uVar3 = *(undefined4 *)(unaff_r5 - 0x30);
  iVar4 = *(int *)(unaff_r5 - 0x2c);
  *(int *)(*(int *)(unaff_r5 - 0x38) + 0x14) = iVar4;
  *(short *)(iVar4 + -0x1a5) = (short)uVar3;
  *(char *)(iVar2 + 0xc) = (char)uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


