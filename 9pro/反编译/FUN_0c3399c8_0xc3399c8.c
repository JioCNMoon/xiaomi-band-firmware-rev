// FUN_0c3399c8 @ 0xc3399c8  (thumb)

int FUN_0c3399c8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)FUN_0c071170(0x6c);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      *piVar1 = param_1;
      piVar1[0x19] = param_2;
      piVar1[0x1a] = param_4;
      iStack_28 = param_2;
      uStack_24 = param_3;
      iVar2 = FUN_0c093d00(piVar1,param_1,&iStack_28,1,&UNK_0c3b919f);
      if (iVar2 != 0) {
        FUN_0c070790(piVar1);
      }
    }
  }
  return iVar2;
}


