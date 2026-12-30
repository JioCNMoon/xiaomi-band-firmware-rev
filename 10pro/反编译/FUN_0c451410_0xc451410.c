// FUN_0c451410 @ 0xc451410  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c451410(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined1 unaff_r10;
  undefined1 *unaff_r11;
  char in_ZR;
  
  while (in_ZR == '\0') {
    unaff_r11 = (undefined1 *)func_0x0c4c8810();
    if (unaff_r11 == (undefined1 *)0x0) goto LAB_0c45142e;
LAB_0c451404:
    iVar3 = func_0x0c4c9518(*(undefined4 *)(unaff_r11 + 0xc),unaff_r5);
    in_ZR = iVar3 == 0;
  }
  do {
    unaff_r5 = *(int *)(unaff_r11 + 0xc);
    func_0x0c4c8b38();
    unaff_r11 = (undefined1 *)func_0x0c4c9050();
    if (unaff_r11 == (undefined1 *)0x0) {
LAB_0c45142e:
      do {
        iVar3 = func_0x0c4c8370();
        if (iVar3 != 0) {
          func_0x0c4c8cd8(0x200d0a34,0);
          uRam200d0a34 = *unaff_r9;
          uRam200d0a38 = unaff_r9[1];
          uRam200d0a3c = unaff_r9[2];
          func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x1c));
          uVar1 = FUN_0c99b504();
          uVar2 = FUN_0c125c38(uRam201101e0);
          uRam201101dc = widget_emoji_disable(uVar1,uVar2,1,0);
          func_0x0c4c8628(uVar1,0x150,0x1e0);
          func_0x0c4c89c0(uVar1,0,0);
          func_0x0c4c7c60(uVar1,0,0);
          func_0x0c4c80a0(uVar1,0,0);
          func_0x0c4c93c0(uVar1,0,0);
          func_0x0c4c80a0(uVar1,0x3c,0);
          func_0x0c4c93c0(uVar1,100,0);
          *(undefined **)(unaff_r7 + 0x44) = &UNK_0c510279;
          *(undefined **)(unaff_r7 + 0x54) = &UNK_0c510115;
          *(undefined **)(unaff_r7 + 0x58) = &UNK_0c510115;
          *(undefined **)(unaff_r7 + 0x5c) = &UNK_0c510115;
          *(undefined4 *)(unaff_r7 + 0x60) = 0;
          *(undefined4 *)(unaff_r7 + 0x40) = 0x200d0a34;
          *(undefined **)(unaff_r7 + 0x48) = &UNK_0c510c6d;
          *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c510b41;
          *(undefined4 *)(unaff_r7 + 0x50) = 0;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          widget12_emoji_update(uVar1);
          FUN_0c99bcc8(uVar1);
          FUN_0c99c714(uVar1,1);
          iVar3 = func_0x0c4c9050(0x200d0a34);
          if ((iVar3 != 0) && (*(char *)(iVar3 + 1) == '\x05')) {
            uVar2 = func_0x0c4c8df0(0x200d0a34);
            FUN_0c450ef4(0x200d0a34);
            FUN_0c99c430(uVar1,uRam201101d8,uVar2);
            FUN_0c99d07c(uVar1);
          }
          FUN_0c130d20(6,0x2cb99298,0x2cb44410,0x2cd1fb1c);
          if (*(short *)(unaff_r4 + 0x16) == 2) {
            FUN_0c981450(_FUN_0c451518,&UNK_0c510179,0);
          }
          uRam200d0a4c = FUN_0c981450(0x100004,&UNK_0c5100fd,0);
          return;
        }
        unaff_r11 = (undefined1 *)func_0x0c4c9050(0x200d0a34);
      } while (unaff_r11 == (undefined1 *)0x0);
    }
    else if (unaff_r5 != 0) goto LAB_0c451404;
    *unaff_r11 = unaff_r10;
  } while( true );
}


