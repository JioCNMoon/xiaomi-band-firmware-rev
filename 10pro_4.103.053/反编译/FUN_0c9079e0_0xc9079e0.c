// FUN_0c9079e0 @ 0xc9079e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c907b80) */

int FUN_0c9079e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 in_stack_00000178;
  
  iVar5 = 0;
  iVar4 = 0;
  while( true ) {
    func_0x0c5974a8();
    uVar1 = func_0x0c596590();
    func_0x0c5974a8();
    uVar2 = func_0x0c5964c8();
    iVar3 = func_0x0c5964d8(0x2010140c,uVar1,uVar2,0xf,0);
    *(int *)(iVar5 * 4 + 0x20119a68) = iVar3;
    *(byte *)(iVar4 * 0x50 + 0x20119ab4) = *(byte *)(iVar4 * 0x50 + 0x20119ab4) & 0xfe;
    if (iVar3 == 0) break;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x14;
    if (iVar4 == 3) {
      return iVar3;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc83620,0x2cbdae70,0x2ce05f68);
  FUN_0ca3dfe4(0x2ccd8c64,0x14a,0);
  func_0x0c5974f0(0x10,extraout_r1,in_stack_00000178);
  iVar4 = func_0x0c596de8(0x10);
  iVar5 = func_0x0c596fa0(0x10);
  if ((int)((uint)bRam20119ab4 << 0x1f) < 0) {
    if ((int)((uint)bRam20119b04 << 0x1f) < 0) {
      if ((int)((uint)bRam20119b54 << 0x1f) < 0) {
        if ((int)((uint)bRam20119a6c << 0x1d) < 0) {
          iVar3 = 0;
        }
        else if ((int)((uint)bRam20119abc << 0x1d) < 0) {
          iVar3 = 1;
        }
        else {
          if ((bRam20119b0c & 4) == 0) {
            FUN_0ca4ef40(4,0,0x2ccd8cac,0x2cbdae70,0x2ce05f50);
            piVar6 = (int *)0x20119a68;
            bRam20119ab4 = bRam20119ab4 & 0xfe;
            bRam20119b04 = bRam20119b04 & 0xfe;
            bRam20119b54 = bRam20119b54 & 0xfe;
            goto LAB_0c907aa8;
          }
          iVar3 = 2;
        }
        iVar3 = iVar3 * 0x50;
        piVar6 = (int *)(iVar3 + 0x20119a68);
        *(undefined1 *)(iVar3 + 0x20119a6c) = 0;
        *(byte *)(iVar3 + 0x20119ab4) = *(byte *)(iVar3 + 0x20119ab4) & 0xfe;
      }
      else {
        piVar6 = (int *)0x20119b08;
      }
    }
    else {
      piVar6 = (int *)0x20119ab8;
    }
  }
  else {
    piVar6 = (int *)0x20119a68;
  }
LAB_0c907aa8:
  if ((iVar4 - 1U < 0x150) && (iVar5 - 1U < 0x1e0)) {
    *(byte *)(piVar6 + 0x13) = *(byte *)(piVar6 + 0x13) | 1;
    return *piVar6;
  }
  FUN_0ca4ef40(3,0,0x2ccd8cdc,0x2cbdae70,0x2ce05f50,0x10);
  return 0;
}


