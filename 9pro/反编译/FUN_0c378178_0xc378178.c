// FUN_0c378178 @ 0xc378178  (thumb)

void FUN_0c378178(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int iVar3;
  undefined4 *unaff_r7;
  
  uVar1 = FUN_0c4916d8(0xff0);
  *unaff_r7 = uVar1;
  FUN_0c36d6dc(unaff_r7 + 1);
  iVar3 = unaff_r4[2];
  while (iVar3 != unaff_r4[1]) {
    iVar3 = iVar3 + -4;
    FUN_0c36d784(unaff_r7 + 1,iVar3);
  }
  uVar1 = unaff_r7[1];
  unaff_r7[1] = *unaff_r4;
  uVar2 = unaff_r7[2];
  *unaff_r4 = uVar1;
  uVar1 = unaff_r7[3];
  unaff_r4[1] = uVar2;
  uVar2 = unaff_r4[2];
  unaff_r4[2] = uVar1;
  unaff_r7[3] = uVar2;
  uVar1 = unaff_r4[3];
  unaff_r4[3] = unaff_r7[4];
  unaff_r7[2] = iVar3;
  unaff_r7[4] = uVar1;
  FUN_0c18755e(unaff_r7 + 1);
  if (unaff_r4[1] != unaff_r4[2]) {
    if (((uint)(unaff_r4[5] + unaff_r4[4]) % 0x55) * 0x30 +
        *(int *)(unaff_r4[1] + ((uint)(unaff_r4[5] + unaff_r4[4]) / 0x55) * 4) != 0) {
      FUN_0c46925c();
    }
  }
  unaff_r4[5] = unaff_r4[5] + 1;
  return;
}


