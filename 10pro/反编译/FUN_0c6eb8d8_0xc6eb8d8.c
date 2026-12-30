// FUN_0c6eb8d8 @ 0xc6eb8d8  (thumb)

undefined4 FUN_0c6eb8d8(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_18;
  uint uStack_14;
  int *piStack_10;
  undefined1 *puStack_c;
  
  piStack_10 = *(int **)(param_1 + 8);
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
    puVar1 = (undefined1 *)FUN_0c6ea214(param_2,iVar3 + 1);
    if (puVar1 == (undefined1 *)0x0) {
      uVar2 = 0;
    }
    else {
      *puVar1 = 0x7b;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      if (*(int *)(param_2 + 0x14) != 0) {
        puVar1[1] = 10;
      }
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar3;
      for (; piStack_10 != (int *)0x0; piStack_10 = (int *)*piStack_10) {
        if (*(int *)(param_2 + 0x14) != 0) {
          puStack_c = (undefined1 *)FUN_0c6ea214(param_2,*(undefined4 *)(param_2 + 0xc));
          if (puStack_c == (undefined1 *)0x0) {
            return 0;
          }
          for (uStack_14 = 0; uStack_14 < *(uint *)(param_2 + 0xc); uStack_14 = uStack_14 + 1) {
            *puStack_c = 9;
            puStack_c = puStack_c + 1;
          }
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + *(int *)(param_2 + 0xc);
        }
        iVar3 = FUN_0c6eaac0(piStack_10[8],param_2);
        if (iVar3 == 0) {
          return 0;
        }
        FUN_0c6ea346(param_2);
        if (*(int *)(param_2 + 0x14) == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = 2;
        }
        puVar1 = (undefined1 *)FUN_0c6ea214(param_2,iVar3);
        if (puVar1 == (undefined1 *)0x0) {
          return 0;
        }
        *puVar1 = 0x3a;
        if (*(int *)(param_2 + 0x14) != 0) {
          puVar1[1] = 9;
        }
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar3;
        iVar3 = FUN_0c6eb284(piStack_10,param_2);
        if (iVar3 == 0) {
          return 0;
        }
        FUN_0c6ea346(param_2);
        iVar3 = (uint)(*piStack_10 != 0) + (uint)(*(int *)(param_2 + 0x14) != 0);
        puVar1 = (undefined1 *)FUN_0c6ea214(param_2,iVar3 + 1);
        if (puVar1 == (undefined1 *)0x0) {
          return 0;
        }
        puStack_c = puVar1;
        if (*piStack_10 != 0) {
          puStack_c = puVar1 + 1;
          *puVar1 = 0x2c;
        }
        if (*(int *)(param_2 + 0x14) != 0) {
          *puStack_c = 10;
          puStack_c = puStack_c + 1;
        }
        *puStack_c = 0;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar3;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = *(int *)(param_2 + 0xc) + 1;
      }
      puStack_c = (undefined1 *)FUN_0c6ea214(param_2,iVar3);
      if (puStack_c == (undefined1 *)0x0) {
        uVar2 = 0;
      }
      else {
        if (*(int *)(param_2 + 0x14) != 0) {
          for (uStack_18 = 0; uStack_18 < *(int *)(param_2 + 0xc) - 1U; uStack_18 = uStack_18 + 1) {
            *puStack_c = 9;
            puStack_c = puStack_c + 1;
          }
        }
        *puStack_c = 0x7d;
        puStack_c[1] = 0;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


