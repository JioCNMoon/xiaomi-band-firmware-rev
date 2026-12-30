// FUN_0c301ad8 @ 0xc301ad8  (thumb)

uint FUN_0c301ad8(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int in_r3;
  int iVar4;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar5;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  char cVar6;
  
  do {
    *(int *)(unaff_r7 + 0xc) = in_r3;
    unaff_r11 = unaff_r11 - unaff_r9;
    cVar6 = '\x01';
    if (unaff_r11 == 0) {
LAB_0c301a42:
      FUN_0c069ed4();
      uVar3 = unaff_r4 & (int)unaff_r4 >> 0x20;
      if (cVar6 == '\0') {
        uVar3 = *(uint *)(unaff_r7 + 0xc);
      }
      return uVar3;
    }
    uVar3 = *(int *)(unaff_r8 + 8) + *unaff_r5;
    uVar2 = (uint)*(ushort *)(unaff_r6 + 10);
    uVar5 = uVar3 / uVar2;
    *(uint *)(unaff_r7 + 8) = uVar3 & uVar2 - 1;
    uVar3 = unaff_r5[4];
    if ((unaff_r11 / uVar2 < uVar3) || (*(int *)(unaff_r7 + 8) != 0)) {
      if ((uVar5 < (uint)unaff_r5[3]) || (unaff_r5[3] + uVar3 <= uVar5)) {
        if (*(int *)(unaff_r6 + 0x30) == 0) {
          uVar2 = uVar5;
          if ((uint)unaff_r5[1] < (uVar3 - 1) + uVar5) {
            uVar2 = (unaff_r5[1] + 1U) - uVar3;
          }
          *(uint *)(unaff_r7 + 4) = uVar2;
          unaff_r4 = FUN_0c300838();
          cVar6 = '\x01';
          uVar3 = *(uint *)(unaff_r7 + 4);
          if ((int)unaff_r4 < 0) {
            FUN_0c06b0e8(3,0x2c6f120a,0x2c6f1cf1,unaff_r4);
            uVar1 = 0x2c6f122e;
            goto LAB_0c301ab2;
          }
        }
        else {
          unaff_r5[5] = uVar5 * uVar2 + *(int *)(unaff_r6 + 0x30);
          uVar3 = uVar5;
        }
        unaff_r5[3] = uVar3;
      }
      iVar4 = (uint)*(ushort *)(unaff_r6 + 10) * ((unaff_r5[3] + unaff_r5[4]) - uVar5);
      unaff_r4 = 0;
      unaff_r9 = iVar4 - *(int *)(unaff_r7 + 8);
      if (unaff_r11 <= unaff_r9) {
        unaff_r9 = unaff_r11;
      }
      func_0x0c4349f0(unaff_r10,
                      (((uint)*(ushort *)(unaff_r6 + 10) * unaff_r5[4] + *(int *)(unaff_r7 + 8)) -
                      iVar4) + unaff_r5[5],unaff_r9);
    }
    else {
      *(uint *)(unaff_r7 + 8) = unaff_r11 / uVar2;
      unaff_r4 = FUN_0c300838();
      cVar6 = '\x01';
      if ((int)unaff_r4 < 0) {
        uVar1 = 0x2c6f120a;
LAB_0c301ab2:
        FUN_0c06b0e8(3,uVar1,0x2c6f1da4,unaff_r4);
        goto LAB_0c301a42;
      }
      unaff_r9 = *(int *)(unaff_r7 + 8) * (uint)*(ushort *)(unaff_r6 + 10);
    }
    uVar3 = *(uint *)(unaff_r8 + 8);
    *(uint *)(unaff_r8 + 8) = uVar3 + unaff_r9;
    *(uint *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + (uint)CARRY4(uVar3,unaff_r9);
    unaff_r10 = unaff_r10 + unaff_r9;
    in_r3 = *(int *)(unaff_r7 + 0xc) + unaff_r9;
  } while( true );
}


