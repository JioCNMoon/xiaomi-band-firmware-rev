// FUN_0c652f4c @ 0xc652f4c  (thumb)

void FUN_0c652f4c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [2];
  undefined2 uStack_156;
  undefined4 uStack_154;
  undefined1 auStack_150 [64];
  undefined1 auStack_110 [256];
  
  if (iRam20106c24 == 0) {
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcac34);
    return;
  }
  func_0x0c596e18(auStack_158,0,0x48);
  uStack_156 = 0xe;
  uStack_154 = 7;
  func_0x0c596e18(auStack_110,0,0xff);
  iVar1 = FUN_0c54c588(0x2cbcb8ec,auStack_110,0x2cbc8b20);
  FUN_0ca4ecfc(auStack_150,auStack_110,0x40);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc55c84,0x2cc55998,0x2cdcac34);
  }
  iVar1 = iRam20106c24;
  uStack_160 = uRam2cdcad28;
  uStack_15c = uRam2cdcad2c;
  uVar2 = FUN_0c64ea08(auStack_158,&uStack_160);
  iVar3 = iRam20106c24;
  *(undefined4 *)(iVar1 + 8) = uVar2;
  iVar1 = FUN_0c64eabc(*(undefined4 *)(iVar3 + 8));
  iVar3 = FUN_0c54c948(0x2cc55ca4,0);
  if (iVar3 == iVar1) {
    return;
  }
  FUN_0c54c84c(0x2cc55ca4,iVar1);
  return;
}


