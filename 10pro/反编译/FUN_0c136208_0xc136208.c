// FUN_0c136208 @ 0xc136208  (thumb)

uint FUN_0c136208(int param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_4;
  if ((int)(*(byte *)((int)param_2 + 5) + param_4) < 0) {
    param_3 = 0xffffffe3;
  }
  else {
    while( true ) {
      uVar1 = (uint)*(byte *)(param_2 + 1);
      uVar2 = uVar5 - uVar1;
      if ((int)uVar2 < 0) break;
      param_2 = (int *)*param_2;
      uVar5 = uVar2;
      if (param_2 == (int *)0x0) {
        return 0;
      }
    }
    uVar4 = param_3;
    if (param_3 != 0) {
      while( true ) {
        uVar3 = uVar1 - uVar5;
        if (uVar4 <= uVar1 - uVar5) {
          uVar3 = uVar4;
        }
        func_0x0c4c8db0(param_1,*(byte *)((int)param_2 + 5) + uVar5 + 0xc + (int)param_2,uVar3,uVar2
                        ,param_4);
        param_2 = (int *)*param_2;
        uVar2 = uVar4 - uVar3;
        param_1 = param_1 + uVar3;
        if (param_2 == (int *)0x0) break;
        if (uVar2 == 0) {
          return param_3;
        }
        uVar5 = 0;
        uVar1 = (uint)*(byte *)(param_2 + 1);
        uVar4 = uVar2;
      }
      param_3 = param_3 + (uVar3 - uVar4);
    }
  }
  return param_3;
}


