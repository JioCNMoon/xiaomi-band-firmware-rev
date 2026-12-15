// sc6651_init @ 0xc95c6b5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_init(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  byte abStack_1d [5];
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c95c794);
    return -0x16;
  }
  abStack_1d[0] = 0;
  iVar2 = func_0x0c95bf5c(param_1,4,abStack_1d);
  if (-1 < iVar2) {
    fVar3 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    if ((fVar3 < fRam0c95c784) || (fRam0c95c788 < fVar3)) {
      return 1;
    }
    cVar1 = func_0x0c957eb4(*(int *)(*(int *)(param_1 + 0x24) + 0x80) + 0x60,
                            (uint)(0.0 < fVar3) * (int)fVar3);
    iVar2 = *(int *)(param_1 + 0x20);
    uStack_14 = *(undefined2 *)(iVar2 + 8);
    uStack_12 = 7;
    uStack_18 = *(undefined4 *)(iVar2 + 0xc);
    abStack_1d[0] = abStack_1d[0] & 3 | cVar1 << 2;
    abStack_1d[1] = 4;
    abStack_1d[2] = abStack_1d[0];
    iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_18,abStack_1d + 1,2);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c95c78c,iVar2);
  func_0x0ca4ef40(3,0,_DAT_0c95c790,iVar2);
  return iVar2;
}


