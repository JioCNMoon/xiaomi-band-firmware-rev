// FUN_0c568310 @ 0xc568310  (thumb)

undefined4 FUN_0c568310(int param_1,code *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (cRam2011cfe8 == '\0') {
    piRam2011cff0 = (int *)0x2011cff0;
    iRam2011cff4 = 0x2011cff0;
    cRam2011cfe8 = '\x01';
  }
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0c130d20(3,0x2cbce380,0x2cbd965c,0x2cd377e4);
  }
  else {
    if ((param_2 == (code *)0x0) || (iVar1 = (*param_2)(param_3), iVar1 != 0)) {
      piVar2 = (int *)screen_init(0x14);
      piVar2[2] = param_4;
      iVar1 = func_0x0c4c85b0(param_1);
      iVar3 = screen_init(iVar1 + 1);
      piVar2[4] = iVar3;
      FUN_0c130bd8(iVar3,param_1,iVar1 + 1);
      iVar1 = screen_init(param_4);
      piVar2[3] = iVar1;
      func_0x0c4c8db0(iVar1,param_3,param_4);
      iVar3 = 0;
      *piVar2 = (int)piRam2011cff0;
      piVar2[1] = 0x2011cff0;
      *(int **)((int)piRam2011cff0 + 4) = piVar2;
      iVar1 = iRam2011cff4;
      piRam2011cff0 = piVar2;
      if (iRam2011cff4 == 0x2011cff0) {
        FUN_0c130d20(6,0x2cbce3e0,0x2cbd965c,0x2cd377e4,piVar2[4],0);
      }
      else {
        do {
          iVar1 = *(int *)(iVar1 + 4);
          iVar3 = iVar3 + 1;
        } while (iVar1 != 0x2011cff0);
        iVar1 = iVar3;
        FUN_0c130d20(6,0x2cbce3e0,0x2cbd965c,0x2cd377e4,piVar2[4],iVar3);
        if (iVar3 == 1) {
          FUN_0c9e5578(&UNK_0c628199,piVar2,&UNK_0c6281d1,piVar2);
          FUN_0c130d20(6,0x2cbce274,0x2cbd965c,0x2cd377e4,piVar2[4],iVar1);
        }
      }
      return 0;
    }
    FUN_0c130d20(3,0x2cbd9690,0x2cbd965c,0x2cd377e4);
  }
  return 0xffffffff;
}


