// FUN_0ca54934 @ 0xca54934  (thumb)

uint FUN_0ca54934(int param_1,uint *param_2,uint param_3,uint param_4)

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
      uVar4 = (uint)(byte)param_2[1];
      uVar1 = uVar5 - uVar4;
      if ((int)uVar1 < 0) break;
      uVar4 = *param_2;
      param_2 = (uint *)(uVar4 & 0xfffffffc);
      uVar5 = uVar1;
      if (uVar4 < 4) {
        return 0;
      }
    }
    uVar3 = param_3;
    if (param_3 != 0) {
      while( true ) {
        uVar2 = uVar4 - uVar5;
        if (uVar3 <= uVar4 - uVar5) {
          uVar2 = uVar3;
        }
        func_0x0cbbb388(param_1,*(byte *)((int)param_2 + 5) + uVar5 + 0x10 + (int)param_2,uVar2,
                        uVar1,param_4);
        uVar1 = *param_2;
        param_2 = (uint *)(uVar1 & 0xfffffffc);
        param_1 = param_1 + uVar2;
        if (uVar1 < 4) break;
        if (uVar3 - uVar2 == 0) {
          return param_3;
        }
        uVar5 = 0;
        uVar4 = (uint)(byte)param_2[1];
        uVar3 = uVar3 - uVar2;
      }
      param_3 = param_3 + (uVar2 - uVar3);
    }
  }
  return param_3;
}


