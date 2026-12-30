// FUN_0c36fba8 @ 0xc36fba8  (thumb)

void FUN_0c36fba8(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  int iVar3;
  undefined4 unaff_r11;
  
  do {
    FUN_0c35e5e0();
    do {
      (**(code **)(**(int **)(unaff_r5 + 0x30) + 0x4c))
                (*(int **)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r4 + 8),unaff_r11);
      FUN_0c070790(unaff_r11);
      while( true ) {
        *(undefined1 *)(unaff_r4 + 0x20) = unaff_r9;
        do {
          unaff_r4 = unaff_r8;
          unaff_r8 = *(int *)(unaff_r4 + 4);
          if (unaff_r4 == *(int *)(unaff_r5 + 0x58) + 0x10) {
            return;
          }
        } while (*(char *)(unaff_r4 + 0x20) == '\0');
        FUN_0c4711bc(unaff_r4);
        iVar3 = *(int *)(unaff_r4 + 8);
        if (iVar3 == 0xb) break;
        if (*(int *)(unaff_r4 + 0xc) == 9999) {
          uVar1 = FUN_0c35d530(unaff_r4);
          if (iVar3 == 0x3d) {
            *(undefined4 *)(unaff_r7 + 4) = uVar1;
            uVar1 = func_0x0c434888();
            FUN_0c0781a8(unaff_r7 + 0xc,*(undefined4 *)(unaff_r7 + 4),uVar1);
            iVar3 = *(int *)(unaff_r6 + 0x70);
            if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
              iVar2 = *(int *)(unaff_r7 + 0x14);
            }
            else {
              iVar2 = unaff_r7 + 0xd;
            }
            *(int *)(unaff_r7 + 4) = iVar2;
            iVar3 = FUN_0c35d698(iVar3 + 0x3c);
            if (((iVar3 != 0) ||
                ((*(int *)(unaff_r6 + 0x74) != 0 &&
                 (iVar3 = FUN_0c35d698(*(int *)(unaff_r6 + 0x74) + 0x3c,
                                       *(undefined4 *)(unaff_r7 + 4)), iVar3 != 0)))) &&
               (*(int *)(iVar3 + 0xc) != 0)) {
              FUN_0c0783be(unaff_r7 + 0xc);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
              iVar3 = *(int *)(unaff_r7 + 0x14);
            }
            else {
              iVar3 = unaff_r7 + 0xd;
            }
            (**(code **)(**(int **)(unaff_r5 + 0x30) + 0x4c))
                      (*(int **)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r4 + 8),iVar3);
            FUN_0c0761d8(unaff_r7 + 0xc);
          }
          else {
            (**(code **)(**(int **)(unaff_r5 + 0x30) + 0x4c))
                      (*(int **)(unaff_r5 + 0x30),iVar3,uVar1);
          }
        }
      }
      FUN_0c35d530(unaff_r4);
      *(undefined1 *)(unaff_r7 + 0xc) = unaff_r9;
      unaff_r11 = FUN_0c41e9c8();
    } while (*(char *)(unaff_r7 + 0xc) != '\x02');
  } while( true );
}


