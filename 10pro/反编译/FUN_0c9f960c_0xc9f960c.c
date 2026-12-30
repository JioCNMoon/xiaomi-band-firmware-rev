// FUN_0c9f960c @ 0xc9f960c  (thumb)

undefined4 FUN_0c9f960c(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  bool bVar5;
  
  do {
    *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = param_3;
    iVar4 = *(int *)(unaff_r8 + 0x10);
    uVar1 = FUN_0c175efc(unaff_r4);
    *(undefined4 *)(iVar4 + unaff_r5 + 8) = uVar1;
LAB_0c9f9598:
    do {
      unaff_r6 = (int *)*unaff_r6;
      while( true ) {
        if (unaff_r6 == (int *)0x0) {
          return 0;
        }
        unaff_r5 = unaff_r5 + 0x10;
        unaff_r4 = FUN_0c1760d4(unaff_r6);
        iVar4 = FUN_0c176a6c();
        if (iVar4 != 0) {
          *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = unaff_r10;
          uVar3 = *(uint *)(unaff_r4 + 0x18) | *(uint *)(unaff_r4 + 0x1c);
          bVar5 = uVar3 != 0;
          if (bVar5) {
            uVar3 = 1;
          }
          uVar2 = (undefined1)uVar3;
          if (!bVar5) {
            uVar2 = 0;
          }
          *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5 + 8) = uVar2;
          goto LAB_0c9f9598;
        }
        iVar4 = FUN_0c176aa0(unaff_r4);
        if (iVar4 == 0) break;
        *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = unaff_r11;
        uVar1 = *(undefined4 *)(unaff_r4 + 0x24);
        iVar4 = *(int *)(unaff_r8 + 0x10) + unaff_r5;
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(unaff_r4 + 0x20);
        *(undefined4 *)(iVar4 + 0xc) = uVar1;
        unaff_r6 = (int *)*unaff_r6;
      }
      iVar4 = FUN_0c176abc(unaff_r4);
      if (iVar4 != 0) {
        *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = 3;
        iVar4 = *(int *)(unaff_r8 + 0x10);
        uVar1 = FUN_0c1306b4(*(undefined4 *)(unaff_r4 + 0x10));
        *(undefined4 *)(iVar4 + unaff_r5 + 8) = uVar1;
        goto LAB_0c9f9598;
      }
      iVar4 = FUN_0c176af4(unaff_r4);
    } while (iVar4 == 0);
    param_3 = 4;
  } while( true );
}


