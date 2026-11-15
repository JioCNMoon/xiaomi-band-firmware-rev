/* setopt @ 0xc0e1b00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setopt(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  int *unaff_r7;
  int in_lr;
  
  piVar1 = piRam0c0e1b48;
  iVar4 = in_lr * *unaff_r7 +
          ((int)((longlong)_DAT_0c0e1b44 * (longlong)(unaff_r4 + 99999) >> 0x2d) -
          (unaff_r4 + 99999 >> 0x1f));
  iVar5 = iVar4 + 0x61;
  piRam0c0e1b48[3] = iVar5;
  iVar4 = iVar4 + 0x65;
  *piVar1 = iVar4;
  piVar1[1] = iVar5 * 0x20000;
  uVar3 = uRam0c0e1b50;
  uVar2 = uRam0c0e1b4c;
  piVar1[2] = iVar4 * 0x2000000;
  func_0x0c0effb4(uVar3,uVar2,0x1b6,0);
  return;
}

