// FUN_0c2a6264 @ 0xc2a6264  (thumb)

int * FUN_0c2a6264(undefined4 *param_1,byte *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte abStack_21 [5];
  
  piVar1 = (int *)(*pcRam200d3018)(param_1[5] + (param_1[3] + 6) * 2);
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1 + 3;
    *piVar1 = (int)param_1;
    piVar1[1] = (int)piVar2;
    piVar1[2] = param_1[3] + (int)piVar2;
    if ((uint)param_1[4] < param_3) {
      (*(code *)*param_1)();
      (*(code *)param_1[1])(piVar1[1],param_2,param_3);
      param_2 = (byte *)(piVar1[2] + param_1[3]);
      (*(code *)param_1[2])(param_2,piVar1[1]);
      param_3 = param_1[5];
      piVar2 = (int *)piVar1[1];
    }
    (*(code *)*param_1)(piVar2);
    (*(code *)*param_1)(piVar1[2]);
    if (param_3 != 0) {
      pbVar3 = param_2;
      do {
        abStack_21[0] = *pbVar3 ^ 0x36;
        (*(code *)param_1[1])(piVar1[1],abStack_21,1);
        pbVar4 = pbVar3 + 1;
        abStack_21[0] = *pbVar3 ^ 0x5c;
        (*(code *)param_1[1])(piVar1[2],abStack_21,1);
        pbVar3 = pbVar4;
      } while (pbVar4 != param_2 + param_3);
    }
    if (param_3 < (uint)param_1[4]) {
      do {
        (*(code *)param_1[1])(piVar1[1],0x2cd96d91,1);
        (*(code *)param_1[1])(piVar1[2],0x2cd96d90,1);
        param_3 = param_3 + 1;
      } while (param_3 < (uint)param_1[4]);
    }
  }
  return piVar1;
}


