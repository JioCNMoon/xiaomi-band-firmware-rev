// FUN_0c61b8f0 @ 0xc61b8f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c61b8f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar5;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined8 uVar6;
  
  FUN_0c619cb4();
  *(undefined1 *)(unaff_r9 + 6) = *(undefined1 *)(unaff_r5 + 0x32);
  FUN_0c60dd2c();
  if (*(int *)(unaff_r4 + 0x10) == 0x29) {
    FUN_0c618728();
    do {
      uVar3 = *(int *)(unaff_r4 + 0x10) - 0x104;
      if (uVar3 < 0x1e) {
        if ((int)((0x20020007U >> (uVar3 & 0xff)) << 0x1f) < 0) goto LAB_0c61b92a;
        if (*(int *)(unaff_r4 + 0x10) == 0x112) goto LAB_0c61ba7a;
      }
      FUN_0c61a524();
    } while( true );
  }
LAB_0c61ba94:
  uVar6 = FUN_0c619dec();
  *(undefined2 *)((int)uVar6 + (int)((ulonglong)uVar6 >> 0x20)) = 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0c61ba7a:
  FUN_0c61a524();
LAB_0c61b92a:
  iVar4 = *(int *)(unaff_r4 + 4);
  *(int *)(*(int *)(unaff_r7 + 0x18) + 0x2c) = iVar4;
  if (*(int *)(unaff_r4 + 0x10) != 0x106) {
    if (iVar4 == unaff_r10) {
      uVar1 = FUN_0c619dec();
      FUN_0c61865c(uVar1,0x2cc05334);
      FUN_0c619dec();
      goto LAB_0c61ba94;
    }
    uVar5 = *(undefined4 *)(unaff_r4 + 0x34);
    uVar1 = FUN_0c616d18();
    uVar2 = FUN_0c616d18();
    FUN_0c619a44(uVar5,0x2cc05278,uVar1,uVar2);
    FUN_0c61865c();
  }
  FUN_0c618728();
  iVar4 = *(int *)(*(int *)(unaff_r4 + 0x30) + 4);
  uVar1 = FUN_0c60dc14(iVar4,0x4f,0,*(int *)(iVar4 + 0x20) + -1);
  *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
  *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
  *(undefined4 *)(unaff_r8 + 8) = uVar1;
  *unaff_r8 = 0x11;
  FUN_0c60e6d4(iVar4);
  FUN_0c61a420();
  return;
}


