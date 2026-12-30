// FUN_0c484776 @ 0xc484776  (thumb)

int FUN_0c484776(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 != param_2) {
    uVar1 = param_1[1];
    uVar4 = param_2[1];
    if (param_2[1] == 0) {
      if (uVar1 == 0) {
        return 0;
      }
      *param_1 = 1;
      func_0x0c4349c0(param_1[2],0,uVar1 << 2,1,param_4);
    }
    else {
      do {
        uVar5 = uVar4;
        uVar4 = uVar5 - 1;
        if (uVar4 == 0) break;
      } while (*(int *)(param_2[2] + uVar4 * 4) == 0);
      uVar3 = *param_2;
      *param_1 = uVar3;
      if (uVar1 < uVar5) {
        iVar2 = FUN_0c48468a(param_1,uVar5);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      else {
        func_0x0c4349c0(param_1[2] + uVar5 * 4,0,(uVar1 - uVar5) * 4,uVar3,param_4);
      }
      func_0x0c4349f0(param_1[2],param_2[2],uVar5 * 4);
    }
  }
  return 0;
}


