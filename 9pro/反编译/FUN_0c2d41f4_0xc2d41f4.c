// FUN_0c2d41f4 @ 0xc2d41f4  (thumb)

void FUN_0c2d41f4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *piVar5;
  int *piVar6;
  
  FUN_0c06b0e8(6,0x2c6e05df,0x2c68b3f7,0x2c6e11fd);
  iVar3 = *(int *)(unaff_r4 + 0x10);
  piVar6 = piRam200a1e8c;
  piVar5 = piRam200a28b4;
  if (*(char *)(unaff_r4 + 0x16) == '\x02') {
    for (; piVar1 = piRam200a1e8c, piVar5 != (int *)0x0;
        piVar5 = *(int **)((int)piVar5 + iRam200a28ac)) {
      if (iVar3 == *piVar5) {
        piVar1 = (int *)FUN_0c1d7e94(0x200a1e84);
        FUN_0c2cef50(piVar1 + 2,piVar5 + 2);
        *(undefined2 *)((int)piVar1 + 0x4a) = *(undefined2 *)((int)piVar5 + 0x4a);
        *(char *)(piVar1 + 0x13) = (char)piVar5[0x13];
        *(undefined1 *)((int)piVar1 + 0x4d) = *(undefined1 *)((int)piVar5 + 0x4d);
        *(undefined1 *)((int)piVar1 + 0x4e) = *(undefined1 *)((int)piVar5 + 0x4e);
        *(undefined1 *)((int)piVar1 + 0x4f) = *(undefined1 *)((int)piVar5 + 0x4f);
        *(undefined1 *)((int)piVar1 + 0x51) = *(undefined1 *)((int)piVar5 + 0x51);
        *piVar1 = *piVar5;
        iVar3 = piVar5[0x11];
        piVar1[0x10] = piVar5[0x10];
        piVar1[0x11] = iVar3;
        FUN_0c2cd0b4(piVar5);
        uVar2 = 0x200a28ac;
        piVar6 = piVar5;
        goto LAB_0c2d4284;
      }
    }
    while( true ) {
      if (piVar1 == (int *)0x0) {
        return;
      }
      if (iVar3 == *piVar1) break;
      piVar1 = *(int **)((int)piVar1 + iRam200a1e84);
    }
  }
  else {
    for (; piVar1 = piRam200a28b4, piVar6 != (int *)0x0;
        piVar6 = *(int **)((int)piVar6 + iRam200a1e84)) {
      if (iVar3 == *piVar6) {
        piVar1 = (int *)FUN_0c1d7e94(0x200a28ac);
        FUN_0c2cef50(piVar1 + 2,piVar6 + 2);
        *(undefined2 *)((int)piVar1 + 0x4a) = *(undefined2 *)((int)piVar6 + 0x4a);
        *(char *)(piVar1 + 0x13) = (char)piVar6[0x13];
        *(undefined1 *)((int)piVar1 + 0x4d) = *(undefined1 *)((int)piVar6 + 0x4d);
        *(undefined1 *)((int)piVar1 + 0x4e) = *(undefined1 *)((int)piVar6 + 0x4e);
        *(undefined1 *)((int)piVar1 + 0x4f) = *(undefined1 *)((int)piVar6 + 0x4f);
        *(undefined1 *)((int)piVar1 + 0x51) = *(undefined1 *)((int)piVar6 + 0x51);
        *piVar1 = *piVar6;
        iVar3 = piVar6[0x11];
        piVar1[0x10] = piVar6[0x10];
        piVar1[0x11] = iVar3;
        FUN_0c46e9f0(piVar1);
        uVar2 = 0x200a1e84;
        *(undefined1 *)(piVar1 + 0x12) = 1;
LAB_0c2d4284:
        FUN_0c1d7ece(uVar2,piVar6);
        FUN_0c2ccbee(piVar6);
        goto LAB_0c2d428e;
      }
    }
    while( true ) {
      if (piVar1 == (int *)0x0) {
        return;
      }
      if (iVar3 == *piVar1) break;
      piVar1 = *(int **)((int)piVar1 + iRam200a28ac);
    }
  }
LAB_0c2d428e:
  FUN_0c06b0e8(6,0x2c6e06a0,0x2c68b3f7,0x2c6e1051);
  *(undefined1 *)((int)piVar1 + 0x21) = *(undefined1 *)(unaff_r4 + 0x16);
  iVar3 = *(int *)(unaff_r4 + 0x1c);
  piVar1[10] = *(int *)(unaff_r4 + 0x18);
  piVar1[0xb] = iVar3;
  if (*(short *)(unaff_r4 + 0x20) != 0) {
    for (iVar3 = 0; iVar3 < (int)(uint)*(ushort *)(unaff_r4 + 0x20); iVar3 = iVar3 + 1) {
      for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(piVar1 + 0xc); iVar4 = iVar4 + 1) {
        if (*(char *)(*(int *)(unaff_r4 + 0x24) + iVar3 * 0xc) ==
            *(char *)(piVar1[0xd] + iVar4 * 0xc)) {
          *(undefined1 *)(piVar1[0xd] + iVar4 * 0xc + 1) =
               *(undefined1 *)(*(int *)(unaff_r4 + 0x24) + iVar3 * 0xc + 1);
          break;
        }
      }
    }
  }
  if (((*(char *)((int)piVar1 + 0x21) == '\x02') && ((char)piVar1[5] != '\x0f')) &&
     ((char)piVar1[5] != '\0')) {
    FUN_0c2cf600(piVar1);
    *(undefined2 *)(piVar1 + 5) = 0;
    *(undefined1 *)((int)piVar1 + 0x16) = 0;
  }
  FUN_0c2d3b58(1);
  return;
}


