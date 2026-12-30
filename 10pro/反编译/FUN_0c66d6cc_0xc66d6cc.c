// FUN_0c66d6cc @ 0xc66d6cc  (thumb)

void FUN_0c66d6cc(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  code *in_r3;
  ushort *unaff_r5;
  
  (*in_r3)();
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


