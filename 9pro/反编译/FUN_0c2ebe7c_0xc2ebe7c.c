// FUN_0c2ebe7c @ 0xc2ebe7c  (thumb)

undefined4 FUN_0c2ebe7c(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r9;
  
  FUN_0c1d920c(*unaff_r4 + 0x40);
  FUN_0c1d9f22(*unaff_r4 + 0x40);
  FUN_0c1d920c(*unaff_r4 + 0x48);
  FUN_0c1d9f22(*unaff_r4 + 0x48,0x7fff);
  FUN_0c1d920c(*unaff_r4 + 0x20);
  FUN_0c1d9eea(*unaff_r4 + 0x20,0xffffffff);
  FUN_0c1d9ef8(*unaff_r4 + 0x20,0xff);
  FUN_0c1d920c(*unaff_r4 + 8);
  FUN_0c1d9e50(*unaff_r4 + 8,0xff9e9e9e);
  FUN_0c1d9f22(*unaff_r4 + 8,0x7fff);
  uVar1 = FUN_0c1d28d0(*(undefined4 *)(unaff_r5 + 0xc),7);
  FUN_0c1d9e26(*unaff_r4 + 8,uVar1);
  uVar1 = FUN_0c1d28d0(*(undefined4 *)(unaff_r5 + 0xc),7);
  FUN_0c1d9dfc(*unaff_r4 + 8,uVar1);
  uVar1 = FUN_0c1d28d0(*(undefined4 *)(unaff_r5 + 0xc),5);
  FUN_0c1d2836(*unaff_r4 + 8,uVar1);
  FUN_0c1d9e5e(*unaff_r4 + 8,0x66);
  FUN_0c1d920c(*unaff_r4 + 0x10);
  FUN_0c1d9e5e(*unaff_r4 + 0x10,0xff);
  FUN_0c1d920c(*unaff_r4 + 0x18);
  FUN_0c1d9edc(*unaff_r4 + 0x18,0x26);
  iVar2 = *unaff_r4;
  uVar1 = async_cb();
  FUN_0c1d9ece(iVar2 + 0x18,uVar1);
  uVar1 = FUN_0c1d28d0(*(undefined4 *)(unaff_r5 + 0xc),2);
  notice_label(*unaff_r4 + 0x18,uVar1);
  iVar2 = *unaff_r4;
  uVar1 = FUN_0c1d28d0(*(undefined4 *)(unaff_r5 + 0xc),7);
  FUN_0c1d9dd0(iVar2 + 0x18,0x4a,uVar1);
  iVar2 = *unaff_r4;
  uVar1 = FUN_0c1d28d0(*(undefined4 *)(unaff_r5 + 0xc),3);
  FUN_0c1d9dd0(iVar2 + 0x18,0x4b,uVar1);
  FUN_0c1d920c(*unaff_r4 + 0x28);
  FUN_0c1d9dd0(*unaff_r4 + 0x28,9,1);
  *unaff_r9 = 1;
  if (((unaff_r6 == 0) || (*(int *)(unaff_r6 + 8) == unaff_r5)) && (cRam200a1cc5 != '\0')) {
    FUN_0c434ff4();
  }
  return 0x200d1790;
}


