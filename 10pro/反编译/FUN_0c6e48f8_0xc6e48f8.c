// FUN_0c6e48f8 @ 0xc6e48f8  (thumb)

void FUN_0c6e48f8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *unaff_r4;
  undefined1 *unaff_r5;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 unaff_d8;
  
  if (param_3 < 3) {
    uVar4 = *(uint *)(unaff_r4 + 0x38);
    uVar5 = *(uint *)(unaff_r4 + 0x34);
    if (uVar5 < uVar4) {
      uVar7 = *(undefined4 *)(unaff_r4 + 0xa8);
      uVar8 = *(undefined4 *)(unaff_r4 + 0xa0);
      *(uint *)(unaff_r4 + 0x34) = uVar4;
      uVar5 = uVar4;
    }
    else {
      uVar7 = *(undefined4 *)(unaff_r4 + 0xa8);
      uVar8 = *(undefined4 *)(unaff_r4 + 0xa0);
    }
  }
  else {
    uVar4 = 0;
    unaff_r4[0xcc] = 2;
    *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
    unaff_r4[0x90] = 0;
    unaff_r4[0x91] = 0;
    unaff_r4[0x92] = 0;
    unaff_r4[0x93] = 0;
    unaff_r4[0x98] = 0x3c;
    unaff_r4[0x99] = 0;
    unaff_r4[0x9a] = 0;
    unaff_r4[0x9b] = 0;
    FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 200));
    uVar7 = *(undefined4 *)(unaff_r4 + 0xa8);
    uVar8 = *(undefined4 *)(unaff_r4 + 0xa0);
    param_4 = (uint)*unaff_r4;
    unaff_r4[0x20] = 0;
    unaff_r4[0x21] = 0;
    unaff_r4[0x22] = 0;
    unaff_r4[0x23] = 0;
    unaff_r4[0x24] = 0;
    unaff_r4[0x30] = 0;
    unaff_r4[0x31] = 0;
    unaff_r4[0x32] = 0;
    unaff_r4[0x33] = 0;
    unaff_r4[0x38] = 0;
    unaff_r4[0x39] = 0;
    unaff_r4[0x3a] = 0;
    unaff_r4[0x3b] = 0;
    uVar5 = *(uint *)(unaff_r4 + 0x34);
  }
  *(undefined4 *)(unaff_r4 + 0xac) = uVar7;
  *(int *)(unaff_r4 + 0xa8) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar8;
  iVar2 = *(int *)(unaff_r4 + 0x1c);
  iVar1 = *(int *)(unaff_r4 + 0x28);
  bVar6 = iVar2 < 0;
  if (bVar6) {
    iVar2 = 0;
  }
  if (bVar6) {
    *(int *)(unaff_r4 + 0x1c) = iVar2;
  }
  iVar3 = iVar2;
  if (iVar2 < iVar1) {
    iVar3 = iVar1;
  }
  if (iVar2 < iVar1) {
    *(int *)(unaff_r4 + 0x1c) = iVar1;
  }
  uVar7 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (param_4 == 2) {
    iVar3 = iVar3 << 1;
    iVar1 = iVar1 << 1;
    uVar4 = uVar4 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar3;
  *(int *)(unaff_r5 + 8) = iVar1;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar7;
  *(uint *)(unaff_r5 + 0x10) = uVar4;
  if (uVar5 < uVar4) {
    *(uint *)(unaff_r4 + 0x34) = uVar4;
  }
  *unaff_r5 = (char)param_4;
  return;
}


