//  @ 0xc0f3610  (thumb)

void FUN_0c0f3610(uint param_1)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  undefined2 *puVar4;
  char *pcVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *pcVar7;
  int unaff_r10;
  int unaff_r11;
  
  do {
    pcVar7 = (char *)(unaff_r8 + 0x5f);
    *(int *)(unaff_r7 + 0x10) = unaff_r8 + 0xff;
    do {
      pcVar5 = pcVar7 + -0x10;
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 != '\0') {
          *(uint *)(unaff_r7 + 0xc) = param_1 + 1;
          func_0x0c4349f0(unaff_r7 + 0x68 + param_1 * 0x10,pcVar7 + -0xf,0x10);
          param_1 = *(uint *)(unaff_r7 + 0xc);
          break;
        }
      } while (pcVar7 != pcVar5);
      pcVar7 = pcVar7 + 0x10;
    } while (*(char **)(unaff_r7 + 0x10) != pcVar7);
    *(char *)(unaff_r4 + 0x4c) = (char)param_1;
    if ((param_1 & 0xff) == 0) {
      puVar4 = (undefined2 *)func_0x0c071170(0x12);
      *(undefined2 **)(unaff_r4 + 0x50) = puVar4;
      if (puVar4 == (undefined2 *)0x0) goto LAB_0c0f3694;
      *puVar4 = 0x10;
    }
    else {
      psVar2 = (short *)func_0x0c071170((param_1 & 0xff) * 0x10 + 2);
      *(short **)(unaff_r4 + 0x50) = psVar2;
      if (psVar2 == (short *)0x0) goto LAB_0c0f3694;
      *psVar2 = (ushort)*(byte *)(unaff_r4 + 0x4c) << 4;
      func_0x0c4349f0(*(int *)(unaff_r4 + 0x50) + 2,unaff_r7 + 0x68,
                      (uint)*(byte *)(unaff_r4 + 0x4c) << 4);
    }
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r11 == unaff_r6) {
      iVar3 = func_0x0c3b5020(9,0xb,unaff_r7 + 0x130,0xc4);
      if (iVar3 != 0) {
        func_0x0c454e8c();
      }
LAB_0c0f3694:
      func_0x0c070790();
      iVar6 = *(int *)(unaff_r7 + 0x14);
      iVar3 = 0;
      while( true ) {
        if ((int)(uint)*(ushort *)(unaff_r7 + 0x18c) <= iVar3) break;
        if (*(int *)(iVar3 * 0x54 + *(int *)(unaff_r7 + 400) + 0x50) != 0) {
          func_0x0c070790();
        }
        iVar3 = iVar3 + 1;
      }
      if (*(int *)(unaff_r7 + 400) != 0) {
        func_0x0c070790();
      }
      if (iVar6 != 0) {
        func_0x0c070790(iVar6);
      }
      func_0x0c5128a4(0x2c644dbd,0x200bb308);
      return;
    }
    unaff_r4 = unaff_r10 * unaff_r6 + *(int *)(unaff_r7 + 400);
    func_0x0c4349c0(unaff_r7 + 0x68,0,0xa0);
    *(undefined4 *)(unaff_r4 + 0x48) = *(undefined4 *)(unaff_r8 + 0x13c);
    *(undefined1 *)(unaff_r4 + 0x46) = *(undefined1 *)(unaff_r8 + 0xf6);
    func_0x0c4349f0(unaff_r4,unaff_r8 + 0xf0,6);
    *(int *)(unaff_r7 + 0x10) = unaff_r8 + 0xf8;
    uVar1 = func_0x0c434888(unaff_r8 + 0xf8);
    func_0x0c4349f0(unaff_r4 + 6,*(undefined4 *)(unaff_r7 + 0x10),uVar1);
    param_1 = 0;
    unaff_r8 = unaff_r8 + 0xf0;
  } while( true );
}


