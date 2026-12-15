// FUN_0c4cea5e @ 0xc4cea5e  (thumb)

void FUN_0c4cea5e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  undefined8 uVar4;
  
  if (in_ZR != '\0') {
    param_3 = param_4;
  }
  uVar1 = FUN_0ca4e878(param_3);
  *(undefined4 *)(unaff_r7 + 4) = 0x5105;
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  FUN_0c4cea0c();
  uVar1 = *(undefined4 *)(unaff_r7 + 4);
  uVar4 = FUN_0c4ce874();
  if ((int)uVar4 != 0) {
    return;
  }
  iVar2 = FUN_0c4f69f4(uVar1,(int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                       *(undefined4 *)(unaff_r7 + 0xc));
  *(undefined4 *)(iVar2 + 0x10) = 0;
  if (*(int *)(unaff_r8 + 0x78) == 0) {
    iVar3 = *(int *)(unaff_r8 + 0x7c);
    if (iVar3 == 0) {
      *(int *)(unaff_r8 + 0x78) = iVar2;
      goto LAB_0c4ceaac;
    }
  }
  else {
    iVar3 = *(int *)(unaff_r8 + 0x7c);
    if (iVar3 == 0) goto LAB_0c4ceaac;
  }
  *(int *)(iVar3 + 0x10) = iVar2;
LAB_0c4ceaac:
  *(int *)(unaff_r8 + 0x7c) = iVar2;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x20);
  return;
}


