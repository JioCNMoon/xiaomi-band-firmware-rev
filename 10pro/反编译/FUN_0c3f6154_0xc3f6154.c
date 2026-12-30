// FUN_0c3f6154 @ 0xc3f6154  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3f5998) */

undefined4 FUN_0c3f6154(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint uStack00000000;
  
  uStack00000000 = *(undefined4 *)(unaff_r6 * 4 + 0x2cd18c34);
  FUN_0c5ed170(3,0x2cb85584,0x2cd18cac,0xc);
  uVar6 = (uint)(ushort)(*(short *)(unaff_r9 + 4) + 6);
  if (0x207 < uVar6) {
    FUN_0c5ed170(1,0x2cb855a0,0x2cd18cac);
    return 2;
  }
  *(undefined1 *)(unaff_r9 + 6) = 1;
  uVar1 = FUN_0c3f34c4(*(short *)(unaff_r9 + 4) + 3);
  *(undefined2 *)(unaff_r9 + 1) = uVar1;
  uVar1 = FUN_0c3f34c4(*(undefined2 *)(unaff_r9 + 4));
  *(undefined2 *)(unaff_r9 + 4) = uVar1;
  if (unaff_r4 == (undefined4 *)0x0) {
    FUN_0c5ed170(1,0x2cb84814,0x2cd18ce0);
LAB_0c3f61e8:
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *unaff_r5;
    uVar4 = unaff_r5[1];
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    *(undefined2 *)(unaff_r7 + 0x24) = *(undefined2 *)(unaff_r5 + 2);
    puVar5 = (undefined4 *)unaff_r4[2];
    *puVar5 = uVar2;
    puVar5[1] = uVar4;
    uVar1 = *(undefined2 *)(unaff_r5 + 2);
    *(undefined1 *)((int)puVar5 + 10) = 1;
    *(undefined2 *)(puVar5 + 2) = uVar1;
    if (uVar6 != 0) {
      if (*(char *)(unaff_r7 + 0x1c) == '\0') {
        func_0x0c4c8db0();
      }
      else {
        uStack00000000 = uVar6;
        iVar3 = (*(code *)unaff_r4[6])();
        if (iVar3 < 1) {
          FUN_0c5ed170(1,0x2cb855bc,0x2cd18ce0,iVar3);
          goto LAB_0c3f61e8;
        }
      }
    }
    uStack00000000 = *unaff_r4;
    uVar2 = (*(code *)unaff_r4[3])();
  }
  return uVar2;
}


