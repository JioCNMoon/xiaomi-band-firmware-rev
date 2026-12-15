// FUN_0c78114c @ 0xc78114c  (thumb)

void FUN_0c78114c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_24 [2];
  
  iVar1 = FUN_0c780dc0(0x2010e8a8,0,0xa2);
  iVar3 = 0;
  iVar4 = 0x2010e8a8;
  uVar5 = 0;
  while (((-1 < (int)((uint)*(byte *)(iVar3 * 0x14 + 0x2010e8b9) << 0x1f) ||
          (iVar2 = FUN_0c77ff24(*(undefined4 *)(iVar4 + 8)), iVar2 != 0)) ||
         (uVar5 = uVar5 + 1, uVar5 < 0x1a))) {
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x14;
    if (iVar3 == 0xa3) {
LAB_0c781196:
      uRam2010e8a0 = uVar5;
      uRam2010e8a4 = uVar5;
      if (iVar1 != 0) {
        FUN_0c780fa4();
        auStack_24[0] = 0xa20000;
        FUN_0c782b00(auStack_24);
      }
      return;
    }
  }
  uVar5 = 0x19;
  goto LAB_0c781196;
}


