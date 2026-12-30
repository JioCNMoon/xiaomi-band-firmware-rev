// FUN_0c065140 @ 0xc065140  (thumb)

int * FUN_0c065140(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  piVar1 = param_3;
  if (param_1 == (int *)0x0) {
    piVar1 = param_1;
    uVar5 = FUN_0c064b8a(0x2c5e40f5,200,0,param_4,param_4);
  }
  if ((int)piVar1 < 1) {
    param_3 = (int *)0x0;
  }
  else {
    *(uint *)((int)uVar5 + 0x20) =
         (uint)*(byte *)((int)piVar1 + (int)((ulonglong)uVar5 >> 0x20) + -1);
    if (*(int *)((int)uVar5 + 0x14) == 0) {
      do {
        param_3 = (int *)FUN_0c04a87c(param_2,piVar1);
        if (-1 < (int)param_3) goto LAB_0c0651a4;
      } while (param_3 == (int *)0xfffffffc);
    }
    else {
      iVar3 = 0;
      do {
        iVar2 = param_1[6] - param_1[7];
        iVar4 = (int)param_3 - iVar3;
        if (iVar2 <= (int)param_3 - iVar3) {
          iVar4 = iVar2;
        }
        func_0x0c4349f0(param_1[7] + param_1[5],param_2 + iVar3,iVar4);
        iVar2 = param_1[7];
        param_1[7] = iVar2 + iVar4;
        iVar3 = iVar3 + iVar4;
        if (param_1[6] <= iVar2 + iVar4) {
          FUN_0c065104(param_1);
        }
      } while (iVar3 < (int)param_3);
LAB_0c0651a4:
      *param_1 = *param_1 + (int)param_3;
    }
  }
  return param_3;
}


