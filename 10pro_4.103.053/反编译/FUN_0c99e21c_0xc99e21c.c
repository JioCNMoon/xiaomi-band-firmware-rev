// FUN_0c99e21c @ 0xc99e21c  (thumb)

undefined4 FUN_0c99e21c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 auStack_bc [172];
  
  if ((uRam2011e778 & 6) != 0) {
LAB_0c99e22c:
    auStack_bc[0] = 3;
    (*pcRam2011e79c)(0,auStack_bc);
    return 1;
  }
  uRam2011e7a0 = *(ushort *)(param_1 + 8);
  if (sRam2011e7a8 == -1) {
    bVar4 = (uRam2011e7a0 & 1) != 0;
    uVar3 = 0;
    if (bVar4) {
      uVar3 = 0x2006;
    }
    uVar1 = 0x2026;
    if (!bVar4) {
      uVar1 = 0x20;
    }
    if ((uRam2011e7a0 & 4) == 0) {
      uVar1 = uVar3;
    }
    iVar2 = FUN_0c99fa5c(uVar1,0,&UNK_0c99e5d1);
    sRam2011e7a8 = (short)iVar2;
    if (iVar2 == 0xffff) goto LAB_0c99e22c;
    FUN_0c99db9c();
  }
  uRam2011e778 = uRam2011e778 | 4;
  auStack_bc[0] = 0;
  (*pcRam2011e79c)(0,auStack_bc);
  return 1;
}


