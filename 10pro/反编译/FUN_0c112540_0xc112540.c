// FUN_0c112540 @ 0xc112540  (thumb)

uint FUN_0c112540(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (-1 < *param_1 << 0x1e) {
    return 0xfffffff3;
  }
  iVar7 = param_1[4];
  if ((iVar7 != 0) && (iVar4 = *(int *)(iVar7 + 0x10), iVar4 != 0)) {
    if (*(code **)(iVar4 + 0x28) != (code *)0x0) {
      uVar1 = (**(code **)(iVar4 + 0x28))();
      return uVar1;
    }
    if (*(int *)(iVar4 + 0xc) != 0) {
      iVar4 = *param_2;
      iVar8 = param_2[1];
      uVar1 = 0;
      if (iVar8 < 1) {
        return 0;
      }
      iVar5 = 0;
      do {
        uVar6 = *(uint *)(iVar4 + 4 + iVar5 * 8);
        if (uVar6 != 0) {
          iVar3 = *(int *)(iVar4 + iVar5 * 8);
          if (iVar3 == 0) {
            return 0xffffffea;
          }
          uVar2 = (**(code **)(*(int *)(iVar7 + 0x10) + 0xc))(param_1,iVar3,uVar6);
          if ((int)uVar2 < 0) {
            if (uVar1 != 0) {
              return uVar1;
            }
            return uVar2;
          }
          uVar1 = uVar1 + uVar2;
          if (uVar2 < uVar6) {
            return uVar1;
          }
        }
        iVar5 = iVar5 + 1;
        if (iVar8 == iVar5) {
          return uVar1;
        }
      } while( true );
    }
  }
  return 0xfffffff7;
}


