// FUN_0c8fbd8c @ 0xc8fbd8c  (thumb)

undefined4 FUN_0c8fbd8c(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_0c8ce988(param_2,param_4);
  if (iVar1 != 0) {
    return 1;
  }
  uVar4 = *(uint *)(param_2 + 0x218);
  if (uVar4 == 0) {
    return 0;
  }
  uVar5 = uVar4 - 1;
  if ((uVar4 & uVar5) == 0) {
    uVar2 = uVar5 & 0xb1;
    iVar1 = uVar2 << 2;
  }
  else if (uVar4 < 0xb2) {
    uVar2 = 0xb1 - uVar4 * (0xb1 / uVar4);
    iVar1 = uVar2 * 4;
  }
  else {
    iVar1 = 0x2c4;
    uVar2 = 0xb1;
  }
  piVar3 = *(int **)(*(int *)(param_2 + 0x214) + iVar1);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  piVar3 = (int *)*piVar3;
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if ((uVar4 & uVar5) != 0) {
    do {
      uVar5 = piVar3[1];
      if (uVar5 == 0xb1) {
        if (piVar3[2] == 0xb1) {
LAB_0c8fbe06:
          if ((char)piVar3[3] == '\x01') {
            *param_4 = (piVar3[4] * param_3 + 0x32) / 100;
            return 1;
          }
          return 0;
        }
      }
      else {
        if (uVar4 <= uVar5) {
          uVar5 = uVar5 - uVar4 * (uVar5 / uVar4);
        }
        if (uVar2 != uVar5) {
          return 0;
        }
      }
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    } while( true );
  }
  do {
    if (piVar3[1] == 0xb1) {
      if (piVar3[2] == 0xb1) goto LAB_0c8fbe06;
    }
    else if (uVar2 != (uVar5 & piVar3[1])) {
      return 0;
    }
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  } while( true );
}


