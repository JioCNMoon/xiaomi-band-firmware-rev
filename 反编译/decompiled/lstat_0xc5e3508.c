/* lstat @ 0xc5e3508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lstat(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *unaff_r4;
  
  func_0x0c130d74(6,_DAT_0c5e3554,_DAT_0c5e354c);
  uVar2 = uRam0c5e3548;
  if (*(char *)((int)unaff_r4 + 0x12) == '\0') {
    uVar3 = unaff_r4[4];
  }
  else {
    *(undefined1 *)(iRam0c5e3544 + 0x11) = *(undefined1 *)((int)unaff_r4 + 0x13);
    func_0x0c130d74(6,uRam0c5e3558,_DAT_0c5e354c,uVar2);
    uVar3 = unaff_r4[4];
  }
  if ((uVar3 & 0xff00ff) != 0) {
    func_0x0c5e2f60();
  }
  puVar1 = puRam0c5e3540;
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  unaff_r4[4] = 0;
  unaff_r4[5] = 0;
  *puVar1 = 0;
  return;
}

