// FUN_0c787310 @ 0xc787310  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a6834) */

void FUN_0c787310(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_1c [8];
  
  iVar1 = FUN_0c8a68b8();
  if (iVar1 == 0) {
    return;
  }
  uVar3 = 0x2cc84e14;
  uVar2 = 0x2cbc9468;
  FUN_0ca4ef40(6,0,0x2ccc40e0,0x2ccc3704,0x2cdfb49c,0x2cbc9468,0x2cc84e14);
  auStack_1c[0] = 3;
  iVar1 = FUN_0c8a52d0(auStack_1c);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccc4114,0x2ccc3704,0x2cdfb49c,uVar2,uVar3);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc4148,0x2ccc3704,0x2cdfb49c,uVar2,uVar3);
  uRam20116e32 = 0;
  FUN_0c8f7474(0xb,0x20116e32,0);
  return;
}


