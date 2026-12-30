// FUN_0c0e26a4 @ 0xc0e26a4  (thumb)

void FUN_0c0e26a4(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  undefined1 *puVar4;
  undefined1 *unaff_r5;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  
  do {
    if (((param_1 != 0) || (param_3 == unaff_r7[6] * (param_3 / (uint)unaff_r7[6]))) &&
       (unaff_r4 = unaff_r4 + 1 & 0xff, unaff_r8 <= unaff_r4)) {
      param_1 = 1;
      unaff_r4 = (uint)*(byte *)(unaff_r7 + 1);
    }
    in_r12 = in_r12 + 3;
    unaff_r7[9] = unaff_r7[9] + 1;
    while( true ) {
      param_3 = unaff_r7[9] + unaff_r9;
      if (((uint)unaff_r7[9] < *(uint *)unaff_r7[3]) && (unaff_r4 < unaff_r8)) break;
      iVar3 = *(uint *)unaff_r7[3] * 3 + unaff_r7[2];
      if ((unaff_r7[7] <= iVar3) || (unaff_r8 <= unaff_r4)) {
        if (param_1 != 0) {
          unaff_r4 = unaff_r8;
        }
        *(uint *)(unaff_r5 + 0x68) = param_3;
        unaff_r5[0x70] = (char)unaff_r4;
        *unaff_r5 = (char)unaff_r4;
        *(uint *)(unaff_r5 + 0x13c) = param_3;
        unaff_r5[0x6c] = (char)unaff_r11;
        FUN_0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f42);
        uVar2 = (uint)unaff_r7[4] / (uint)unaff_r7[6] & 0xff;
        if (uVar2 < 100) {
          puVar4 = unaff_r5 + uVar2;
        }
        else {
          puVar4 = unaff_r5 + 99;
        }
        puVar4[1] = (char)unaff_r7[5];
        FUN_0c476a88();
        return;
      }
      *unaff_r7 = param_1;
      unaff_r7[3] = unaff_r7[8] + iVar3;
      unaff_r7[9] = iVar3;
      unaff_r7[2] = iVar3 + 9;
      FUN_0c45c9c4();
      param_1 = *unaff_r7;
      in_r12 = unaff_r10 + unaff_r7[9];
      unaff_r7[9] = 0;
      unaff_r9 = param_3;
    }
    *(ushort *)(unaff_r5 + unaff_r4 * 2 + 0x72) = (ushort)*(byte *)(in_r12 + 0xe);
    bVar1 = *(byte *)(in_r12 + 0xd);
    uVar2 = (uint)bVar1;
    if ((uint)unaff_r7[5] < uVar2) {
      unaff_r7[4] = param_3;
      unaff_r7[5] = uVar2;
    }
    unaff_r5[unaff_r4 + 1] = bVar1;
    if ((uVar2 != 0) && (uVar2 < unaff_r11)) {
      unaff_r11 = uVar2;
    }
  } while( true );
}


