// FUN_0cb19d54 @ 0xcb19d54  (thumb)

undefined4 FUN_0cb19d54(int param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = *(int **)(param_1 + 8);
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
    }
    puVar1 = (undefined1 *)FUN_0cb1966a(param_2,iVar6 + 1);
    if (puVar1 == (undefined1 *)0x0) {
      uVar4 = 0;
    }
    else {
      *puVar1 = 0x7b;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      if (*(int *)(param_2 + 0x14) != 0) {
        puVar1[1] = 10;
      }
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar6;
      for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        if (*(int *)(param_2 + 0x14) != 0) {
          puVar1 = (undefined1 *)FUN_0cb1966a(param_2,*(undefined4 *)(param_2 + 0xc));
          if (puVar1 == (undefined1 *)0x0) {
            return 0;
          }
          for (uVar2 = 0; uVar2 < *(uint *)(param_2 + 0xc); uVar2 = uVar2 + 1) {
            *puVar1 = 9;
            puVar1 = puVar1 + 1;
          }
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 0xc) + *(int *)(param_2 + 8);
        }
        iVar6 = FUN_0cb19868(piVar5[8],param_2);
        if (iVar6 == 0) {
          return 0;
        }
        FUN_0cb195b6(param_2);
        if (*(int *)(param_2 + 0x14) == 0) {
          iVar6 = 1;
        }
        else {
          iVar6 = 2;
        }
        puVar1 = (undefined1 *)FUN_0cb1966a(param_2,iVar6);
        if (puVar1 == (undefined1 *)0x0) {
          return 0;
        }
        *puVar1 = 0x3a;
        if (*(int *)(param_2 + 0x14) != 0) {
          puVar1[1] = 9;
        }
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar6;
        iVar6 = FUN_0cb19afc(piVar5,param_2);
        if (iVar6 == 0) {
          return 0;
        }
        FUN_0cb195b6(param_2);
        iVar6 = (uint)(*(int *)(param_2 + 0x14) != 0) + (uint)(*piVar5 != 0);
        puVar1 = (undefined1 *)FUN_0cb1966a(param_2,iVar6 + 1);
        if (puVar1 == (undefined1 *)0x0) {
          return 0;
        }
        puVar3 = puVar1;
        if (*piVar5 != 0) {
          puVar3 = puVar1 + 1;
          *puVar1 = 0x2c;
        }
        puVar1 = puVar3;
        if (*(int *)(param_2 + 0x14) != 0) {
          puVar1 = puVar3 + 1;
          *puVar3 = 10;
        }
        *puVar1 = 0;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar6;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        iVar6 = 2;
      }
      else {
        iVar6 = *(int *)(param_2 + 0xc) + 1;
      }
      puVar1 = (undefined1 *)FUN_0cb1966a(param_2,iVar6);
      if (puVar1 == (undefined1 *)0x0) {
        uVar4 = 0;
      }
      else {
        if (*(int *)(param_2 + 0x14) != 0) {
          for (uVar2 = 0; uVar2 < *(int *)(param_2 + 0xc) - 1U; uVar2 = uVar2 + 1) {
            *puVar1 = 9;
            puVar1 = puVar1 + 1;
          }
        }
        *puVar1 = 0x7d;
        puVar1[1] = 0;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


