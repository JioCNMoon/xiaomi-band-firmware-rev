// FUN_0ca71678 @ 0xca71678  (thumb)

uint FUN_0ca71678(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar3 = *param_2;
  if (uVar2 == 0) {
    if (uVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    puVar1 = *(uint **)(param_1 + 8) + uVar2;
    do {
      puVar1 = puVar1 + -1;
      if (*puVar1 != 0) {
        if (uVar3 != 0) {
          if ((uVar2 == 1) && (uVar2 = **(uint **)(param_1 + 8), uVar2 <= uVar3)) {
            if (uVar3 <= uVar2) {
              return 0;
            }
            return 0xffffffff;
          }
          return 1;
        }
        goto LAB_0ca7169a;
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    uVar2 = uVar3;
    if (uVar3 == 0) {
LAB_0ca7169a:
      if (uVar2 != 0) {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


