// FUN_0c301aa0 @ 0xc301aa0  (thumb)

uint FUN_0c301aa0(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint in_r3;
  uint uVar3;
  int iVar4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar5;
  int unaff_r10;
  uint unaff_r11;
  char cVar6;
  
  while( true ) {
    *(uint *)(unaff_r7 + 8) = in_r3;
    uVar1 = FUN_0c300838();
    cVar6 = '\x01';
    if ((int)uVar1 < 0) break;
    uVar5 = *(int *)(unaff_r7 + 8) * (uint)*(ushort *)(unaff_r6 + 10);
    while( true ) {
      uVar3 = *(uint *)(unaff_r8 + 8);
      *(uint *)(unaff_r8 + 8) = uVar3 + uVar5;
      *(uint *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + (uint)CARRY4(uVar3,uVar5);
      unaff_r10 = unaff_r10 + uVar5;
      *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + uVar5;
      unaff_r11 = unaff_r11 - uVar5;
      cVar6 = '\x01';
      if (unaff_r11 == 0) goto LAB_0c301a42;
      uVar1 = *(int *)(unaff_r8 + 8) + *unaff_r5;
      uVar5 = (uint)*(ushort *)(unaff_r6 + 10);
      uVar3 = uVar1 / uVar5;
      *(uint *)(unaff_r7 + 8) = uVar1 & uVar5 - 1;
      in_r3 = unaff_r11 / uVar5;
      uVar1 = unaff_r5[4];
      if ((uVar1 <= in_r3) && (*(int *)(unaff_r7 + 8) == 0)) break;
      if ((uVar3 < (uint)unaff_r5[3]) || (unaff_r5[3] + uVar1 <= uVar3)) {
        if (*(int *)(unaff_r6 + 0x30) == 0) {
          uVar5 = uVar3;
          if ((uint)unaff_r5[1] < (uVar1 - 1) + uVar3) {
            uVar5 = (unaff_r5[1] + 1U) - uVar1;
          }
          *(uint *)(unaff_r7 + 4) = uVar5;
          uVar1 = FUN_0c300838();
          cVar6 = '\x01';
          uVar5 = *(uint *)(unaff_r7 + 4);
          if ((int)uVar1 < 0) {
            FUN_0c06b0e8(3,0x2c6f120a,0x2c6f1cf1,uVar1);
            uVar2 = 0x2c6f122e;
            goto LAB_0c301ab2;
          }
        }
        else {
          unaff_r5[5] = uVar3 * uVar5 + *(int *)(unaff_r6 + 0x30);
          uVar5 = uVar3;
        }
        unaff_r5[3] = uVar5;
      }
      iVar4 = (uint)*(ushort *)(unaff_r6 + 10) * ((unaff_r5[3] + unaff_r5[4]) - uVar3);
      uVar1 = 0;
      uVar5 = iVar4 - *(int *)(unaff_r7 + 8);
      if (unaff_r11 <= uVar5) {
        uVar5 = unaff_r11;
      }
      func_0x0c4349f0(unaff_r10,
                      (((uint)*(ushort *)(unaff_r6 + 10) * unaff_r5[4] + *(int *)(unaff_r7 + 8)) -
                      iVar4) + unaff_r5[5],uVar5);
    }
  }
  uVar2 = 0x2c6f120a;
LAB_0c301ab2:
  FUN_0c06b0e8(3,uVar2,0x2c6f1da4,uVar1);
LAB_0c301a42:
  FUN_0c069ed4();
  uVar1 = uVar1 & (int)uVar1 >> 0x20;
  if (cVar6 == '\0') {
    uVar1 = *(uint *)(unaff_r7 + 0xc);
  }
  return uVar1;
}


