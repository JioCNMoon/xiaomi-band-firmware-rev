// shuffle_ball @ 0xc0e26f4  (thumb)

void shuffle_ball(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  undefined1 *puVar5;
  undefined1 *unaff_r5;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  
  do {
    uVar2 = param_4 + unaff_r9;
    if ((param_2 < *(uint *)unaff_r7[3]) && (unaff_r4 < unaff_r8)) {
      *(ushort *)(unaff_r5 + unaff_r4 * 2 + 0x72) = (ushort)*(byte *)(in_r12 + 0xe);
      bVar1 = *(byte *)(in_r12 + 0xd);
      uVar3 = (uint)bVar1;
      if ((uint)unaff_r7[5] < uVar3) {
        unaff_r7[4] = uVar2;
        unaff_r7[5] = uVar3;
      }
      unaff_r5[unaff_r4 + 1] = bVar1;
      if ((uVar3 != 0) && (uVar3 < unaff_r11)) {
        unaff_r11 = uVar3;
      }
      if (((param_1 != 0) || (uVar2 == unaff_r7[6] * (uVar2 / (uint)unaff_r7[6]))) &&
         (unaff_r4 = unaff_r4 + 1 & 0xff, unaff_r8 <= unaff_r4)) {
        param_1 = 1;
        unaff_r4 = (uint)*(byte *)(unaff_r7 + 1);
      }
      in_r12 = in_r12 + 3;
      unaff_r7[9] = unaff_r7[9] + 1;
    }
    else {
      iVar4 = *(uint *)unaff_r7[3] * 3 + unaff_r7[2];
      if ((unaff_r7[7] <= iVar4) || (unaff_r8 <= unaff_r4)) {
        if (param_1 != 0) {
          unaff_r4 = unaff_r8;
        }
        *(uint *)(unaff_r5 + 0x68) = uVar2;
        unaff_r5[0x70] = (char)unaff_r4;
        *unaff_r5 = (char)unaff_r4;
        *(uint *)(unaff_r5 + 0x13c) = uVar2;
        unaff_r5[0x6c] = (char)unaff_r11;
        func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f42);
        uVar2 = (uint)unaff_r7[4] / (uint)unaff_r7[6] & 0xff;
        if (uVar2 < 100) {
          puVar5 = unaff_r5 + uVar2;
        }
        else {
          puVar5 = unaff_r5 + 99;
        }
        puVar5[1] = (char)unaff_r7[5];
        func_0x0c476a88();
        return;
      }
      *unaff_r7 = param_1;
      unaff_r7[3] = unaff_r7[8] + iVar4;
      unaff_r7[9] = iVar4;
      unaff_r7[2] = iVar4 + 9;
      func_0x0c45c9c4();
      param_1 = *unaff_r7;
      in_r12 = unaff_r10 + unaff_r7[9];
      unaff_r7[9] = 0;
      unaff_r9 = uVar2;
    }
    param_4 = unaff_r7[9];
    param_2 = unaff_r7[9];
  } while( true );
}


