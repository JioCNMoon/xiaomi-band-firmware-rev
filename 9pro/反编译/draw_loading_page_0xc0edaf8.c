// draw_loading_page @ 0xc0edaf8  (thumb)

void draw_loading_page(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined1 *unaff_r9;
  undefined2 unaff_r10;
  int unaff_r11;
  
  do {
    if ((int)(uint)*(byte *)(unaff_r4 + 0x58) <= unaff_r5) {
      *(undefined1 *)(unaff_r7 + 3) = 0;
      *(undefined2 *)((int)unaff_r7 + 0xe) = unaff_r10;
      *(char *)(unaff_r7 + 4) = (char)unaff_r5;
      unaff_r7[5] = unaff_r6;
      func_0x0c4cd6c8(1,unaff_r7 + 3);
LAB_0c0edaae:
      for (; unaff_r11 != unaff_r5 * 0xc + unaff_r6; unaff_r11 = unaff_r11 + 0xc) {
        if (*(int *)(unaff_r11 + 8) != 0) {
          func_0x0c070790();
        }
      }
      func_0x0c070790();
      iVar2 = on_reminder_destroy();
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c642c13,0x2c7439c5,0x2c64602c);
        func_0x0c4d2f98();
      }
      else {
        func_0x0c06b0e8(6,0x2c643855,0x2c7439c5,0x2c64602c);
        func_0x0c4c96c8();
      }
      return;
    }
    *unaff_r9 = 0;
    *(undefined2 *)(unaff_r9 + 2) = 0;
    iVar2 = *(int *)(unaff_r4 + 0x5c);
    unaff_r7[1] = unaff_r5 * 0x18;
    bVar1 = *(byte *)(iVar2 + unaff_r5 * 0x18 + 0x10);
    unaff_r9[4] = bVar1;
    iVar2 = func_0x0c07112c((uint)bVar1 << 2);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c643833,0x2c7439c5,0x2c645f50);
      goto LAB_0c0edaae;
    }
    *unaff_r7 = iVar2 + 2;
    for (iVar3 = 0; iVar3 < (int)(uint)(byte)unaff_r9[4]; iVar3 = iVar3 + 1) {
      iVar4 = *(int *)(*(int *)(unaff_r4 + 0x5c) + unaff_r7[1] + 0x14);
      iVar5 = *unaff_r7;
      *(undefined1 *)(iVar2 + iVar3 * 4) = *(undefined1 *)(iVar4 + iVar3 * 0x44);
      *(short *)(iVar5 + iVar3 * 4) = (short)*(undefined4 *)(iVar4 + iVar3 * 0x44 + 0x14);
    }
    *(int *)(unaff_r9 + 8) = iVar2;
    unaff_r5 = unaff_r5 + 1;
    unaff_r9 = unaff_r9 + 0xc;
  } while( true );
}


