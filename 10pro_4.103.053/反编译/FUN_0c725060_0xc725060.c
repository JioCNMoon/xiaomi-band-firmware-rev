// FUN_0c725060 @ 0xc725060  (thumb)

void FUN_0c725060(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc80e38,0x2cc805e4,0x2cdd7898);
  *(undefined4 *)(iRam2010bf18 + 0x118) = 0;
  FUN_0c8da45c(0x2cc80e50,0x10);
  FUN_0c7240e4();
  if (*(short *)(iRam2010bf18 + 0x44) == 0) {
    FUN_0ca4ef40(6,0,0x2cc8093c,0x2cc805e4,0x2cdd77fc);
    iVar1 = iRam2010bf18;
    *(undefined4 *)(iRam2010bf18 + 0x40) = 0;
    *(undefined2 *)(iVar1 + 0x44) = 0xe;
  }
  else if (0x31 < *(int *)(iRam2010bf18 + 0x40)) {
    FUN_0ca4ef40(3,0,0x2cc80960,0x2cc805e4,0x2cdd77fc);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc80984,0x2cc805e4,0x2cdd77fc,0x17,0);
  iVar1 = iRam2010bf18;
  iVar2 = *(int *)(iRam2010bf18 + 0x40);
  *(undefined2 *)(iRam2010bf18 + (iVar2 + 0x23) * 2) = 0x17;
  *(int *)(iVar1 + 0x40) = iVar2 + 1;
  return;
}


