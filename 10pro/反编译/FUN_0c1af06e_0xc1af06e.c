// FUN_0c1af06e @ 0xc1af06e  (thumb)

int FUN_0c1af06e(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uVar2 = *(uint *)(param_2 * 4 + 0x2cce5500);
  if (0x10 < uVar2) {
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
  if (unaff_r5 < 1 << (uVar2 & 0xff)) {
    iVar1 = uVar2 + 4 + unaff_r4;
    if (0x7fff < iVar1) {
      iVar1 = -1;
    }
    return iVar1;
  }
  return -1;
}


