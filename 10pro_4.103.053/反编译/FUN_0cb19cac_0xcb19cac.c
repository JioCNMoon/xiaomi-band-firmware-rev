// FUN_0cb19cac @ 0xcb19cac  (thumb)

undefined4 FUN_0cb19cac(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 8);
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    puVar1 = (undefined1 *)FUN_0cb1966a(param_2,1);
    if (puVar1 == (undefined1 *)0x0) {
      uVar4 = 0;
    }
    else {
      *puVar1 = 0x5b;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        iVar2 = FUN_0cb19afc(piVar5,param_2);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0cb195b6(param_2);
        if (*piVar5 != 0) {
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar2 = 1;
          }
          else {
            iVar2 = 2;
          }
          puVar1 = (undefined1 *)FUN_0cb1966a(param_2,iVar2 + 1);
          if (puVar1 == (undefined1 *)0x0) {
            return 0;
          }
          puVar3 = puVar1 + 1;
          *puVar1 = 0x2c;
          if (*(int *)(param_2 + 0x14) != 0) {
            puVar3 = puVar1 + 2;
            puVar1[1] = 0x20;
          }
          *puVar3 = 0;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar2;
        }
      }
      puVar1 = (undefined1 *)FUN_0cb1966a(param_2,2);
      if (puVar1 == (undefined1 *)0x0) {
        uVar4 = 0;
      }
      else {
        *puVar1 = 0x5d;
        puVar1[1] = 0;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


