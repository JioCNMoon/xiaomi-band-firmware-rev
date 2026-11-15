// app_interconnection_write @ 0xc043488  (thumb)

code * app_interconnection_write(undefined4 param_1,int *param_2,int *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  uint auStack_24 [2];
  
  if (param_3[9] != param_4) {
    if (param_3[10] != -1) {
      auStack_24[0] = param_4;
      if ((uint)param_2[3] < param_4) {
        bVar1 = false;
        uVar2 = param_4;
        for (piVar3 = (int *)param_2[0x19]; piVar3 != param_2 + 0x18; piVar3 = (int *)piVar3[1]) {
          if (((piVar3 != param_3) && (piVar3[10] != -1)) && ((uint)piVar3[9] < uVar2)) {
            bVar1 = true;
            uVar2 = piVar3[9];
          }
        }
        auStack_24[0] = param_4;
        if (bVar1) {
          auStack_24[0] = uVar2;
        }
      }
      if (auStack_24[0] == 0xffffffff) {
        auStack_24[0] = 0;
      }
      if (param_2[3] != auStack_24[0]) {
        pcVar4 = *(code **)(*(int *)(*param_2 + 0xc) + 0x10);
        if ((pcVar4 != (code *)0x0) &&
           (pcVar4 = (code *)(*pcVar4)(*param_2,param_1,auStack_24), (int)pcVar4 < 0)) {
          return pcVar4;
        }
        param_2[3] = auStack_24[0];
        param_3[9] = param_4;
        func_0x0c45b670(param_2);
        return pcVar4;
      }
    }
    param_3[9] = param_4;
  }
  return (code *)0x0;
}


