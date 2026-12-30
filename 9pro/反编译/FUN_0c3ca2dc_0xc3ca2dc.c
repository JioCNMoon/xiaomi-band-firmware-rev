// FUN_0c3ca2dc @ 0xc3ca2dc  (thumb)

void FUN_0c3ca2dc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined4 uVar6;
  
  uVar6 = *(undefined4 *)(unaff_r8 + 0x2c);
  FUN_0c3c9fd0();
  if (unaff_r6 == 0) {
    healthStepCountDigit5(uVar6,&UNK_0c44a2f9);
  }
  else {
    if ((unaff_r9 == (int *)0x0) || (*unaff_r9 == 0)) {
      uVar1 = FUN_0c3ba840();
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar1;
      FUN_0c3bb368(uVar6,&UNK_0c44a2f9,unaff_r7 + 0x20);
    }
    else {
      puVar5 = (undefined4 *)unaff_r9[1];
      if (puVar5 != (undefined4 *)0x0) {
        uVar1 = puVar5[1];
        uVar2 = puVar5[2];
        uVar3 = puVar5[3];
        *(undefined4 *)(unaff_r7 + 0x20) = *puVar5;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        uVar1 = puVar5[5];
        uVar2 = puVar5[6];
        uVar3 = puVar5[7];
        *(undefined4 *)(unaff_r7 + 0x30) = puVar5[4];
        *(undefined4 *)(unaff_r7 + 0x34) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
      }
      uVar1 = FUN_0c3ba840();
      pcVar4 = (code *)*unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar1;
      (*pcVar4)(uVar6,&UNK_0c44a2f9,unaff_r7 + 0x20);
    }
    border_post(*(undefined4 *)(unaff_r7 + 0x1c));
    border_post(*(undefined4 *)(unaff_r7 + 0x3c));
  }
  return;
}


