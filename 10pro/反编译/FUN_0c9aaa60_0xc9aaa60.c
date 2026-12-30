// FUN_0c9aaa60 @ 0xc9aaa60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9aaa60(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  short *psVar6;
  int iVar7;
  
  if ((param_1 != (int *)0x0) &&
     ((piVar4 = param_1 + 3, param_2 != (undefined4 *)0x0 ||
      (param_2 = (undefined4 *)func_0x0ca00d88(piVar4), param_2 != (undefined4 *)0x0)))) {
    psVar6 = (short *)param_1[2];
    uVar5 = *param_2;
    func_0x0ca00648(piVar4,param_2);
    func_0x0ca008d0(param_2);
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
    *(short *)(param_1[2] + 2) = *(short *)(param_1[2] + 2) + -1;
    if ((short)param_1[1] == 0) {
      func_0x0ca00648(psVar6 + 2,param_1);
      *psVar6 = *psVar6 + -1;
      psVar6[1] = psVar6[1] - (short)param_1[1];
      iVar1 = func_0x0ca00c98(piVar4);
      while (iVar1 != 0) {
        iVar2 = func_0x0ca00fb8(piVar4,iVar1);
        func_0x0ca00648(piVar4,iVar1);
        func_0x0ca008d0(iVar1);
        *(short *)(param_1 + 1) = (short)param_1[1] + -1;
        *(short *)(param_1[2] + 2) = *(short *)(param_1[2] + 2) + -1;
        iVar1 = iVar2;
      }
      FUN_0c130d20(6,0x2ccabf64,0x2ccabec8,_FUN_0c9aab74,*(undefined4 *)(*param_1 + 8),
                   (char)param_1[6]);
      (**(code **)(iRam200eb658 + 0x2c))(*param_1,3);
      iVar2 = param_1[8];
      iVar7 = param_1[9];
      uVar3 = *(undefined4 *)(*param_1 + 8);
      iVar1 = FUN_0c9e4aec();
      FUN_0c9e43b4(uVar3,(char)param_1[6],iVar2,iVar7,iVar1 - param_1[10],(char)param_1[6]);
      func_0x0ca008d0(param_1);
      return uVar5;
    }
    return uVar5;
  }
  return 0;
}


