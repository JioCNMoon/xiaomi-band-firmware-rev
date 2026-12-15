// sc6651_init_5 @ 0xc95c6b4  (thumb)

int sc6651_init_5(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  byte abStack_1d [5];
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cceb4bc);
    return -0x16;
  }
  abStack_1d[0] = 0;
  iVar1 = FUN_0c95bf5c(param_1,4,abStack_1d);
  if (-1 < iVar1) {
    fVar3 = (float)(longlong)param_2;
    if (((int)((uint)(fVar3 < 4004.0) << 0x1f) < 0) ||
       (fVar3 != 4670.0 && fVar3 < 4670.0 == NAN(fVar3))) {
      return 1;
    }
    iVar1 = FUN_0c957eb4(*(int *)(*(int *)(param_1 + 0x24) + 0x80) + 0x60,
                         (uint)(0.0 < fVar3) * (int)fVar3);
    iVar2 = *(int *)(param_1 + 0x20);
    uStack_14 = *(undefined2 *)(iVar2 + 8);
    uStack_12 = 7;
    uStack_18 = *(undefined4 *)(iVar2 + 0xc);
    abStack_1d[0] = abStack_1d[0] & 3 | (byte)(iVar1 << 2);
    abStack_1d[1] = 4;
    abStack_1d[2] = abStack_1d[0];
    iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_18,abStack_1d + 1,2);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  FUN_0ca4ef40(3,0,0x2cceb8ac,iVar1);
  FUN_0ca4ef40(3,0,0x2cceb8f0,iVar1);
  return iVar1;
}


