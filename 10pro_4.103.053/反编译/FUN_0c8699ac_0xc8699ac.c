// FUN_0c8699ac @ 0xc8699ac  (thumb)

undefined4 FUN_0c8699ac(int *param_1,undefined4 *param_2)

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
      (param_2 = (undefined4 *)func_0x0c5961e0(piVar4), param_2 != (undefined4 *)0x0)))) {
    psVar6 = (short *)param_1[2];
    uVar5 = *param_2;
    func_0x0c597188(piVar4,param_2);
    func_0x0c596b38(param_2);
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
    *(short *)(param_1[2] + 2) = *(short *)(param_1[2] + 2) + -1;
    if ((short)param_1[1] == 0) {
      if (psVar6 != (short *)0x0) {
        func_0x0c597188(psVar6 + 2,param_1);
        *psVar6 = *psVar6 + -1;
        psVar6[1] = psVar6[1] - (short)param_1[1];
        iVar1 = func_0x0c597308(piVar4);
        while (iVar1 != 0) {
          iVar2 = func_0x0c597628(piVar4,iVar1);
          func_0x0c597188(piVar4,iVar1);
          func_0x0c596b38(iVar1);
          *(short *)(param_1 + 1) = (short)param_1[1] + -1;
          *(short *)(param_1[2] + 2) = *(short *)(param_1[2] + 2) + -1;
          iVar1 = iVar2;
        }
        FUN_0c8695bc(2,param_1,0);
        iVar2 = param_1[8];
        iVar7 = param_1[9];
        uVar3 = *(undefined4 *)(*param_1 + 0xc);
        iVar1 = FUN_0c8fadf4();
        FUN_0c8fa624(uVar3,(char)param_1[6],iVar2,iVar7,iVar1 - param_1[10],(char)param_1[6]);
        (**(code **)(iRam200eb21c + 0x2c))(*param_1,3,0);
        func_0x0c596b38(param_1);
        return uVar5;
      }
    }
    else {
      FUN_0c8695bc(5,param_1,0);
    }
    return uVar5;
  }
  return 0;
}


