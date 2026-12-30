// FUN_0c522b64 @ 0xc522b64  (thumb)

void FUN_0c522b64(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  uint uVar2;
  undefined4 unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *unaff_r11;
  
  do {
    unaff_r6 = unaff_r6 + 1;
    func_0x0c4c9188(unaff_r4,9,in_r3);
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r6 == 10) {
      func_0x0c4c8090(*unaff_r11);
      return;
    }
    if (unaff_r6 == 0) {
      uVar1 = func_0x0c4c8ba0(*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c7eb8();
      uVar2 = unaff_r10 + 1 & 0xff;
LAB_0c522acc:
      func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,1,0);
      func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,8,unaff_r9);
      func_0x0c4c8ef0(uVar1,*(undefined4 *)(unaff_r7 + 8),1,
                      (short)unaff_r10 * 0x68 + (unaff_r10 + 1) * 6);
    }
    else {
      uVar2 = unaff_r6 & 0xff;
      if ((uVar2 - (((uint)((ulonglong)uVar2 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar2 / 3) & 0xff) == 0
         ) {
        uVar2 = 1;
        unaff_r10 = 0;
      }
      else {
        uVar2 = unaff_r10 + 1 & 0xff;
      }
      uVar1 = func_0x0c4c8ba0(*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c7eb8();
      if (unaff_r6 != 9) goto LAB_0c522acc;
      func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,1,0);
      func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,8,0);
      func_0x0c4c8ef0(uVar1,*(undefined4 *)(unaff_r7 + 8),1,0x74);
    }
    func_0x0c4c8628(uVar1,0x68,0x60);
    unaff_r10 = uVar2;
    if (cRam20118cf4 == '\0') {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      cRam20118cf4 = '\x01';
      func_0x0c4c9398(0x20118ce8);
      func_0x0c4c8bd8(0x20118ce8,0x20);
      func_0x0c4c90b8(0x20118ce8,0x33);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
      func_0x0c4c7e40(0x20118ce8,*(undefined4 *)(unaff_r7 + 0x1c));
      func_0x0c4c9398(0x20118cdc);
      func_0x0c4c8bd8(0x20118cdc,0x20);
      func_0x0c4c90b8(0x20118cdc,0xff);
      *(undefined2 *)(unaff_r7 + 0x18) = 0x7070;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x70;
      func_0x0c4c7e40(0x20118cdc,*(undefined4 *)(unaff_r7 + 0x18));
      func_0x0c4c89f0(uVar1,0x20118ce8,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c89f0(uVar1,0x20118cdc,0x20);
      unaff_r4 = func_0x0c4c8f30(uVar1);
      uVar1 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(unaff_r4,uVar1,*(undefined4 *)(unaff_r7 + 4));
      uVar1 = **(undefined4 **)(unaff_r7 + 0xc);
      *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
      func_0x0c4c9490(unaff_r4,uVar1);
      in_r3 = *(undefined4 *)(unaff_r7 + 4);
    }
    else {
      func_0x0c4c89f0(uVar1,0x20118ce8,0);
      func_0x0c4c89f0(uVar1,0x20118cdc,0x20);
      unaff_r4 = func_0x0c4c8f30(uVar1);
      uVar1 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(unaff_r4,uVar1,0);
      uVar1 = **(undefined4 **)(unaff_r7 + 0xc);
      *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
      func_0x0c4c9490(unaff_r4,uVar1);
      in_r3 = 0;
    }
  } while( true );
}


