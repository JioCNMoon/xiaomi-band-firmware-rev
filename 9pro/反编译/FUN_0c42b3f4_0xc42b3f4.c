// FUN_0c42b3f4 @ 0xc42b3f4  (thumb)

int FUN_0c42b3f4(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r5;
  undefined4 uVar4;
  undefined4 unaff_r8;
  int iVar5;
  undefined4 in_lr;
  undefined4 *puVar6;
  undefined4 in_cr11;
  
  uVar2 = *param_3;
  uVar4 = param_3[2];
  puVar6 = param_3 + 4;
  *puVar6 = puVar6;
  param_3[5] = uVar2;
  param_3[6] = param_3[3];
  *param_2 = puVar6;
  param_2[1] = uVar2;
  param_2[2] = uVar4;
  coprocessor_movefromRt(0xc,2,in_cr11);
  iVar5 = coprocessor_movefromRt2(0xc,2,in_cr11);
  *puVar6 = param_8;
  param_3[5] = param_9;
  *(undefined4 *)(iVar5 + -4) = in_lr;
  *(undefined4 *)(iVar5 + -8) = unaff_r8;
  *(undefined4 *)(iVar5 + -0xc) = param_10;
  *(undefined4 *)(iVar5 + -0x10) = param_9;
  *(undefined4 *)(iVar5 + -0x14) = unaff_r5;
  *(undefined4 *)(iVar5 + -0x18) = param_8;
  FUN_0c338af4(uRam200d4eb8,param_6,param_3 + 6,param_7);
  iVar3 = iRam200d4eb0;
  while ((iVar3 != 0 &&
         (((*(short *)(iVar3 + 0xc) != 0xc || (*(char *)(iVar3 + 0xe) != '\x04')) ||
          (iVar1 = FUN_0c06674e(param_6,*(undefined4 *)(iVar3 + 4)), iVar1 != 0))))) {
    iVar3 = *(int *)(iVar3 + -8);
  }
  FUN_0c338b00(uRam200d4eb8);
  return iVar3;
}


