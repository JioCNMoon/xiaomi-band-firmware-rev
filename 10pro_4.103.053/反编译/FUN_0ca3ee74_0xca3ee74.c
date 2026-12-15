// FUN_0ca3ee74 @ 0xca3ee74  (thumb)

int FUN_0ca3ee74(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_60;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x88) != '\0')) goto LAB_0ca3eebc;
  param_4 = *(int *)(param_1 + 0x8c);
  if (param_4 == 0) {
LAB_0ca3ee96:
    param_4 = *(int *)(param_1 + 0x90);
    if (param_4 == 0) {
      return 0;
    }
    if (*(char *)(param_4 + 0x88) != '\0') {
      *(char *)(param_4 + 0x88) = *(char *)(param_4 + 0x88) + -1;
      *(undefined4 *)(param_1 + 0x90) = 0;
      return 0;
    }
  }
  else if (*(char *)(param_4 + 0x88) != '\0') {
    *(char *)(param_4 + 0x88) = *(char *)(param_4 + 0x88) + -1;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    goto LAB_0ca3ee96;
  }
  FUN_0ca3dfe4(0x2ccfc58c,0xaa,0);
LAB_0ca3eebc:
  uVar4 = 0;
  uVar6 = FUN_0ca3dfe4(0x2ccfc58c,0x9d);
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  *unaff_r5 = uVar4;
  unaff_r5[1] = param_4;
  unaff_r5[2] = &stack0xfffffff8;
  func_0x0cbbb510(iVar3,0,0xa8);
  iVar1 = FUN_0ca284b8((int)uVar6,1);
  *(int *)(iVar3 + 0x9c) = iVar1;
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  iVar1 = FUN_0ca27958(iVar1,auStack_80);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    if (0 < *piVar2) {
      return -*piVar2;
    }
  }
  else {
    *(undefined8 *)(iVar3 + 0x18) = uStack_60;
    *(undefined4 *)(iVar3 + 0x20) = uStack_70;
    *(undefined4 *)(iVar3 + 0x24) = uStack_6c;
    *(undefined4 *)(iVar3 + 0x28) = uStack_78;
  }
  iVar5 = iVar3 + 0x2c;
  iVar1 = FUN_0ca3f3f4(iVar3,iVar5,0x34);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((iVar5 != 0) && (iVar1 = FUN_0ca4ed90(iVar5,0x2ce276f4,4), iVar1 == 0)) {
    if (2 < (ushort)(*(short *)(iVar3 + 0x3c) - 1U)) {
      return -0x16;
    }
    iVar1 = FUN_0ca41bcc(iVar5);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return -8;
}


