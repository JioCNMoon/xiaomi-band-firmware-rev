// sports_view_remove_listener @ 0xc431ce0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sports_view_remove_listener(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int *unaff_r4;
  int iVar2;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r7;
  int unaff_r8;
  uint uVar4;
  int iVar5;
  int unaff_r11;
  int iStack00000000;
  
  iStack00000000 = in_r3;
  FUN_0c06b0e8();
  do {
    iVar5 = 0;
    do {
      uVar4 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar5 << 5;
      *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 4) = iVar5 + unaff_r8 * 4 + 10;
      do {
        if ((*(uint *)(unaff_r5 + *(int *)(unaff_r7 + 4) * 4) & 1 << (uVar4 & 0xff)) != 0) {
          iStack00000000 = unaff_r8;
          FUN_0c06b0e8(6,0x2c6d1732,0x2c6d9425,0x2c76db50);
          FUN_0c3c3d90();
          unaff_r11 = unaff_r11 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x20);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 4);
    unaff_r8 = unaff_r8 + 1;
  } while (unaff_r8 != 0x30);
  iStack00000000 = unaff_r11;
  FUN_0c06b0e8(6,_FUN_0c431e28,0x2c6d9425,0x2c76db50);
  FUN_0c3be5f2();
  FUN_0c3be500();
  if ((*(int **)(iRam200cf684 + 0xc) != (int *)0x0) &&
     (**(int **)(iRam200cf684 + 0xc) == 0x2c68da38)) {
    FUN_0c06b0e8(6,0x2c6d1781,0x2c76cd2a,0x2c76d93c);
    FUN_0c3c86a4(*(undefined4 *)(iRam200cf684 + 0xc));
  }
  uVar3 = *(undefined4 *)(*unaff_r4 + 8);
  uVar1 = FUN_0c0645e0(0x2c6d31a9);
  iVar2 = *unaff_r4;
  uVar1 = FUN_0c2a4fc4(uVar3,uVar1,&UNK_0c337099,0);
  iVar5 = *unaff_r4;
  *(undefined4 *)(iVar2 + 0x24) = uVar1;
  FUN_0c1baf58(*(undefined4 *)(iVar5 + 0x24),0x144,0x50);
  uVar1 = FUN_0c3bda80(*(undefined4 *)(*unaff_r4 + 0x24));
  FUN_0c1c303a(uVar1,0xffff2750,0);
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x24),2,0,0x154);
  return;
}


