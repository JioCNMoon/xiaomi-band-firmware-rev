// FUN_0c4c7714 @ 0xc4c7714  (thumb)

undefined4 FUN_0c4c7714(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int unaff_r4;
  ushort *unaff_r5;
  int unaff_r9;
  
  for (; unaff_r4 != unaff_r9; unaff_r4 = unaff_r4 + 0x34) {
    uVar1 = unaff_r5[8];
    *(ushort *)(unaff_r4 + 8) = uVar1;
    if ((uVar1 & 0xfffb) != 0x49) {
      uVar1 = *(ushort *)(*(int *)(unaff_r5 + 10) + 4);
      uVar2 = screen_init((uint)uVar1);
      *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
      *(uint *)(unaff_r4 + 0x1c) = (uint)uVar1;
    }
    unaff_r5 = unaff_r5 + 8;
  }
  FUN_0c981450(0xf0001,&UNK_0c585405);
  return 0;
}


