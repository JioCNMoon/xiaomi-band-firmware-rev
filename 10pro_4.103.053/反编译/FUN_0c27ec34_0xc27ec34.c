// FUN_0c27ec34 @ 0xc27ec34  (thumb)

int FUN_0c27ec34(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 uStack_90;
  undefined1 auStack_8e [110];
  
  uVar1 = func_0x0c5975d8(param_2);
  if ((((uVar1 == 0) || (*param_2 == '\0')) || (-1 < *(int *)(param_1 + 0x6c))) ||
     ((*(uint *)(param_1 + 0x30) & 3) != 0)) {
    iVar4 = -0x16;
  }
  else {
    iVar2 = FUN_0c27adc4(param_2);
    if (iVar2 == 0) {
      iVar4 = -0xc;
    }
    else {
      iVar3 = FUN_0c278a24(1,1,0);
      iVar4 = iVar3;
      if (-1 < iVar3) {
        func_0x0c596e18(&uStack_90,0,0x6e);
        if (0x6b < uVar1) {
          uVar1 = 0x6c;
        }
        func_0x0c595e30(auStack_8e,param_2,uVar1);
        uStack_90 = 1;
        iVar4 = FUN_0ca5ca48(iVar3,&uStack_90,0x6e);
        if (iVar4 == 0) {
          *(int *)(param_1 + 0x6c) = iVar3;
          *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x2000;
          *(int *)(param_1 + 0x94) = iVar2;
          return 0;
        }
        piVar5 = (int *)FUN_0ca40254();
        if (*piVar5 == 2) {
          iVar4 = -0xd;
        }
        else {
          iVar4 = -*piVar5;
        }
        FUN_0c278c40(iVar3);
      }
      FUN_0c27ae14(iVar2);
    }
  }
  return iVar4;
}


