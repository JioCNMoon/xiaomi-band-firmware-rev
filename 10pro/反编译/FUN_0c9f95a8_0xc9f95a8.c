// FUN_0c9f95a8 @ 0xc9f95a8  (thumb)

undefined4 FUN_0c9f95a8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  bool bVar5;
  
  do {
    iVar1 = FUN_0c176a6c();
    if (iVar1 == 0) {
      iVar1 = FUN_0c176aa0(unaff_r4);
      if (iVar1 == 0) {
        iVar1 = FUN_0c176abc(unaff_r4);
        if (iVar1 == 0) {
          iVar1 = FUN_0c176af4(unaff_r4);
          if (iVar1 != 0) {
            *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = 4;
            iVar1 = *(int *)(unaff_r8 + 0x10);
            uVar2 = FUN_0c175efc(unaff_r4);
            *(undefined4 *)(iVar1 + unaff_r5 + 8) = uVar2;
          }
        }
        else {
          *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = 3;
          iVar1 = *(int *)(unaff_r8 + 0x10);
          uVar2 = FUN_0c1306b4(*(undefined4 *)(unaff_r4 + 0x10));
          *(undefined4 *)(iVar1 + unaff_r5 + 8) = uVar2;
        }
        goto LAB_0c9f9598;
      }
      *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = unaff_r11;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x24);
      iVar1 = *(int *)(unaff_r8 + 0x10) + unaff_r5;
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(unaff_r4 + 0x20);
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      unaff_r6 = (int *)*unaff_r6;
    }
    else {
      *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = unaff_r10;
      uVar4 = *(uint *)(unaff_r4 + 0x18) | *(uint *)(unaff_r4 + 0x1c);
      bVar5 = uVar4 != 0;
      if (bVar5) {
        uVar4 = 1;
      }
      uVar3 = (undefined1)uVar4;
      if (!bVar5) {
        uVar3 = 0;
      }
      *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5 + 8) = uVar3;
LAB_0c9f9598:
      unaff_r6 = (int *)*unaff_r6;
    }
    if (unaff_r6 == (int *)0x0) {
      return 0;
    }
    unaff_r5 = unaff_r5 + 0x10;
    unaff_r4 = FUN_0c1760d4(unaff_r6);
  } while( true );
}


