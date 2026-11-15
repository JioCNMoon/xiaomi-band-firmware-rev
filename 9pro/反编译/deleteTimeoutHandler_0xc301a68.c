// deleteTimeoutHandler @ 0xc301a68  (thumb)

uint deleteTimeoutHandler(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar5;
  int unaff_r10;
  uint unaff_r11;
  char cVar6;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_1;
  if ((uint)(param_4 - param_3) <= unaff_r11) {
    unaff_r11 = param_4 - param_3;
  }
  do {
    cVar6 = '\x01';
    if (unaff_r11 == 0) {
LAB_0c301a42:
      func_0x0c069ed4();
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
            func_0x0c06b0e8(3,0x2c6f120a,0x2c6f1cf1,unaff_r4);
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
      uVar3 = iVar4 - *(int *)(unaff_r7 + 8);
      if (unaff_r11 <= uVar3) {
        uVar3 = unaff_r11;
      }
      func_0x0c4349f0(unaff_r10,
                      (((uint)*(ushort *)(unaff_r6 + 10) * unaff_r5[4] + *(int *)(unaff_r7 + 8)) -
                      iVar4) + unaff_r5[5],uVar3);
    }
    else {
      *(uint *)(unaff_r7 + 8) = unaff_r11 / uVar2;
      unaff_r4 = FUN_0c300838();
      cVar6 = '\x01';
      if ((int)unaff_r4 < 0) {
        uVar1 = 0x2c6f120a;
LAB_0c301ab2:
        func_0x0c06b0e8(3,uVar1,0x2c6f1da4,unaff_r4);
        goto LAB_0c301a42;
      }
      uVar3 = *(int *)(unaff_r7 + 8) * (uint)*(ushort *)(unaff_r6 + 10);
    }
    uVar2 = *(uint *)(unaff_r8 + 8);
    *(uint *)(unaff_r8 + 8) = uVar2 + uVar3;
    *(uint *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + (uint)CARRY4(uVar2,uVar3);
    unaff_r10 = unaff_r10 + uVar3;
    *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + uVar3;
    unaff_r11 = unaff_r11 - uVar3;
  } while( true );
}


