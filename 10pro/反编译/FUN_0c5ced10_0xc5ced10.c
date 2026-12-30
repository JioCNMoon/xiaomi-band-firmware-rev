// FUN_0c5ced10 @ 0xc5ced10  (thumb)

void FUN_0c5ced10(void)

{
  int iVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  ushort *unaff_r10;
  undefined4 *unaff_r11;
  
  *unaff_r11 = unaff_r9;
  FUN_0c981584(0x430001);
  FUN_0c981584(0x430004,0);
  iVar1 = FUN_0c4ba2a4();
  FUN_0c981584(0x430002);
  if ((char)unaff_r10[0x18] == '\0') {
    FUN_0c4ba2a4();
  }
  else if (((char)unaff_r10[0x11] == '\0') || (*(char *)((int)unaff_r10 + 0x23) == '\0')) {
    func_0x0c4c8980();
    uVar3 = unaff_r4[1];
    uVar4 = unaff_r4[2];
    uVar5 = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 8) = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
    uVar3 = unaff_r4[5];
    uVar4 = unaff_r4[6];
    uVar5 = unaff_r4[7];
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[4];
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
    uVar3 = unaff_r4[9];
    uVar4 = unaff_r4[10];
    uVar5 = unaff_r4[0xb];
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4[8];
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = unaff_r4[0xc];
    *(uint *)(unaff_r7 + 0x40) = (uint)*unaff_r10;
    *(char *)(unaff_r7 + 0x48) = (char)unaff_r10[0x1c];
    uVar3 = *(undefined4 *)(unaff_r10 + 0x22);
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r10 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x54) = uVar3;
    *(undefined1 *)(unaff_r7 + 0x58) = 4;
    if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
      puVar2 = puRam201220f0 + 2;
      while( true ) {
        if (((puVar2[0x18] & 0x1c) == 8) && ((char)*puVar2 == '\x02')) {
          FUN_0c130d20(6,0x2cbf4ac4,0x2cbb23e4,0x2cd416c4);
          FUN_0c5d2d98(0x430009,0);
          FUN_0c5ce540();
          return;
        }
        if (*puRam201220f0 <= unaff_r8) break;
        puVar2 = puRam201220f0 + 2 + unaff_r8 * 0x1a;
        unaff_r8 = unaff_r8 + 1 & 0xff;
      }
    }
    FUN_0c5d2d98(0x430007,0);
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_0c981584(0xf0012,0);
  return;
}


