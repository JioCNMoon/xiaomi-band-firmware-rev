// FUN_0c0bf80a @ 0xc0bf80a  (thumb)

void FUN_0c0bf80a(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  
  do {
    iVar2 = func_0x0c0c7d30(unaff_r9,0x50,unaff_r7 + 0x10);
    if (iVar2 == 1) {
      uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else {
      uVar3 = func_0x0c0c7f18();
      *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    }
    *(undefined4 *)(unaff_r7 + 0x88) = uVar3;
    iVar2 = func_0x0c0c7d30(unaff_r9,0x52,unaff_r7 + 0x10);
    if (iVar2 == 1) {
      *(short *)(unaff_r7 + 0x84) = (short)*(undefined4 *)(unaff_r7 + 0x10);
      *(char *)(unaff_r7 + 0x86) = (char)((uint)*(undefined4 *)(unaff_r7 + 0x10) >> 0x10);
    }
    else {
      uVar3 = func_0x0c0c7f18();
      *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
      *(short *)(unaff_r7 + 0x84) = (short)uVar3;
      *(char *)(unaff_r7 + 0x86) = (char)((uint)uVar3 >> 0x10);
    }
    iVar2 = func_0x0c0c7d30(unaff_r9,0x53,unaff_r7 + 0x10);
    if (iVar2 == 1) {
      uVar1 = *(undefined1 *)(unaff_r7 + 0x10);
    }
    else {
      uVar3 = func_0x0c0c7f18();
      *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
      uVar1 = (undefined1)uVar3;
    }
    *(undefined1 *)(unaff_r7 + 0xa4) = uVar1;
    while( true ) {
      uVar3 = unaff_r10[1];
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      *unaff_r11 = *unaff_r10;
      unaff_r11[1] = uVar3;
      *(short *)(unaff_r7 + 0x9c) = (short)uVar4;
      *(float *)(unaff_r7 + 0x8c) = (float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20);
      *(float *)(unaff_r7 + 0x90) = (float)(longlong)(int)unaff_d8;
      FUN_0c07e3ac();
      unaff_r5 = (int *)FUN_0c0a9e4c(*(undefined4 *)(unaff_r7 + 4),unaff_r5);
      if (unaff_r5 == (int *)0x0) {
        return;
      }
      FUN_0c07e38c();
      *(undefined4 *)(unaff_r7 + 0x78) = unaff_r8;
      FUN_0c077108();
      FUN_0c0bf2e0();
      uVar3 = FUN_0c0aa5f0(unaff_r5[3],*(undefined4 *)(unaff_r4 + 0x48),
                           *(undefined4 *)(unaff_r4 + 0x4c));
      uVar4 = FUN_0c0aa5f0(unaff_r5[4],*(undefined4 *)(unaff_r4 + 0x48),
                           *(undefined4 *)(unaff_r4 + 0x4c));
      unaff_r9 = *unaff_r5;
      unaff_d8 = CONCAT44(uVar3,uVar4);
      if (unaff_r9 != 0) break;
      uVar3 = func_0x0c0c7f18();
      *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
      *(short *)(unaff_r7 + 0x84) = (short)uVar3;
      *(char *)(unaff_r7 + 0x86) = (char)((uint)uVar3 >> 0x10);
      uVar3 = func_0x0c0c7f18();
      *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
      *(char *)(unaff_r7 + 0xa4) = (char)uVar3;
      uVar3 = func_0x0c0c7f18();
      *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x88) = uVar3;
    }
  } while( true );
}


