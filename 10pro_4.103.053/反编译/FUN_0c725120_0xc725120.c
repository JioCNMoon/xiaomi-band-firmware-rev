// FUN_0c725120 @ 0xc725120  (thumb)

void FUN_0c725120(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_1c [2];
  
  iVar2 = iRam2010bf18;
  psVar1 = (short *)(iRam2010bf18 + 0x44);
  *(undefined4 *)(iRam2010bf18 + 0xb0) = 0;
  if (*psVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc8093c,0x2cc805e4,0x2cdd77fc);
    iVar2 = iRam2010bf18;
    *(undefined4 *)(iRam2010bf18 + 0x40) = 0;
    *(undefined2 *)(iVar2 + 0x44) = 0xe;
  }
  else if (0x31 < *(int *)(iVar2 + 0x40)) {
    FUN_0ca4ef40(3,0,0x2cc80960,0x2cc805e4,0x2cdd77fc);
    goto LAB_0c72514e;
  }
  FUN_0ca4ef40(6,0,0x2cc80984,0x2cc805e4,0x2cdd77fc,1,1);
  iVar2 = iRam2010bf18;
  iVar3 = *(int *)(iRam2010bf18 + 0x40);
  *(undefined2 *)(iRam2010bf18 + (iVar3 + 0x23) * 2) = 0x101;
  *(int *)(iVar2 + 0x40) = iVar3 + 1;
LAB_0c72514e:
  auStack_1c[0] = 5;
  FUN_0ca4ef40(6,0,0x2cc80d2c,0x2cc805e4,0x2cdd78ec,5);
  FUN_0c5f5820(iRam2010bf18,0,auStack_1c);
  return;
}


