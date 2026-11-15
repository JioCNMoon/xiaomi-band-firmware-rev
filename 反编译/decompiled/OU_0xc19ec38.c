/* OU @ 0xc19ec38 */

void OU(void)

{
  int iVar1;
  undefined4 in_r3;
  uint uVar2;
  int unaff_r4;
  uint *unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x58) = in_r3;
  iVar1 = func_0x0c19da1c();
  if (iVar1 == 0) {
    uVar2 = *(uint *)(unaff_r4 + 8);
    *unaff_r5 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
    uVar2 = *(uint *)(unaff_r4 + 0xc);
    unaff_r5[1] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
    uVar2 = *(uint *)(unaff_r4 + 0x10);
    unaff_r5[2] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
    uVar2 = *(uint *)(unaff_r4 + 0x14);
    unaff_r5[3] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
    uVar2 = *(uint *)(unaff_r4 + 0x18);
    unaff_r5[4] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
  }
  return;
}

