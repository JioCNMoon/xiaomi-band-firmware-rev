// FUN_0c361ee0 @ 0xc361ee0  (thumb)

void FUN_0c361ee0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_r3;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar5;
  undefined4 unaff_r11;
  
  do {
    iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(in_r3 + 0x18) + 0x10) + unaff_r4 * 4) + 0x18);
    if (*(int *)(iVar5 + 0xc) != 0) {
      iVar2 = func_0x0c434888(**(undefined4 **)(iVar5 + 0x10));
      if (iVar2 == 0) {
        uVar4 = 0x578;
        uVar3 = 0x2c70d66a;
LAB_0c361e64:
        FUN_0c35e5e0(3,uVar3,0x2c70d630,uVar4);
        return;
      }
      if (*(int *)(unaff_r6 + 0x10) != 0) {
        FUN_0c070790();
        *(undefined4 *)(unaff_r6 + 0x10) = unaff_r11;
      }
      iVar1 = FUN_0c071170(iVar2 + 1);
      *(int *)(unaff_r6 + 0x10) = iVar1;
      if (iVar1 == 0) {
        uVar4 = 0x584;
        uVar3 = 0x2c70d69e;
        goto LAB_0c361e64;
      }
      func_0x0c4349f0(iVar1,**(undefined4 **)(iVar5 + 0x10),iVar2);
      *(undefined1 *)(*(int *)(unaff_r6 + 0x10) + iVar2) = 0;
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      if (*(uint *)(*(int *)(*unaff_r5 + 0x18) + 0xc) <= unaff_r4) {
        return;
      }
      iVar5 = func_0x0c434c78(*(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(*(int *)(*unaff_r5 + 0x18) + 0x10) +
                                                 unaff_r4 * 4) + 0xc) + 0x10));
    } while (iVar5 != 0);
    in_r3 = *unaff_r5;
    unaff_r11 = 0;
  } while( true );
}


