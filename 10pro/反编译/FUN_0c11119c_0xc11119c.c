// FUN_0c11119c @ 0xc11119c  (thumb)

uint FUN_0c11119c(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb271a8,0x8a,0);
  }
  else {
    iVar6 = param_1[4];
    if (-1 < *param_1 << 0x1f) {
      return 0xfffffff3;
    }
    if ((iVar6 != 0) && (iVar3 = *(int *)(iVar6 + 0x10), iVar3 != 0)) {
      if (*(code **)(iVar3 + 0x24) != (code *)0x0) {
        uVar1 = (**(code **)(iVar3 + 0x24))();
        return uVar1;
      }
      if (*(int *)(iVar3 + 8) != 0) {
        iVar3 = *param_2;
        iVar7 = param_2[1];
        uVar1 = 0;
        if (iVar7 < 1) {
          return 0;
        }
        iVar4 = 0;
        do {
          uVar5 = *(uint *)(iVar3 + 4 + iVar4 * 8);
          if (uVar5 != 0) {
            uVar2 = (**(code **)(*(int *)(iVar6 + 0x10) + 8))
                              (param_1,*(undefined4 *)(iVar3 + iVar4 * 8),uVar5);
            if ((int)uVar2 < 0) {
              if (uVar1 != 0) {
                return uVar1;
              }
              return uVar2;
            }
            uVar1 = uVar1 + uVar2;
            if (uVar2 < uVar5) {
              return uVar1;
            }
          }
          iVar4 = iVar4 + 1;
          if (iVar7 == iVar4) {
            return uVar1;
          }
        } while( true );
      }
    }
  }
  return 0xfffffff7;
}


