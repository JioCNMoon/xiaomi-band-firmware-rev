// FUN_0c5079a8 @ 0xc5079a8  (thumb)

void FUN_0c5079a8(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  float fVar4;
  undefined8 unaff_d8;
  float unaff_s18;
  
  do {
    if (in_ZR != '\0') {
      func_0x0c4c7c00(*(undefined4 *)(*unaff_r6 + 0x20));
      return;
    }
    iVar3 = unaff_r4[1];
    for (; (-1 < iVar3 && (-1 < unaff_r4[3])); unaff_r4 = unaff_r4 + 2) {
      if (*unaff_r4 == unaff_r4[2]) {
        iVar3 = (unaff_r5 >> 1) * 0x26;
        uVar2 = *(undefined2 *)(unaff_r9 + 8);
        uVar1 = *(undefined1 *)(unaff_r9 + 10);
        *(int *)(unaff_r7 + 0x28) = unaff_r4[3];
        *(undefined4 *)(unaff_r7 + 0x198) = 4;
        *(undefined4 *)(unaff_r7 + 0x30) = 0x9e;
        *(int *)(unaff_r7 + 0x2c) = iVar3 + 0x1b;
        *(undefined2 *)(unaff_r7 + 0x19d) = uVar2;
        *(undefined1 *)(unaff_r7 + 0x19f) = uVar1;
        *(undefined1 *)(unaff_r7 + 0x19c) = 0xff;
        *(int *)(unaff_r7 + 0x24) = iVar3 + 0xb;
        func_0x0c4c8350();
      }
      if (7 < unaff_r5) break;
      fVar4 = (float)(longlong)unaff_r8;
      if (unaff_r5 == 0) {
        fVar4 = fVar4 + unaff_s18;
      }
      else if (unaff_r5 == 7) {
        fVar4 = fVar4 - 1.0;
      }
      *(float *)(unaff_r7 + 0x6c) = fVar4;
      *(int *)(unaff_r7 + 0x70) = (int)((ulonglong)unaff_d8 >> 0x20);
      *(float *)(unaff_r7 + 0x74) = fVar4;
      *(int *)(unaff_r7 + 0x78) = (int)unaff_d8;
      func_0x0c4c9440();
      iVar3 = unaff_r4[3];
      unaff_r5 = unaff_r5 + 1;
      unaff_r8 = unaff_r8 + 0x26;
    }
    unaff_r5 = unaff_r5 + 1;
    in_ZR = unaff_r5 == 0xd;
    unaff_r4 = unaff_r4 + 2;
    unaff_r8 = unaff_r8 + 0x26;
  } while( true );
}


