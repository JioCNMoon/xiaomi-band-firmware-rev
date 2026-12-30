// FUN_0c8fc0b4 @ 0xc8fc0b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c8fc0b4(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_0c8cea38(param_2,param_4);
  if (iVar1 != 0) {
    return 1;
  }
  uVar4 = *(uint *)(param_2 + 0x218);
  if (uVar4 == 0) {
    return 0;
  }
  uVar5 = uVar4 - 1;
  if ((uVar4 & uVar5) == 0) {
    uVar2 = uVar5 & 0x46;
    iVar1 = uVar2 << 2;
  }
  else if (uVar4 < 0x47) {
    uVar2 = 0x46 - uVar4 * (0x46 / uVar4);
    iVar1 = uVar2 * 4;
  }
  else {
    iVar1 = 0x118;
    uVar2 = 0x46;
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
      if (uVar5 == 0x46) {
        if (piVar3[2] == 0x46) {
LAB_0c8fc12e:
          if ((char)piVar3[3] == '\x01') {
            iVar1 = piVar3[4] * param_3 + 0x32;
            *param_4 = (int)((longlong)_FUN_0c8fc188 * (longlong)iVar1 >> 0x25) - (iVar1 >> 0x1f);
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
    if (piVar3[1] == 0x46) {
      if (piVar3[2] == 0x46) goto LAB_0c8fc12e;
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


