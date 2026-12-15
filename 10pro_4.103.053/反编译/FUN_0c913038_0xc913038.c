// FUN_0c913038 @ 0xc913038  (thumb)

int * FUN_0c913038(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar1 = (int *)FUN_0ca57fd4(0x70);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc48924,0x2cbccee0,0x2ce06984);
  }
  else {
    uStack_24 = 0;
    uStack_2c = 0xc;
    uStack_28 = 0;
    uStack_30 = param_3;
    iVar2 = FUN_0ca1d280(param_1,0x447,0x1b6,&uStack_30);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2ccda81c,0x2cbccee0,0x2ce06984,iVar2);
      FUN_0ca57f88(piVar1);
    }
    else {
      piVar1[1] = param_2;
      *piVar1 = iVar2;
      piVar1[0x1a] = param_4;
      piVar1[0x1b] = param_5;
      iVar3 = FUN_0c279398(param_2,piVar1 + 2,iVar2);
      if (iVar3 == 0) {
        piVar1[2] = (int)piVar1;
        FUN_0ca4ef40(6,0,0x2ccda858,0x2cbccee0,0x2ce06984,param_1,iVar2);
        return piVar1;
      }
      FUN_0ca1d30c(iVar2);
      FUN_0ca57f88(piVar1);
      FUN_0ca4ef40(3,0,0x2ccda83c,0x2cbccee0,0x2ce06984);
    }
  }
  return (int *)0x0;
}


