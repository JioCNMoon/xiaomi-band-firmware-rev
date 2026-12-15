// FUN_0ca2a648 @ 0xca2a648  (thumb)

uint FUN_0ca2a648(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [24];
  
  if (-1 < *param_1 << 0x1e) {
    return 0xfffffff7;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0xfffffff2;
  }
  if (0 < param_3) {
    iVar4 = 0;
    do {
      if ((*(int *)(param_2 + iVar4 * 8) == 0) && (*(int *)(param_2 + 4 + iVar4 * 8) != 0)) {
        return 0xfffffff2;
      }
      iVar4 = iVar4 + 1;
    } while (param_3 != iVar4);
  }
  iVar4 = param_1[4];
  if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 0x14), iVar3 != 0)) {
    if (*(int *)(iVar3 + 0x24) != 0) {
      uVar1 = FUN_0ca2a190(auStack_38);
      if (uVar1 != 0) {
        return uVar1;
      }
      uVar1 = (**(code **)(*(int *)(iVar4 + 0x14) + 0x24))(param_1,auStack_38);
      return uVar1;
    }
    if (*(int *)(iVar3 + 0xc) != 0) {
      uVar1 = 0;
      if (param_3 < 1) {
        return 0;
      }
      iVar3 = 0;
      do {
        uVar2 = *(uint *)(param_2 + 4 + iVar3 * 8);
        if (uVar2 != 0) {
          if (*(int *)(param_2 + iVar3 * 8) == 0) {
            return 0xffffffea;
          }
          if (0x7fffffff - uVar1 < uVar2) {
            if (uVar1 != 0) {
              return uVar1;
            }
            return 0xffffffea;
          }
          uVar2 = (**(code **)(*(int *)(iVar4 + 0x14) + 0xc))(param_1);
          if ((int)uVar2 < 0) {
            if (uVar1 != 0) {
              return uVar1;
            }
            return uVar2;
          }
          uVar1 = uVar1 + uVar2;
          if (uVar2 < *(uint *)(param_2 + 4 + iVar3 * 8)) {
            return uVar1;
          }
        }
        iVar3 = iVar3 + 1;
        if (param_3 == iVar3) {
          return uVar1;
        }
      } while( true );
    }
  }
  return 0xfffffff7;
}


