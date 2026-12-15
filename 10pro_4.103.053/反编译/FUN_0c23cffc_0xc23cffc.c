// FUN_0c23cffc @ 0xc23cffc  (thumb)

undefined8 FUN_0c23cffc(int param_1)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar3;
  undefined8 uVar4;
  int *in_stack_00000000;
  uint in_stack_00000004;
  int *in_stack_00000008;
  uint in_stack_0000000c;
  undefined4 uVar5;
  
  if (in_stack_0000000c == 0xfffffff9) {
    if (in_stack_00000004 == 0xfffffff9) {
      uVar5 = 0x12;
      uVar4 = FUN_0c23cc38();
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      iVar3 = (int)uVar4;
      if (iVar1 != 6) {
        *(int **)(iVar3 + 0x20) = in_stack_00000000;
        *(int **)(iVar3 + 0x24) = in_stack_00000008;
        FUN_0c224d80(param_1,0x2702,iVar3,iVar1,0x57);
        return uVar4;
      }
      iVar3 = *in_stack_00000008;
      *in_stack_00000008 = iVar3 + -1;
      uVar2 = 6;
      if (iVar3 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,in_stack_00000008,0xfffffff9,uVar5);
        uVar2 = extraout_r1_00;
      }
      goto LAB_0c23d096;
    }
    FUN_0c22687c(param_1,0x2cbe29fc);
    uVar2 = extraout_r1;
LAB_0c23d01c:
    iVar3 = *in_stack_00000008;
    *in_stack_00000008 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,in_stack_00000008,in_stack_0000000c);
      uVar2 = extraout_r1_02;
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe29fc);
    uVar2 = extraout_r1_01;
    if (0xfffffff4 < in_stack_0000000c) goto LAB_0c23d01c;
  }
  if (in_stack_00000004 < 0xfffffff5) {
    return 0x600000000;
  }
LAB_0c23d096:
  iVar3 = *in_stack_00000000;
  *in_stack_00000000 = iVar3 + -1;
  if (iVar3 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,in_stack_00000000,in_stack_00000004);
  }
  return 0x600000000;
}


