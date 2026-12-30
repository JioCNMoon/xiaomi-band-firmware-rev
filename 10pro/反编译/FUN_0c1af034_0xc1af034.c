// FUN_0c1af034 @ 0xc1af034  (thumb)

int FUN_0c1af034(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uVar1 = *(uint *)(param_2 * 4 + 0x2cce54dc);
  if (0x10 < uVar1) {
    uVar3 = 0x417;
    uStack00000004 = 0x2cb38ef4;
    uVar4 = 0x2cce5520;
    do {
      uStack00000000 = 0x2cb348d4;
      func_0x0c4c88b8(3,0x2cb38d10,uVar3,uVar4);
      func_0x0c4c8438();
      uVar3 = 0x43d;
      uStack00000004 = 0x2cb96a90;
      uVar4 = 0x2cce550c;
    } while( true );
  }
  if (unaff_r5 < 1 << (uVar1 & 0xff)) {
    iVar2 = uVar1 + 4 + unaff_r4;
    if (0x7fff < iVar2) {
      iVar2 = -1;
    }
    return iVar2;
  }
  return -1;
}


