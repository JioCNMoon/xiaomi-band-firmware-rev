// FUN_0c661e00 @ 0xc661e00  (thumb)

undefined4 FUN_0c661e00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 auStack_bc [172];
  
  if ((uRam20127c0c & 6) != 0) {
LAB_0c661e10:
    auStack_bc[0] = 3;
    (*pcRam20127c30)(0,auStack_bc);
    return 1;
  }
  uRam20127c34 = *(ushort *)(param_1 + 8);
  if (sRam20127c3c == -1) {
    bVar4 = (uRam20127c34 & 1) != 0;
    uVar3 = 0;
    if (bVar4) {
      uVar3 = 0x2006;
    }
    uVar1 = 0x2026;
    if (!bVar4) {
      uVar1 = 0x20;
    }
    if ((uRam20127c34 & 4) == 0) {
      uVar1 = uVar3;
    }
    iVar2 = FUN_0c6635f4(uVar1,0,&UNK_0c7221c5);
    sRam20127c3c = (short)iVar2;
    if (iVar2 == 0xffff) goto LAB_0c661e10;
    FUN_0c661794();
  }
  uRam20127c0c = uRam20127c0c | 4;
  auStack_bc[0] = 0;
  (*pcRam20127c30)(0,auStack_bc);
  return 1;
}


