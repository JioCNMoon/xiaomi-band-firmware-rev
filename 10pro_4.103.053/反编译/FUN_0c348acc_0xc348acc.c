// FUN_0c348acc @ 0xc348acc  (thumb)

int FUN_0c348acc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfa66c,0x2cd9f8b8);
    }
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)FUN_0ca57fd4(0x6c);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      *piVar1 = param_1;
      piVar1[0x19] = param_2;
      piVar1[0x1a] = param_4;
      FUN_0c27aebc(&uStack_30,param_2,param_3);
      uStack_28 = uStack_30;
      uStack_24 = uStack_2c;
      iVar2 = FUN_0c27db38(piVar1,param_1,&uStack_28,1,0xc3486a1);
      if (iVar2 != 0) {
        iVar3 = FUN_0c367338(3);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfa688,0x2cd9f8b8,iVar2);
        }
        FUN_0ca57f88(piVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


