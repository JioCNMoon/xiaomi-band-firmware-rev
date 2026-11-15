//  @ 0xc0f36e4  (thumb)

void FUN_0c0f36e4(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  undefined2 *puVar7;
  char *pcVar8;
  int unaff_r4;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char *pcVar10;
  int unaff_r11;
  
  do {
    pcVar10 = (char *)(unaff_r4 + 0x4f);
    do {
      pcVar8 = pcVar10;
      while( true ) {
        pcVar8 = pcVar8 + 1;
        if (*pcVar8 != '\0') break;
        if (pcVar8 == pcVar10 + 0x10) goto LAB_0c0f36fc;
      }
      func_0x0c4349c0(0x200bb708,0,0x21);
      iVar9 = 0x21;
      iVar3 = 0x200bb708;
      *(char **)(unaff_r7 + 0x10) = pcVar10;
      do {
        puVar1 = (undefined1 *)(*(int *)(unaff_r7 + 0x10) + 1);
        uVar2 = *puVar1;
        *(int *)(unaff_r7 + 8) = iVar9;
        *(undefined1 **)(unaff_r7 + 0x10) = puVar1;
        func_0x0c068350(iVar3,iVar9,0x2c6e736b,uVar2);
        iVar3 = iVar3 + 2;
        iVar9 = *(int *)(unaff_r7 + 8) + -2;
      } while (iVar9 != 1);
      func_0x0c06b0e8(6,0x2c647fdd,0x2c7439c5,0x2c649d7d);
LAB_0c0f36fc:
      pcVar10 = pcVar10 + 0x10;
    } while (pcVar10 != (char *)(unaff_r4 + 0xef));
    if ((*(uint *)(unaff_r4 + 0x4c) & 0x201f00) == 0x200400) {
      iVar9 = unaff_r11 * 0xf0;
      unaff_r11 = unaff_r11 + 1;
      func_0x0c4349f0(iVar9 + *(int *)(unaff_r7 + 0x14),unaff_r4);
    }
    unaff_r9 = unaff_r9 + 1;
    unaff_r4 = unaff_r4 + 0xf0;
    if (*(int *)(unaff_r7 + 0xc) <= unaff_r9) {
      iVar9 = 0;
      *(undefined2 *)(unaff_r7 + 0x132) = 0x901;
      *(short *)(unaff_r7 + 0x18c) = (short)unaff_r11;
      *(undefined1 *)(unaff_r7 + 0x188) = 1;
      *(undefined4 *)(unaff_r7 + 400) = 0;
      if (unaff_r11 != 0) {
        *(int *)(unaff_r7 + 0x10) = unaff_r11 * 0x54;
        iVar3 = func_0x0c071170(unaff_r11 * 0x54);
        *(int *)(unaff_r7 + 400) = iVar3;
        if (iVar3 == 0) goto LAB_0c0f3694;
        func_0x0c4349c0(iVar3,0,*(undefined4 *)(unaff_r7 + 0x10));
        do {
          iVar3 = iVar9 * 0x54 + *(int *)(unaff_r7 + 400);
          func_0x0c4349c0(unaff_r7 + 0x68,0,0xa0);
          *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(unaff_r8 + 0x4c);
          *(undefined1 *)(iVar3 + 0x46) = *(undefined1 *)(unaff_r8 + 6);
          func_0x0c4349f0(iVar3,unaff_r8,6);
          *(int *)(unaff_r7 + 0x10) = unaff_r8 + 8;
          uVar4 = func_0x0c434888(unaff_r8 + 8);
          func_0x0c4349f0(iVar3 + 6,*(undefined4 *)(unaff_r7 + 0x10),uVar4);
          uVar5 = 0;
          pcVar10 = (char *)(unaff_r8 + 0x5f);
          *(int *)(unaff_r7 + 0x10) = unaff_r8 + 0xff;
          do {
            pcVar8 = pcVar10 + -0x10;
            do {
              pcVar8 = pcVar8 + 1;
              if (*pcVar8 != '\0') {
                *(uint *)(unaff_r7 + 0xc) = uVar5 + 1;
                func_0x0c4349f0(unaff_r7 + 0x68 + uVar5 * 0x10,pcVar10 + -0xf,0x10);
                uVar5 = *(uint *)(unaff_r7 + 0xc);
                break;
              }
            } while (pcVar10 != pcVar8);
            pcVar10 = pcVar10 + 0x10;
          } while (*(char **)(unaff_r7 + 0x10) != pcVar10);
          *(char *)(iVar3 + 0x4c) = (char)uVar5;
          if ((uVar5 & 0xff) == 0) {
            puVar7 = (undefined2 *)func_0x0c071170(0x12);
            *(undefined2 **)(iVar3 + 0x50) = puVar7;
            if (puVar7 == (undefined2 *)0x0) goto LAB_0c0f3694;
            *puVar7 = 0x10;
          }
          else {
            psVar6 = (short *)func_0x0c071170((uVar5 & 0xff) * 0x10 + 2);
            *(short **)(iVar3 + 0x50) = psVar6;
            if (psVar6 == (short *)0x0) goto LAB_0c0f3694;
            *psVar6 = (ushort)*(byte *)(iVar3 + 0x4c) << 4;
            func_0x0c4349f0(*(int *)(iVar3 + 0x50) + 2,unaff_r7 + 0x68,
                            (uint)*(byte *)(iVar3 + 0x4c) << 4);
          }
          iVar9 = iVar9 + 1;
          unaff_r8 = unaff_r8 + 0xf0;
        } while (unaff_r11 != iVar9);
      }
      iVar9 = func_0x0c3b5020(9,0xb,unaff_r7 + 0x130,0xc4);
      if (iVar9 != 0) {
        func_0x0c454e8c();
      }
LAB_0c0f3694:
      func_0x0c070790();
      iVar3 = *(int *)(unaff_r7 + 0x14);
      iVar9 = 0;
      while( true ) {
        if ((int)(uint)*(ushort *)(unaff_r7 + 0x18c) <= iVar9) break;
        if (*(int *)(iVar9 * 0x54 + *(int *)(unaff_r7 + 400) + 0x50) != 0) {
          func_0x0c070790();
        }
        iVar9 = iVar9 + 1;
      }
      if (*(int *)(unaff_r7 + 400) != 0) {
        func_0x0c070790();
      }
      if (iVar3 != 0) {
        func_0x0c070790(iVar3);
      }
      func_0x0c5128a4(0x2c644dbd,0x200bb308);
      return;
    }
    func_0x0c3451e0(unaff_r4);
    func_0x0c06b0e8(6,0x2c647f91,0x2c7439c5,0x2c649d7d);
  } while( true );
}


