// FUN_0c65f4f4 @ 0xc65f4f4  (thumb)

undefined4 FUN_0c65f4f4(undefined1 *param_1,short param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  ushort *unaff_r4;
  uint unaff_r10;
  char cStack00000017;
  undefined *in_stack_00000018;
  undefined *in_stack_0000001c;
  undefined *in_stack_00000020;
  undefined *in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000050;
  
  iVar1 = in_stack_00000050;
  cStack00000017 = *(char *)(param_3 + unaff_r10 + -1);
  if (cStack00000017 == '\0') {
    in_stack_00000018 = &UNK_0c71c331;
    in_stack_0000001c = &UNK_0c71c34d;
    in_stack_00000020 = &UNK_0c71c369;
    in_stack_00000024 = &UNK_0c71c3ad;
    in_stack_00000028 = 0;
    in_stack_0000002c = 0;
    iVar3 = FUN_0c65adf4(&stack0x00000018);
    if (iVar3 != 0) {
      uVar2 = 3;
      uVar4 = *unaff_r4;
      goto LAB_0c65f538;
    }
  }
  if (unaff_r10 < 5) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + -5;
  }
  uVar2 = FUN_0c65b254(&stack0x00000017,param_2,param_3);
  if (cStack00000017 == '\t') {
    FUN_0c65ae40();
  }
  *(char *)(iVar1 + (uint)*unaff_r4) = cStack00000017;
  uVar4 = *unaff_r4 + 1;
  *unaff_r4 = uVar4;
LAB_0c65f538:
  *param_1 = *(undefined1 *)(iVar1 + (uint)uVar4 + -1);
  *unaff_r4 = *unaff_r4 - 1;
  return uVar2;
}


