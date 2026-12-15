// FUN_0c1b7ca0 @ 0xc1b7ca0  (thumb)

uint FUN_0c1b7ca0(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_1c;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = *param_1;
  do {
    if (uVar2 == 0) {
      uVar1 = (*(code *)param_1[2])(param_1[4],param_1[3],&uStack_1c);
      if (uVar1 == 0) {
        return param_3;
      }
      if (uStack_1c == 0) {
        return param_3;
      }
      *param_1 = uStack_1c;
      param_1[1] = uVar1;
      uVar2 = uStack_1c;
    }
    else {
      uVar1 = param_1[1];
    }
    uVar3 = uVar2;
    if (param_3 <= uVar2) {
      uVar3 = param_3;
    }
    func_0x0c595e30(param_2,uVar1,uVar3);
    param_3 = param_3 - uVar3;
    uVar2 = *param_1 - uVar3;
    *param_1 = uVar2;
    param_1[1] = param_1[1] + uVar3;
    param_2 = param_2 + uVar3;
    if (param_3 == 0) {
      return 0;
    }
  } while( true );
}


