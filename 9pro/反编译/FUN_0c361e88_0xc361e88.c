// FUN_0c361e88 @ 0xc361e88  (thumb)

void FUN_0c361e88(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  
  do {
    FUN_0c070790();
    *(undefined4 *)(unaff_r6 + 0x10) = unaff_r11;
    do {
      iVar1 = FUN_0c071170(unaff_r8 + 1);
      *(int *)(unaff_r6 + 0x10) = iVar1;
      if (iVar1 == 0) {
        uVar3 = 0x584;
        uVar2 = 0x2c70d69e;
LAB_0c361e64:
        FUN_0c35e5e0(3,uVar2,0x2c70d630,uVar3);
        return;
      }
      func_0x0c4349f0(iVar1,**(undefined4 **)(unaff_r10 + 0x10),unaff_r8);
      *(undefined1 *)(*(int *)(unaff_r6 + 0x10) + unaff_r8) = 0;
      do {
        unaff_r4 = unaff_r4 + 1;
        if (*(uint *)(*(int *)(*unaff_r5 + 0x18) + 0xc) <= unaff_r4) {
          return;
        }
        iVar1 = func_0x0c434c78(*(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(*(int *)(*unaff_r5 + 0x18) + 0x10) +
                                                   unaff_r4 * 4) + 0xc) + 0x10));
      } while ((iVar1 != 0) ||
              (unaff_r10 = *(int *)(*(int *)(*(int *)(*(int *)(*unaff_r5 + 0x18) + 0x10) +
                                            unaff_r4 * 4) + 0x18), *(int *)(unaff_r10 + 0xc) == 0));
      unaff_r8 = func_0x0c434888(**(undefined4 **)(unaff_r10 + 0x10));
      if (unaff_r8 == 0) {
        uVar3 = 0x578;
        uVar2 = 0x2c70d66a;
        goto LAB_0c361e64;
      }
      unaff_r11 = 0;
    } while (*(int *)(unaff_r6 + 0x10) == 0);
  } while( true );
}


