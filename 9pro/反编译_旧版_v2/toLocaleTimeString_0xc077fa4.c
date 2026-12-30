// toLocaleTimeString @ 0xc077fa4  (thumb)

int * toLocaleTimeString(int *param_1,int *param_2,uint param_3,int param_4,byte param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  
  piVar1 = (int *)param_2[0x11];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_0c064b80();
  }
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  if (((param_2[0x10] != 0) &&
      (((0 < (int)uVar2 || (param_3 == 0 && param_4 == 0)) &&
       (iVar3 = (**(code **)(*param_2 + 0x18))(param_2), iVar3 == 0)))) && (param_5 < 3)) {
    if ((int)uVar2 < 1) {
      uVar7 = 0;
      iVar3 = 0;
    }
    else {
      uVar7 = (undefined4)((ulonglong)uVar2 * (ulonglong)param_3);
      iVar3 = (int)((ulonglong)uVar2 * (ulonglong)param_3 >> 0x20) +
              param_3 * ((int)uVar2 >> 0x1f) + uVar2 * param_4;
    }
    iVar3 = FUN_0c06b64c(param_2[0x10],0,uVar7,iVar3,param_5);
    if (iVar3 == 0) {
      uVar9 = FUN_0c06b57a(param_2[0x10]);
      iVar4 = param_2[0x13];
      iVar6 = param_2[0x14];
      iVar8 = param_2[0x15];
      iVar3 = param_2[0x16];
      iVar5 = param_2[0x17];
      *param_1 = param_2[0x12];
      param_1[1] = iVar4;
      param_1[2] = iVar6;
      param_1[3] = iVar8;
      param_1[4] = iVar3;
      param_1[5] = iVar5;
      *(undefined8 *)(param_1 + 6) = uVar9;
      return param_1;
    }
  }
  func_0x0c4349c0(param_1,0,0x18);
  param_1[6] = -1;
  param_1[7] = -1;
  return param_1;
}


