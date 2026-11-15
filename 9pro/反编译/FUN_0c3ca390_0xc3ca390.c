//  @ 0xc3ca390  (thumb)

int FUN_0c3ca390(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  int unaff_r10;
  undefined4 in_cr2;
  
  coprocessor_loadlong(0xc,in_cr2,unaff_r10 + 0x1d0);
  if (param_1 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else if ((param_2 != (int *)0x0) || (param_2 = (int *)param_1[5], param_2 != (int *)0x0)) {
    psVar4 = (short *)param_1[2];
    param_2 = (int *)*param_2;
    FUN_0c3c70c4(param_1);
    if ((short)param_1[1] == 0) {
      func_0x0c1d7ece(psVar4 + 2,param_1);
      *psVar4 = *psVar4 + -1;
      psVar4[1] = psVar4[1] - (short)param_1[1];
      iVar1 = param_1[4];
      while (iVar1 != 0) {
        iVar1 = *(int *)(param_1[3] + iVar1 + 4);
        FUN_0c3c70c4(param_1);
      }
      func_0x0c06b0e8(6,0x2c74ee1c,0x2c74ea2c,0x2c750eac,*(undefined4 *)(*param_1 + 8),
                      (char)param_1[6]);
      (**(code **)(iRam200a1de8 + 0x2c))(*param_1,3);
      uVar5 = *(undefined4 *)(*param_1 + 8);
      iVar2 = param_1[8];
      iVar3 = param_1[9];
      iVar1 = func_0x0c3e1a9c();
      if (cRam200cada0 != '\0') {
        func_0x0c3e2d54(uVar5,param_1[10],iVar2,iVar3,iVar1 - param_1[10],(char)param_1[6]);
      }
      func_0x0c1d8498(param_1);
    }
  }
  return (int)param_2;
}


