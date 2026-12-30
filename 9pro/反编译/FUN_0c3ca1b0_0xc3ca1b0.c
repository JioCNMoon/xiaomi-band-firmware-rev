// FUN_0c3ca1b0 @ 0xc3ca1b0  (thumb)

void FUN_0c3ca1b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  undefined4 uVar7;
  bool bVar8;
  
  FUN_0c3ba874();
  iVar1 = FUN_0c3c8910();
  bVar8 = iVar1 == 2;
  if (unaff_r8 == 0) {
    if (unaff_r5 != 0) goto LAB_0c3ca1de;
FUN_0c3ca2e4:
    if (!bVar8) {
      return;
    }
  }
  else {
    iVar1 = (**(code **)(iRam200a1de8 + 0x34))(*(undefined2 *)(unaff_r8 + 0x16));
    if (iVar1 == 0) {
      if (unaff_r5 != 0) goto LAB_0c3ca1de;
    }
    else if (unaff_r5 == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = false;
LAB_0c3ca1de:
      uVar7 = *(undefined4 *)(unaff_r5 + 0x2c);
      FUN_0c3c9fd0();
      if (bVar8) {
        if ((unaff_r10 == (int *)0x0) || (*unaff_r10 == 0)) {
          uVar2 = FUN_0c3ba840();
          unaff_r7[7] = uVar2;
          FUN_0c3bb530(uVar7,&UNK_0c44a0ad);
        }
        else {
          puVar6 = (undefined4 *)unaff_r10[1];
          if (puVar6 != (undefined4 *)0x0) {
            uVar2 = puVar6[1];
            uVar3 = puVar6[2];
            uVar4 = puVar6[3];
            *unaff_r7 = *puVar6;
            unaff_r7[1] = uVar2;
            unaff_r7[2] = uVar3;
            unaff_r7[3] = uVar4;
            uVar2 = puVar6[5];
            uVar3 = puVar6[6];
            uVar4 = puVar6[7];
            unaff_r7[4] = puVar6[4];
            unaff_r7[5] = uVar2;
            unaff_r7[6] = uVar3;
            unaff_r7[7] = uVar4;
          }
          uVar2 = FUN_0c3ba840();
          unaff_r7[7] = uVar2;
          (*(code *)*unaff_r10)(uVar7,&UNK_0c44a0ad);
        }
      }
      else {
        healthStepCountDigit5(uVar7,&UNK_0c44a0ad,0);
      }
      *(byte *)(unaff_r5 + 0x18) = *(byte *)(unaff_r5 + 0x18) | 0x40;
      FUN_0c3ca140();
      if (unaff_r8 == 0) goto FUN_0c3ca2e4;
    }
    uVar7 = *(undefined4 *)(unaff_r8 + 0x2c);
    FUN_0c3c9fd0();
    if (!bVar8) {
      healthStepCountDigit5(uVar7,&UNK_0c44a2f9,0);
      return;
    }
    if ((unaff_r9 == (int *)0x0) || (*unaff_r9 == 0)) {
      uVar2 = FUN_0c3ba840();
      unaff_r7[0xf] = uVar2;
      FUN_0c3bb368(uVar7,&UNK_0c44a2f9,unaff_r7 + 8);
    }
    else {
      puVar6 = (undefined4 *)unaff_r9[1];
      if (puVar6 != (undefined4 *)0x0) {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        unaff_r7[8] = *puVar6;
        unaff_r7[9] = uVar2;
        unaff_r7[10] = uVar3;
        unaff_r7[0xb] = uVar4;
        uVar2 = puVar6[5];
        uVar3 = puVar6[6];
        uVar4 = puVar6[7];
        unaff_r7[0xc] = puVar6[4];
        unaff_r7[0xd] = uVar2;
        unaff_r7[0xe] = uVar3;
        unaff_r7[0xf] = uVar4;
      }
      uVar2 = FUN_0c3ba840();
      pcVar5 = (code *)*unaff_r9;
      unaff_r7[0xf] = uVar2;
      (*pcVar5)(uVar7,&UNK_0c44a2f9,unaff_r7 + 8);
    }
  }
  border_post(unaff_r7[7]);
  border_post(unaff_r7[0xf]);
  return;
}


