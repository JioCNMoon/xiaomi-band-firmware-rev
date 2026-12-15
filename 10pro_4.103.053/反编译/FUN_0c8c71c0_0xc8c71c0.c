// FUN_0c8c71c0 @ 0xc8c71c0  (thumb)

void FUN_0c8c71c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  undefined1 auStack_44 [10];
  short sStack_3a;
  undefined2 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  int iStack_20;
  
  iVar1 = func_0x0c5971f8();
  iVar4 = *(int *)(iVar1 + 0xa0);
  if (*(char *)(iVar4 + 0x10) != '\0') {
    bVar5 = *(char *)(iVar1 + 0xc9) + 1;
    uVar6 = (ushort)bVar5;
    *(byte *)(iVar1 + 0xc9) = bVar5;
    if (*(byte *)(iVar4 + 0x10) <= uVar6) {
      uVar6 = 0;
    }
    *(char *)(iVar1 + 0xc9) = (char)uVar6;
    if (*(char *)(iVar1 + 0xb8) == '\0') {
      FUN_0c87eda8();
      iVar4 = FUN_0c8d2434(*(undefined4 *)(iVar1 + 0xb0),*(undefined4 *)(iVar1 + 0xa8),
                           *(uint *)(*(int *)(iVar1 + 0xcc) + (uint)*(byte *)(iVar1 + 0xc9) * 8) |
                           (*(byte *)(iVar1 + 0xa6) & 0xf) << 0x13);
      if (-1 < iVar4) {
        iVar3 = FUN_0c87ec24(iVar1);
        func_0x0c596e18(auStack_44,0,0x2c);
        uStack_38 = *(undefined2 *)(iVar3 + 0xc);
        uStack_24 = 0xc8c7139;
        sStack_3a = (short)iVar4 + -1;
        uStack_34 = *(undefined4 *)(iVar3 + 0x10);
        iStack_20 = iVar1;
        FUN_0c87e98c(iVar1,auStack_44,1);
        FUN_0c87eca4(iVar1);
        return;
      }
      FUN_0ca4ef40(3,0,0x2ccca364,0x2cc66bd0,0x2cdfe9cc);
    }
    else if (*(char *)(iVar1 + 0xb8) == '\x03') {
      if (*(int *)(iVar1 + 0xc4) != 0) {
        func_0x0c597748();
        iVar4 = *(int *)(iVar1 + 0xa0);
        uVar6 = (ushort)*(byte *)(iVar1 + 0xc9);
        *(undefined4 *)(iVar1 + 0xc4) = 0;
      }
      uVar2 = FUN_0c8c3f1c(iVar1,*(undefined4 *)(iVar1 + 0xb0),*(undefined4 *)(iVar1 + 0xa8),
                           *(undefined4 *)(*(int *)(iVar4 + 0x14) + (short)uVar6 * 8));
      *(undefined4 *)(iVar1 + 0xc4) = uVar2;
    }
  }
  return;
}


