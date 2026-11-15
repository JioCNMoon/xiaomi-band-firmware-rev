/* FIFBo @ 0xc0bf8dc */

void FIFBo(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar5;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  
  do {
    *(undefined4 *)(unaff_r7 + 0x14) = param_1;
    *(undefined4 *)(unaff_r7 + 0x88) = param_1;
    while( true ) {
      uVar3 = unaff_r10[1];
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      *unaff_r11 = *unaff_r10;
      unaff_r11[1] = uVar3;
      *(short *)(unaff_r7 + 0x9c) = (short)uVar4;
      *(float *)(unaff_r7 + 0x8c) = (float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20);
      *(float *)(unaff_r7 + 0x90) = (float)(longlong)(int)unaff_d8;
      func_0x0c07e400();
      unaff_r5 = (int *)func_0x0c0a9ea0(*(undefined4 *)(unaff_r7 + 4),unaff_r5);
      if (unaff_r5 == (int *)0x0) {
        return;
      }
      func_0x0c07e3e0();
      *(undefined4 *)(unaff_r7 + 0x78) = unaff_r8;
      func_0x0c07715c();
      func_0x0c0bf334();
      uVar3 = func_0x0c0aa644(unaff_r5[3],*(undefined4 *)(unaff_r4 + 0x48),
                              *(undefined4 *)(unaff_r4 + 0x4c));
      uVar4 = func_0x0c0aa644(unaff_r5[4],*(undefined4 *)(unaff_r4 + 0x48),
                              *(undefined4 *)(unaff_r4 + 0x4c));
      iVar5 = *unaff_r5;
      unaff_d8 = CONCAT44(uVar3,uVar4);
      if (iVar5 == 0) break;
      iVar2 = func_0x0c0c7d84(iVar5,0x50,unaff_r7 + 0x10);
      if (iVar2 == 1) {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
      }
      else {
        uVar3 = func_0x0c0c7f6c();
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
      }
      *(undefined4 *)(unaff_r7 + 0x88) = uVar3;
      iVar2 = func_0x0c0c7d84(iVar5,0x52,unaff_r7 + 0x10);
      if (iVar2 == 1) {
        *(short *)(unaff_r7 + 0x84) = (short)*(undefined4 *)(unaff_r7 + 0x10);
        *(char *)(unaff_r7 + 0x86) = (char)((uint)*(undefined4 *)(unaff_r7 + 0x10) >> 0x10);
      }
      else {
        uVar3 = func_0x0c0c7f6c();
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
        *(short *)(unaff_r7 + 0x84) = (short)uVar3;
        *(char *)(unaff_r7 + 0x86) = (char)((uint)uVar3 >> 0x10);
      }
      iVar5 = func_0x0c0c7d84(iVar5,0x53,unaff_r7 + 0x10);
      if (iVar5 == 1) {
        uVar1 = *(undefined1 *)(unaff_r7 + 0x10);
      }
      else {
        uVar3 = func_0x0c0c7f6c();
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
        uVar1 = (undefined1)uVar3;
      }
      *(undefined1 *)(unaff_r7 + 0xa4) = uVar1;
    }
    uVar3 = func_0x0c0c7f6c();
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    *(short *)(unaff_r7 + 0x84) = (short)uVar3;
    *(char *)(unaff_r7 + 0x86) = (char)((uint)uVar3 >> 0x10);
    uVar3 = func_0x0c0c7f6c();
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    *(char *)(unaff_r7 + 0xa4) = (char)uVar3;
    param_1 = func_0x0c0c7f6c();
  } while( true );
}

