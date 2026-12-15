// FUN_0cbb8bac @ 0xcbb8bac  (thumb)

undefined4 FUN_0cbb8bac(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (param_1 == 0) {
    uVar1 = 0xffffd434;
  }
  else {
    iVar4 = 0x66;
    while (fVar5 = (float)FUN_0cbb8b48(param_2,param_3), -1 < (int)((uint)(fVar5 < -20.0) << 0x1f))
    {
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        return 0;
      }
      psVar2 = (short *)(param_2 + -2);
      for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
        psVar2 = psVar2 + 1;
        *psVar2 = (short)(*psVar2 * 0x5a9d >> 0xf);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


