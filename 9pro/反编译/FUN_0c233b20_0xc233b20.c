//  @ 0xc233b20  (thumb)

void FUN_0c233b20(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int iVar9;
  int iVar10;
  
  do {
    if (*(int *)(unaff_r7 + 4) < 2) {
      iVar6 = 0x2c696d84;
    }
    else {
      iVar6 = 0x2c694f94;
    }
    uVar3 = func_0x0c0645e0(*(undefined4 *)(iVar6 + (unaff_r5 % 7) * 4));
    func_0x0c068350(unaff_r11,0x1e,0x2c64bb12,uVar3);
    unaff_r10 = unaff_r10 + 1;
    do {
      if (unaff_r5 == 7) {
        iVar9 = unaff_r7 + 0x10c;
        for (iVar6 = 0; unaff_r10 != iVar6; iVar6 = iVar6 + 1) {
          func_0x0c0665b6(unaff_r7 + 0xc,iVar9);
          iVar9 = iVar9 + 0x1e;
        }
        if (unaff_r8 != 0) {
          func_0x0c1e3e08();
        }
        uVar3 = func_0x0c1deba0();
        if (*(char *)(unaff_r6 + 8) == '\0') {
          uVar4 = 0x2c6a3511;
        }
        else {
          uVar4 = 0x2c6a34ed;
        }
        func_0x0c1e17d8(uVar3,uVar4);
        func_0x0c1bafe2(uVar3,1,0xe3,0x25);
        func_0x0c1bba44(uVar3,2);
        func_0x0c1c1158(uVar3,&UNK_0c2aea5d,7,2);
        uVar3 = func_0x0c2374ec(*(undefined1 *)(unaff_r6 + 4));
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        func_0x0c2374b8(*(undefined1 *)(unaff_r6 + 4));
        func_0x0c1e4450();
        if (iRam200cb8ec < 2) goto LAB_0c23381e;
        puVar2 = (undefined4 *)func_0x0c23c2a0();
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
        if ((int)puVar2[0xf] < 0) {
          return;
        }
        uVar3 = func_0x0c1debbc();
        uVar4 = func_0x0c2f3b20(0x200c9c9c);
        func_0x0c1c305a(uVar3,uVar4,0);
        func_0x0c1c308a(uVar3,1,0);
        func_0x0c1c303a(uVar3,0xff000000,0);
        func_0x0c1baf58(uVar3,0x89,0x25);
        func_0x0c1bafe2(uVar3,1,0x14,0x78);
        uVar4 = func_0x0c1deba0();
        if (*(char *)(puVar2 + 2) == '\0') {
          uVar5 = 0x2c6a3511;
        }
        else {
          uVar5 = 0x2c6a34ed;
        }
        func_0x0c1e17d8(uVar4,uVar5);
        func_0x0c1bafe2(uVar4,1,0xe3,0x86);
        func_0x0c1bba44(uVar4,2);
        func_0x0c1c1158(uVar4,&UNK_0c2aea5d,7,3);
        iVar6 = func_0x0c1debbc();
        uVar8 = 0;
        func_0x0c1e44d8(iVar6,3);
        func_0x0c2eee14(iVar6,0x200ca518,0x99,0);
        func_0x0c1c308a(iVar6,1,0);
        func_0x0c1c303a(iVar6,0xff000000,0);
        func_0x0c1baf58(iVar6,0xcc,0x1d);
        func_0x0c1bafe2(iVar6,1,0x14,0x9e);
        *(undefined4 *)(unaff_r7 + 0x8c) = 0;
        func_0x0c4349c0(unaff_r7 + 0x90,0,0x7c);
        iVar9 = puVar2[5];
        if (iVar9 == 0) {
          uVar4 = 0x2c6a35d8;
LAB_0c233a5c:
          uVar4 = func_0x0c0645e0(uVar4);
          func_0x0c068350(unaff_r7 + 0x8c,0x40,0x2c64bb12,uVar4);
        }
        else {
          if (iVar9 == 0x7f) {
            uVar4 = 0x2c6a35e3;
            goto LAB_0c233a5c;
          }
          if (iVar9 == 0x100) {
            uVar4 = 0x2c6a35f3;
            goto LAB_0c233a5c;
          }
          if (iVar9 == 0x200) {
            uVar4 = 0x2c6a3601;
            goto LAB_0c233a5c;
          }
          func_0x0c4349c0(unaff_r7 + 0x10c,0,0xd2);
          uVar4 = func_0x0c2381b4();
          iVar9 = 0;
          *(undefined4 *)(unaff_r7 + 4) = uVar4;
          do {
            uVar1 = uVar8 & 0xff;
            uVar8 = uVar8 + 1;
            if (((int)puVar2[5] >> uVar1 & 1U) != 0) {
              if (*(int *)(unaff_r7 + 4) < 2) {
                iVar7 = 0x2c696d84;
              }
              else {
                iVar7 = 0x2c694f94;
              }
              uVar4 = func_0x0c0645e0(*(undefined4 *)(iVar7 + (uVar8 % 7) * 4));
              func_0x0c068350(iVar9 * 0x1e + unaff_r7 + 0x10c,0x1e,0x2c64bb12,uVar4);
              iVar9 = iVar9 + 1;
            }
          } while (uVar8 != 7);
          iVar7 = unaff_r7 + 0x10c;
          for (iVar10 = 0; iVar9 != iVar10; iVar10 = iVar10 + 1) {
            func_0x0c0665b6(unaff_r7 + 0x8c,iVar7);
            iVar7 = iVar7 + 0x1e;
          }
        }
        if (iVar6 != 0) {
          func_0x0c1e3e08(iVar6,unaff_r7 + 0x8c);
        }
        uVar4 = func_0x0c2374ec(*(undefined1 *)(puVar2 + 1));
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        uVar4 = func_0x0c2374b8(*(undefined1 *)(puVar2 + 1));
        func_0x0c1e4450(uVar3,*(undefined4 *)(unaff_r7 + 4),uVar4,*puVar2);
LAB_0c23381e:
        func_0x0c1f0008();
        return;
      }
      uVar8 = unaff_r5 & 0xff;
      unaff_r5 = unaff_r5 + 1;
    } while ((*(int *)(unaff_r6 + 0x14) >> uVar8 & 1U) == 0);
    unaff_r11 = unaff_r10 * 0x1e + unaff_r7 + 0x10c;
  } while( true );
}


