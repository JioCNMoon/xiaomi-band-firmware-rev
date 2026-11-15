/* bZK @ 0xc251fc4 */

int bZK(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int iVar2;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  iVar2 = unaff_r4 * 0x10;
  *(undefined4 *)(iVar2 + 0xc) = in_r3;
  *(undefined4 *)(iVar2 + 8) = unaff_r6;
  *(undefined4 *)(iVar2 + 0x10) = in_r3;
  *(undefined4 *)(iVar2 + 0x14) = in_r3;
  *(undefined4 *)(iVar2 + 0x18) = in_r3;
  *(undefined4 *)(iVar2 + 0x1c) = in_r3;
  *(undefined4 *)(iVar2 + 0x20) = in_r3;
  iVar1 = func_0x0c25bd70();
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x48) = unaff_r8;
    *(undefined4 *)(iVar2 + 0x4c) = unaff_r9;
    *(undefined1 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
  }
  else {
    (*(code *)*puRam0c251ffc)(iVar2);
    iVar2 = 0;
  }
  return iVar2;
}

