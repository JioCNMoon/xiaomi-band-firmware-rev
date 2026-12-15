// FUN_0c4cea42 @ 0xc4cea42  (thumb)

void FUN_0c4cea42(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  undefined8 uVar5;
  
  if (in_ZR == '\0') {
    return;
  }
  pbVar1 = (byte *)FUN_0c3937d0();
  if ((int)((uint)*pbVar1 << 0x1f) < 0) {
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  else {
    pbVar1 = pbVar1 + 1;
  }
  iVar2 = func_0x0c597140(pbVar1,0x2cc782e8);
  if (iVar2 == 0) {
    uVar3 = 0x2cbe0bd4;
  }
  else {
    uVar3 = 0x2cc1c20c;
  }
  uVar3 = FUN_0ca4e878(uVar3);
  *(undefined4 *)(unaff_r7 + 4) = 0x5105;
  *(undefined4 *)(unaff_r7 + 8) = uVar3;
  FUN_0c4cea0c();
  uVar3 = *(undefined4 *)(unaff_r7 + 4);
  uVar5 = FUN_0c4ce874();
  if ((int)uVar5 != 0) {
    return;
  }
  iVar2 = FUN_0c4f69f4(uVar3,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                       *(undefined4 *)(unaff_r7 + 0xc));
  *(undefined4 *)(iVar2 + 0x10) = 0;
  if (*(int *)(unaff_r8 + 0x78) == 0) {
    iVar4 = *(int *)(unaff_r8 + 0x7c);
    if (iVar4 == 0) {
      *(int *)(unaff_r8 + 0x78) = iVar2;
      goto LAB_0c4ceaac;
    }
  }
  else {
    iVar4 = *(int *)(unaff_r8 + 0x7c);
    if (iVar4 == 0) goto LAB_0c4ceaac;
  }
  *(int *)(iVar4 + 0x10) = iVar2;
LAB_0c4ceaac:
  *(int *)(unaff_r8 + 0x7c) = iVar2;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x20);
  return;
}


