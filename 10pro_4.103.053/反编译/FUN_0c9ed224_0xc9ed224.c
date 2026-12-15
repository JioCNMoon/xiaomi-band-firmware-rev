// FUN_0c9ed224 @ 0xc9ed224  (thumb)

int FUN_0c9ed224(undefined4 param_1,int param_2,int param_3,int param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_30 [20];
  
  FUN_0ca46938(auStack_30,0x10,0x2ccf70f8,param_1);
  if (((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)FUN_0ca58054(0xc);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      piVar1[2] = param_2;
      *piVar1 = param_3;
      *(short *)(piVar1 + 1) = (short)param_4;
      *(byte *)((int)piVar1 + 7) = param_5 & 3;
      iVar2 = FUN_0c9ffce4(auStack_30,0x2ce255e4,0,piVar1);
      if (iVar2 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf70d0,0x2ce255c4,-iVar2);
        FUN_0ca57f88(piVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


