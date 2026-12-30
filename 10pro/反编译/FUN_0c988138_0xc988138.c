// FUN_0c988138 @ 0xc988138  (thumb)

void FUN_0c988138(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(unaff_r9 + 0x128);
  iVar1 = func_0x0ca01118(uVar5,unaff_r7 + 4);
  if (iVar1 != 0) {
    iVar2 = func_0x0ca01388();
    iVar2 = *(int *)(iVar2 + 0xc);
    if ((unaff_r6 == *(ushort *)(iVar2 + 4)) && (unaff_r8 == *(ushort *)(iVar2 + 6))) {
      *(int *)(unaff_r5 + 0x34) = iVar2;
      *(int *)(unaff_r5 + 0x38) = iVar1;
      return;
    }
    func_0x0ca00fe0(uVar5,iVar1,0);
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    unaff_r4[1] = 0;
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    *(int *)(unaff_r7 + 0x38) = unaff_r5;
    uVar5 = unaff_r4[1];
    uVar3 = unaff_r4[2];
    uVar4 = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 0x1c) = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
    uVar5 = unaff_r4[5];
    *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r4[4];
    *(undefined4 *)(unaff_r7 + 0x30) = uVar5;
    func_0x0ca00580(*(undefined4 *)(unaff_r9 + 0x128),unaff_r7 + 0x1c);
  }
  if (*(int *)(unaff_r5 + 0x34) == 0) {
    iVar1 = func_0x0ca00d80();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccaad24,0x2ccaace8,0x2cdb9d18);
    }
    else {
      *(int *)(unaff_r5 + 0x34) = iVar1;
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(iVar1 + 0xc);
      uVar5 = func_0x0ca00e58(0x2013e9fc,unaff_r7 + 4,iVar1,0);
      *(undefined4 *)(unaff_r5 + 0x38) = uVar5;
      FUN_0c987f14();
    }
  }
  return;
}


