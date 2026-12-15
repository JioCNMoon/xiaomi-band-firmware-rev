// FUN_0c950c76 @ 0xc950c76  (thumb)

int FUN_0c950c76(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  undefined2 unaff_r4;
  uint unaff_r5;
  int iVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar5;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  *(undefined4 *)(unaff_r7 + 0xc) = param_2;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r6;
  uVar1 = *(undefined2 *)(param_1 + 0x54);
  *(undefined2 *)(unaff_r7 + 0x1e) = unaff_r4;
  *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0x17;
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r6;
  *(undefined2 *)(unaff_r7 + 0x1c) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x34) = uVar1;
  *(short *)(unaff_r7 + 0x36) = (short)param_4;
  *(undefined4 *)(unaff_r7 + 0x3c) = param_4;
  *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x15;
  while( true ) {
    iVar3 = FUN_0c94b950(param_1 + 0x50,unaff_r7 + 0x18,2);
    if (-1 < iVar3) {
      *(char *)(unaff_r7 + 0x17) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      iVar3 = *(int *)(unaff_r11 + 0x5c);
      uVar5 = *(undefined4 *)(iVar3 + 0x58);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      uVar1 = *(undefined2 *)(iVar3 + 0x54);
      *(undefined2 *)(unaff_r7 + 0x1c) = uVar1;
      *(undefined2 *)(unaff_r7 + 0x34) = uVar1;
      iVar4 = 3;
      bVar2 = (byte)(((1 << ((*(int *)(unaff_r7 + 4) - unaff_r5) + 1 & 0xff)) - 1U & 0xffff) <<
                    (unaff_r5 & 0xff));
      bVar2 = bVar2 & (byte)(*(int *)(unaff_r7 + 8) << (unaff_r5 & 0xff)) |
              *(byte *)(unaff_r7 + 0x15) & ~bVar2;
      *(byte *)(unaff_r7 + 0x15) = bVar2;
      *(byte *)(unaff_r7 + 0x16) = bVar2;
      *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x16;
      *(undefined4 *)(unaff_r7 + 0x3c) = 1;
      *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0x17;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar5;
      *(undefined2 *)(unaff_r7 + 0x36) = 0x80;
      *(undefined2 *)(unaff_r7 + 0x1e) = 0x40;
      *(undefined4 *)(unaff_r7 + 0x24) = 1;
      while( true ) {
        iVar3 = FUN_0c94b950(iVar3 + 0x50,unaff_r7 + 0x18,2);
        if (-1 < iVar3) {
          return iVar3;
        }
        FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c);
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
        iVar3 = *(int *)(unaff_r11 + 0x5c);
      }
      FUN_0ca4ef40(3,0,0x2cce8d0c,0x2ce0d644);
      return iVar3;
    }
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c);
    unaff_r8 = unaff_r8 + -1;
    if (unaff_r8 == 0) break;
    param_1 = *(int *)(unaff_r11 + 0x5c);
  }
  FUN_0ca4ef40(3,0,0x2cce8cec,0x2ce0d644);
  return iVar3;
}


