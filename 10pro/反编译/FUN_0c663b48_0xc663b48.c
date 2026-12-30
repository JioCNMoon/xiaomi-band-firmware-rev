// FUN_0c663b48 @ 0xc663b48  (thumb)

undefined4 FUN_0c663b48(void)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint unaff_r4;
  byte *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  byte *unaff_r11;
  int iStack00000000;
  uint uStack00000004;
  
  do {
    iStack00000000 = 0;
    uStack00000004 = unaff_r4;
    unaff_r10 = FUN_0c663858(unaff_r10,unaff_r6,unaff_r9,unaff_r8);
    if (unaff_r10 == 0) {
      while( true ) {
        do {
          unaff_r5 = (byte *)FUN_0c66c538(unaff_r5);
          if (unaff_r5 == (byte *)0x0) {
            if (*unaff_r7 == 0) {
              unaff_r7[10] = unaff_r7[1];
              *(short *)(unaff_r7 + 0xb) = (short)unaff_r7[2];
              *(undefined1 *)(unaff_r7 + 9) = 0;
              FUN_0c662098(9,unaff_r7 + 9);
            }
            return 0;
          }
          unaff_r9 = FUN_0c66c578(unaff_r5,(int)unaff_r7 + 0x12,(int)unaff_r7 + 0x13);
          iVar3 = FUN_0c66c5b0(unaff_r5,unaff_r7 + 5);
          unaff_r8 = (uint)*(byte *)((int)unaff_r7 + 0x13);
          unaff_r6 = (uint)*(byte *)((int)unaff_r7 + 0x12);
          unaff_r4 = unaff_r7[5];
          iStack00000000 = iVar3;
          uStack00000004 = unaff_r4;
          unaff_r10 = FUN_0c663858(0,unaff_r6,unaff_r9,unaff_r8);
        } while ((unaff_r10 == 0) && (unaff_r10 = iRam20127d54, iRam20127d54 == 0));
        if (iVar3 == 0) break;
        unaff_r7[3] = (uint)unaff_r5;
        do {
          while (-1 < (int)((uint)*(byte *)(unaff_r10 + 10) << 0x1d)) {
            uVar2 = *(undefined2 *)(unaff_r10 + 8);
            unaff_r7[8] = (iVar3 - (int)unaff_r5) + unaff_r4;
            *(undefined2 *)(unaff_r7 + 6) = uVar2;
            bVar1 = *(byte *)(unaff_r10 + 10);
            unaff_r7[7] = unaff_r7[3];
            if ((bVar1 & 1) != 0) {
              *unaff_r7 = bVar1 & 1;
              unaff_r7[8] = unaff_r7[2];
              bVar1 = *(byte *)(unaff_r10 + 10);
              unaff_r7[7] = unaff_r7[1];
              *(byte *)(unaff_r10 + 10) = bVar1 | 4;
            }
            (**(code **)(unaff_r10 + 0xc))(1,unaff_r7 + 6);
            unaff_r8 = (uint)*(byte *)((int)unaff_r7 + 0x13);
            unaff_r6 = (uint)*(byte *)((int)unaff_r7 + 0x12);
            unaff_r4 = unaff_r7[5];
            iStack00000000 = iVar3;
            uStack00000004 = unaff_r4;
            unaff_r10 = FUN_0c663858(unaff_r10,unaff_r6,unaff_r9,unaff_r8);
            if (unaff_r10 == 0) goto LAB_0c663a62;
          }
          iStack00000000 = iVar3;
          uStack00000004 = unaff_r4;
          unaff_r10 = FUN_0c663858(unaff_r10,unaff_r6,unaff_r9,unaff_r8);
        } while (unaff_r10 != 0);
LAB_0c663a62:
        unaff_r5 = (byte *)unaff_r7[3];
      }
      unaff_r11 = unaff_r5 + 3;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r10 + 10) << 0x1d)) {
      uVar2 = *(undefined2 *)(unaff_r10 + 8);
      unaff_r7[7] = (uint)unaff_r5;
      *(undefined2 *)(unaff_r7 + 6) = uVar2;
      bVar1 = *unaff_r5;
      *(byte *)((int)unaff_r7 + 0x13) = unaff_r5[1];
      if ((int)((uint)bVar1 << 0x1b) < 0) {
        pbVar5 = (byte *)0x3;
        pbVar4 = unaff_r11;
      }
      else {
        pbVar5 = (byte *)0x6;
        pbVar4 = unaff_r5 + 6;
      }
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        pbVar5 = pbVar4 + ((*pbVar4 + 1) - (int)unaff_r5);
      }
      unaff_r7[8] = (uint)pbVar5;
      if ((*(byte *)(unaff_r10 + 10) & 1) != 0) {
        *unaff_r7 = *(byte *)(unaff_r10 + 10) & 1;
        unaff_r7[8] = unaff_r7[2];
        bVar1 = *(byte *)(unaff_r10 + 10);
        unaff_r7[7] = unaff_r7[1];
        *(byte *)(unaff_r10 + 10) = bVar1 | 4;
      }
      (**(code **)(unaff_r10 + 0xc))(1,unaff_r7 + 6);
      unaff_r4 = unaff_r7[5];
      unaff_r8 = (uint)*(byte *)((int)unaff_r7 + 0x13);
      unaff_r6 = (uint)*(byte *)((int)unaff_r7 + 0x12);
    }
  } while( true );
}


