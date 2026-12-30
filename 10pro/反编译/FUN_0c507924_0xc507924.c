// FUN_0c507924 @ 0xc507924  (thumb)

void FUN_0c507924(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar4;
  int unaff_r9;
  float fVar5;
  
  *(undefined1 *)(unaff_r7 + 0x7e) = param_4;
  *(undefined2 *)(unaff_r7 + 0x7c) = param_3;
  *(undefined4 *)(unaff_r7 + 0x88) = 3;
  uVar4 = unaff_r8;
  do {
    iVar3 = unaff_r4[1];
    for (; (-1 < iVar3 && (-1 < unaff_r4[3])); unaff_r4 = unaff_r4 + 2) {
      if (*unaff_r4 == unaff_r4[2]) {
        iVar3 = (unaff_r8 >> 1) * 0x26;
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
      if (7 < unaff_r8) break;
      fVar5 = (float)(longlong)(int)uVar4;
      if (unaff_r8 == 0) {
        fVar5 = fVar5 + 1.0;
      }
      else if (unaff_r8 == 7) {
        fVar5 = fVar5 - 1.0;
      }
      *(float *)(unaff_r7 + 0x6c) = fVar5;
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      *(float *)(unaff_r7 + 0x74) = fVar5;
      *(undefined4 *)(unaff_r7 + 0x78) = 0x431e0000;
      func_0x0c4c9440();
      iVar3 = unaff_r4[3];
      unaff_r8 = unaff_r8 + 1;
      uVar4 = uVar4 + 0x26;
    }
    unaff_r8 = unaff_r8 + 1;
    unaff_r4 = unaff_r4 + 2;
    uVar4 = uVar4 + 0x26;
    if (unaff_r8 == 0xd) {
      func_0x0c4c7c00(*(undefined4 *)(*unaff_r6 + 0x20));
      return;
    }
  } while( true );
}


