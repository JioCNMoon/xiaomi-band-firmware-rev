// FUN_0c034970 @ 0xc034970  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c034970(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int iVar2;
  int unaff_r5;
  uint uVar3;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  uint uVar5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_function2(0xc,0xf,2,in_cr11,in_cr12,in_cr13);
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = unaff_r4;
  unaff_r4[3] = unaff_r7;
  if (param_3 != 0) {
    *(char *)((int)unaff_r4 + 0x11) = (char)unaff_r4;
    do {
    } while (!SBORROW4((int)unaff_r4,0xc0));
    return CONCAT44(param_2,param_1);
  }
  *unaff_r7 = param_2;
  unaff_r7[1] = 0;
  unaff_r7[2] = unaff_r5;
  uVar5 = unaff_r10 ^ unaff_r9 >> 0xe;
  *(char *)((int)unaff_r7 + 3) = (char)unaff_r5 + -0x3f;
  *(undefined4 *)(param_2 + -0x56) = 0;
  *(int *)(uVar5 + 0x16c) = unaff_r5 + -0x132;
  uVar3 = (unaff_r6 + -0x56 >> 0x18) - 0x10U >> 0x1a;
  uVar1 = *(undefined4 *)(uVar3 - 100);
  iVar4 = *(int *)(uVar3 - 0x58);
  software_bkpt(0x5d);
  *(short *)(*(int *)(uVar3 - 0x5c) + 6) = (short)uVar1;
  iVar2 = iVar4 + -0xf;
  *(int *)(*(ushort *)(param_2 + -0x1e) + 0x28) = iVar2;
  if (0x46 < iVar2) {
    *(undefined4 *)(uVar5 + 0x2a0) = uVar1;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  if (0x71 < iVar4 + -0x56) {
    return *(undefined8 *)(uVar5 + 0xc);
  }
  return CONCAT44(param_2 + -0x5a,*(undefined4 *)(uVar5 + 0xc));
}


