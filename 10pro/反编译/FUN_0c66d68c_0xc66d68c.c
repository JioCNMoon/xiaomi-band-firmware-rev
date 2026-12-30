// FUN_0c66d68c @ 0xc66d68c  (thumb)

void FUN_0c66d68c(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int unaff_r4;
  ushort *unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar3 = FUN_0c660614(in_r3);
    *(undefined4 *)(unaff_r5 + 0x9c) = uVar3;
    func_0x0c4c8db0(uVar3,unaff_r6 + 3,(char)unaff_r5[0x9e]);
  }
  if (*(short *)(unaff_r4 + 6) == 1) {
    *(undefined4 *)(unaff_r5 + 0xa0) = *(undefined4 *)(unaff_r4 + 8);
  }
  else if (*(short *)(unaff_r4 + 6) == 2) {
    *(undefined4 *)(unaff_r5 + 0xa0) = *(undefined4 *)(unaff_r4 + 8);
    unaff_r5[0x10c] = unaff_r5[0x9a] & 0x3f0f;
    *(undefined1 *)(unaff_r5 + 0x5e) = 1;
  }
  *(char *)((int)unaff_r5 + 0x1cf) = *(char *)((int)unaff_r5 + 0x1cf) + -1;
  (**(code **)(*(int *)(unaff_r5 + 0xea) + 0x18))
            (*(undefined2 *)(unaff_r4 + 2),*(ushort *)(unaff_r4 + 4) + 8 + unaff_r4);
  FUN_0c6608d8();
  FUN_0c66e8e8(0x201287b8,0,unaff_r5[0xe6]);
  if (*(char *)((int)unaff_r5 + 0x1cf) == '\x01') {
    uVar1 = *unaff_r5;
    if ((int)((uint)uVar1 << 0x1b) < 0) {
      *unaff_r5 = uVar1 & 0xffef;
      if ((uVar1 & 0x40) == 0) {
        if ((int)((uint)uVar1 << 0x18) < 0) {
          *unaff_r5 = uVar1 & 0xff6f | 0x20;
          *(byte *)((int)unaff_r5 + 0x1cf) = (byte)uVar1 & 0x40;
          return;
        }
      }
      else {
        iVar2 = (**(code **)(*(int *)(unaff_r5 + 0xea) + 0x20))();
        if (iVar2 == 0) {
          *unaff_r5 = *unaff_r5 & 0xffbf;
          FUN_0c66bb68(**(undefined1 **)(unaff_r5 + 0x6c),*(undefined1 **)(unaff_r5 + 0x6c) + 1);
          if (*(int *)(unaff_r5 + 0x6e) != 0) {
            FUN_0c6608d8();
          }
          uVar3 = *(undefined4 *)(unaff_r5 + 0x6c);
          unaff_r5[0x6c] = 0;
          unaff_r5[0x6d] = 0;
          *(undefined4 *)(unaff_r5 + 0x6e) = uVar3;
          return;
        }
        *(undefined1 *)((int)unaff_r5 + 0x1cf) = 0;
        *unaff_r5 = *unaff_r5 | 0x20;
      }
    }
  }
  return;
}


