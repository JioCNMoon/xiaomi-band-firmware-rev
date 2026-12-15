// FUN_0c1f28a8 @ 0xc1f28a8  (thumb)

undefined4 FUN_0c1f28a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined2 auStack_160 [2];
  int *piStack_15c;
  int aiStack_158 [4];
  int aiStack_148 [76];
  
  piVar4 = aiStack_158;
  auStack_160[0] = param_4;
  piStack_15c = piVar4;
  iVar1 = FUN_0ca284b8(0x2cbd3808,1);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbd3818,0x2cd7bb60,0x2cbd3808,iVar1);
  }
  else {
    iVar2 = FUN_0ca27b7c(iVar1,0xe80,auStack_160);
    FUN_0ca2661c(iVar1);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd3844,0x2cd7bb60,iVar2);
    }
    else {
      uVar5 = (uint)(byte)auStack_160[0];
      if (uVar5 != 0) {
        uVar3 = 0;
        do {
          if ((((*piVar4 <= param_1[5]) && (param_1[5] <= piVar4[1])) && (piVar4[2] <= param_1[6]))
             && (param_1[6] <= piVar4[3])) {
            if (uVar5 != uVar3) {
              if (param_1[8] != aiStack_148[uVar3 * 5]) {
                param_1[8] = aiStack_148[uVar3 * 5];
                return 0;
              }
              return 0xffffffff;
            }
            break;
          }
          uVar3 = uVar3 + 1;
          piVar4 = piVar4 + 5;
        } while (uVar5 != uVar3);
      }
      iVar1 = *(int *)(*param_1 + 0x10);
      FUN_0ca4ef40(3,0,0x2cbd3870,0x2cd7bb60);
      param_1[8] = iVar1;
    }
  }
  return 0;
}


