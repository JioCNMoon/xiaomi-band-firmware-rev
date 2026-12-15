// FUN_0ca2a590 @ 0xca2a590  (thumb)

uint FUN_0ca2a590(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [20];
  
  iVar4 = *(int *)(param_1 + 0x10);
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


