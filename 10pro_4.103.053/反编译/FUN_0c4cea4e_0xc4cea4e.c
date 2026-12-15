// FUN_0c4cea4e @ 0xc4cea4e  (thumb)

void FUN_0c4cea4e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  int unaff_r8;
  undefined8 uVar4;
  
  iVar1 = func_0x0c597140(param_1 + 1,0x2cc782e8);
  if (iVar1 == 0) {
    uVar2 = 0x2cbe0bd4;
  }
  else {
    uVar2 = 0x2cc1c20c;
  }
  uVar2 = FUN_0ca4e878(uVar2);
  *(undefined4 *)(unaff_r7 + 4) = 0x5105;
  *(undefined4 *)(unaff_r7 + 8) = uVar2;
  FUN_0c4cea0c();
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  uVar4 = FUN_0c4ce874();
  if ((int)uVar4 != 0) {
    return;
  }
  iVar1 = FUN_0c4f69f4(uVar2,(int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                       *(undefined4 *)(unaff_r7 + 0xc));
  *(undefined4 *)(iVar1 + 0x10) = 0;
  if (*(int *)(unaff_r8 + 0x78) == 0) {
    iVar3 = *(int *)(unaff_r8 + 0x7c);
    if (iVar3 == 0) {
      *(int *)(unaff_r8 + 0x78) = iVar1;
      goto LAB_0c4ceaac;
    }
  }
  else {
    iVar3 = *(int *)(unaff_r8 + 0x7c);
    if (iVar3 == 0) goto LAB_0c4ceaac;
  }
  *(int *)(iVar3 + 0x10) = iVar1;
LAB_0c4ceaac:
  *(int *)(unaff_r8 + 0x7c) = iVar1;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x20);
  return;
}


