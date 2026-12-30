// FUN_0c5cbb0c @ 0xc5cbb0c  (thumb)

void FUN_0c5cbb0c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r9;
  ushort *unaff_r10;
  
  do {
    iVar2 = 0x12;
    while( true ) {
      while( true ) {
        do {
          FUN_0c130d20(7,0x2cbf3474,iVar2);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
          func_0x0c4c7fa0(uVar4,*(undefined4 *)(iVar2 * 4 + 0x2cd41054));
          *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
          func_0x0c4c8ef0(uVar4,unaff_r5,0x14);
          uVar4 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x10));
          *(undefined2 *)(unaff_r7 + 0x30) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x32) = 0xff;
          func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x30),0);
          EsdRegRead(uVar4,0);
          iVar2 = *(int *)(unaff_r10 + 2);
          *unaff_r6 = unaff_r4;
          unaff_r6[1] = unaff_r4;
          unaff_r6[2] = unaff_r4;
          unaff_r6[3] = unaff_r4;
          iVar2 = iVar2 + unaff_r9;
          unaff_r6[4] = unaff_r4;
          unaff_r9 = unaff_r9 + 0x5c;
          func_0x0c4c85b0(*(undefined4 *)(iVar2 + 0x10));
          func_0x0c4c8db0();
          *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r4;
          *(undefined4 *)(unaff_r7 + 0x50) = unaff_r4;
          *(undefined4 *)(unaff_r7 + 0x54) = unaff_r4;
          *(undefined4 *)(unaff_r7 + 0x58) = unaff_r4;
          *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r4;
          uVar5 = *(undefined4 *)(iVar2 + 0x14);
          iVar2 = func_0x0c4c85b0(uVar5);
          iVar2 = iVar2 + -3;
          if (0x12 < iVar2) {
            iVar2 = 0x13;
          }
          func_0x0c4c8db0(unaff_r7 + 0x4c,uVar5,iVar2);
          func_0x0c4c8980(unaff_r7 + 0x60,0,0x40);
          FUN_0c12a8bc(unaff_r7 + 0x60,0x40,0x2cbf3468,unaff_r7 + 0x4c);
          func_0x0c4c9490(uVar4,unaff_r7 + 0x60);
          func_0x0c4c8830(uVar4,3,0);
          func_0x0c4c8628(uVar4,0xa8,0x28);
          func_0x0c4c8ef0(uVar4,*(undefined4 *)(unaff_r7 + 0x14),0x14,0xffffffda);
          iVar2 = *(int *)(unaff_r7 + 0xc) + 1;
          *(int *)(unaff_r7 + 0xc) = iVar2;
          if ((int)(uint)*unaff_r10 <= iVar2) {
            uVar4 = FUN_0c5c4ec0(uRam2012043c,*(undefined4 *)(unaff_r7 + 4));
            func_0x0c4c9550(uVar4,0);
            return;
          }
          iVar3 = *(int *)(unaff_r7 + 0xc);
          uVar4 = func_0x0c4c8d58(*(undefined4 *)(unaff_r7 + 0x10),0);
          iVar2 = *(int *)(unaff_r10 + 2);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
          if (*(int *)(iVar2 + unaff_r9 + 0x24) == 0) {
            iVar2 = 0x22;
          }
          else {
            iVar2 = FUN_0c12bcd8();
          }
          unaff_r5 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x10));
          *(undefined2 *)(unaff_r7 + 0x34) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x36) = 0xff;
          func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x34),0);
          EsdRegRead(unaff_r5,0);
          func_0x0c4c8628(unaff_r5,0x50,0x28);
          func_0x0c4c8da0(unaff_r5,0xff,0);
          uVar4 = *(undefined4 *)(*(int *)(unaff_r10 + 2) + unaff_r9 + 0x58);
          *(undefined4 *)(unaff_r7 + 8) = uVar4;
          uVar1 = func_0x0c4c85b0(uVar4);
          if (uVar1 < 7) {
            func_0x0c4c9490(unaff_r5);
          }
          else {
            func_0x0c4c8d60(unaff_r5,0x2cbf3498,*(int *)(unaff_r7 + 8) + 6);
          }
          func_0x0c4c7c08(unaff_r5,10,iVar3 * 0x40 + 0x18);
        } while (iVar2 < 0x23);
        if (0x38 < iVar2) break;
        if (iVar2 < 0x35) {
          if (iVar2 == 0x31) {
            iVar2 = 0x14;
          }
          else {
            iVar2 = 0x22;
          }
        }
        else {
          iVar2 = 0x14;
        }
      }
      if (iVar2 < 0x3b) break;
      if (iVar2 == 0x12d) {
        iVar2 = 0x15;
      }
      else {
        iVar2 = 0x22;
      }
    }
  } while( true );
}


