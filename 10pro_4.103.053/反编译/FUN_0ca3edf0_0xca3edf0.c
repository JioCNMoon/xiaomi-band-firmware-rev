// FUN_0ca3edf0 @ 0xca3edf0  (thumb)

int FUN_0ca3edf0(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_68;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccfc58c,0x41,0);
LAB_0ca3ee56:
    FUN_0ca3dfe4(0x2ccfc58c,0x70,0);
  }
  else {
    if (*(int *)(param_1 + 0x8c) == 0) {
      if (*(int *)(param_1 + 0x90) == 0) goto LAB_0ca3ee22;
      if (param_2 == *(int *)(param_1 + 0x90)) {
        return 0;
      }
      iVar3 = 0;
    }
    else {
      if (param_2 == *(int *)(param_1 + 0x8c)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x90) != 0) {
        if (*(int *)(param_1 + 0x90) == param_2) {
          return 0;
        }
        FUN_0ca3dfe4(0x2ccfc58c,0x83,0x2cbbc434);
        return -0x17;
      }
LAB_0ca3ee22:
      iVar3 = 1;
    }
    param_4 = (uint)*(byte *)(param_2 + 0x88);
    if (param_4 == 0xff) goto LAB_0ca3ee56;
    *(byte *)(param_2 + 0x88) = *(byte *)(param_2 + 0x88) + 1;
    param_1 = param_1 + iVar3 * 4;
    param_4 = *(uint *)(param_1 + 0x8c);
    if (param_4 == 0) {
      *(int *)(param_1 + 0x8c) = param_2;
      return 0;
    }
  }
  uVar4 = 0;
  uVar6 = 0xca3ee6b;
  iVar3 = FUN_0ca3dfe4(0x2ccfc58c,0x7c);
  *unaff_r4 = uVar4;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  *unaff_r5 = uVar4;
  unaff_r5[1] = param_4;
  unaff_r5[2] = &stack0xfffffff8;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar6;
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0x88) != '\0')) goto LAB_0ca3eebc;
  param_4 = *(uint *)(iVar3 + 0x8c);
  if (param_4 == 0) {
LAB_0ca3ee96:
    param_4 = *(uint *)(iVar3 + 0x90);
    if (param_4 == 0) {
      return 0;
    }
    if (*(char *)(param_4 + 0x88) != '\0') {
      *(char *)(param_4 + 0x88) = *(char *)(param_4 + 0x88) + -1;
      *(undefined4 *)(iVar3 + 0x90) = 0;
      return 0;
    }
  }
  else if (*(char *)(param_4 + 0x88) != '\0') {
    *(char *)(param_4 + 0x88) = *(char *)(param_4 + 0x88) + -1;
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    goto LAB_0ca3ee96;
  }
  FUN_0ca3dfe4(0x2ccfc58c,0xaa,0);
LAB_0ca3eebc:
  uVar4 = 0;
  uVar7 = FUN_0ca3dfe4(0x2ccfc58c,0x9d);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  unaff_r5[3] = uVar4;
  unaff_r5[4] = param_4;
  unaff_r5[5] = &puStack_10;
  func_0x0cbbb510(iVar2,0,0xa8);
  iVar3 = FUN_0ca284b8((int)uVar7,1);
  *(int *)(iVar2 + 0x9c) = iVar3;
  if (iVar3 < 0) {
    piVar1 = (int *)FUN_0ca40254();
    return -*piVar1;
  }
  iVar3 = FUN_0ca27958(iVar3,auStack_88);
  if (iVar3 < 0) {
    piVar1 = (int *)FUN_0ca40254();
    if (0 < *piVar1) {
      return -*piVar1;
    }
  }
  else {
    *(undefined8 *)(iVar2 + 0x18) = uStack_68;
    *(undefined4 *)(iVar2 + 0x20) = uStack_78;
    *(undefined4 *)(iVar2 + 0x24) = uStack_74;
    *(undefined4 *)(iVar2 + 0x28) = uStack_80;
  }
  iVar5 = iVar2 + 0x2c;
  iVar3 = FUN_0ca3f3f4(iVar2,iVar5,0x34);
  if (iVar3 < 0) {
    return iVar3;
  }
  if ((iVar5 != 0) && (iVar3 = FUN_0ca4ed90(iVar5,0x2ce276f4,4), iVar3 == 0)) {
    if (2 < (ushort)(*(short *)(iVar2 + 0x3c) - 1U)) {
      return -0x16;
    }
    iVar3 = FUN_0ca41bcc(iVar5);
    if (iVar3 != 0) {
      return 0;
    }
  }
  return -8;
}


