// FUN_0c7246d4 @ 0xc7246d4  (thumb)

void FUN_0c7246d4(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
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
  uStack_1b = (undefined1)((ushort)param_1 >> 8);
  uStack_1c = (undefined1)param_1;
  FUN_0ca4ef40(6,0,0x2cc80984,0x2cc805e4,0x2cdd77fc,uStack_1c,uStack_1b);
  iVar1 = iRam2010bf18;
  iVar2 = *(int *)(iRam2010bf18 + 0x40);
  *(undefined2 *)(iRam2010bf18 + iVar2 * 2 + 0x46) = param_1;
  *(int *)(iVar1 + 0x40) = iVar2 + 1;
  return;
}


