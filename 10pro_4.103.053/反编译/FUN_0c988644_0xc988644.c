// FUN_0c988644 @ 0xc988644  (thumb)

int * FUN_0c988644(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_1 != 0) {
    iVar1 = FUN_0caaa664(&iStack_30,0x2ce107b4,param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf0894);
    }
    else {
      piVar2 = (int *)FUN_0ca57fd4(iStack_30 + 4);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccf08bc);
      }
      else {
        *piVar2 = iStack_30;
        FUN_0caa9eb8(&uStack_48,piVar2 + 1,iStack_30);
        uStack_2c = uStack_48;
        uStack_28 = uStack_44;
        uStack_24 = uStack_40;
        uStack_20 = uStack_3c;
        iStack_1c = iStack_38;
        iVar1 = FUN_0caaa5ec(&uStack_2c,0x2ce107b4,param_1);
        if (iVar1 != 0) {
          return piVar2;
        }
        iVar1 = iStack_1c;
        if (iStack_1c == 0) {
          iVar1 = 0x2cbccee8;
        }
        FUN_0ca4ef40(3,0,0x2ccf08d8,iVar1);
        FUN_0ca57f88(piVar2);
      }
    }
  }
  return (int *)0x0;
}


