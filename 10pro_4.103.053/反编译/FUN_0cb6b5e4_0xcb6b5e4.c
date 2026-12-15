// FUN_0cb6b5e4 @ 0xcb6b5e4  (thumb)

void FUN_0cb6b5e4(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar2 = *(int *)(param_2 + -4);
  }
  do {
    if (iVar2 == 0) {
      if (*(byte *)(param_1 + 0x121) - 3 < 2) {
LAB_0cb6b622:
        puVar1 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar1 = 0;
        iVar2 = FUN_0cb62bdc(puVar1,param_2,0x887a00a);
        *(byte *)(iVar2 + 0x17) = *(byte *)(iVar2 + 0x17) | 4;
        FUN_0cb66260(param_1,iVar2,4,0,0);
        FUN_0cb5fc68(param_1 + 0x48,param_2,iVar2);
        if ((*(int *)(param_1 + 0x60) == 0) || (param_2 == *(int *)(param_1 + 0x60))) {
          *(int *)(param_1 + 0x60) = iVar2;
        }
        puVar1 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar1 = 1;
        iVar3 = *(int *)(param_2 + -8);
        iVar2 = FUN_0cb62bdc(puVar1,param_2,0x887a00a);
        *(byte *)(iVar2 + 0x17) = *(byte *)(iVar2 + 0x17) | 4;
        FUN_0cb66260(param_1,iVar2,4,0,0);
        FUN_0cb5fc68(param_1 + 0x48,iVar3,iVar2);
        if ((*(int *)(param_1 + 0x60) == 0) || (iVar3 == *(int *)(param_1 + 0x60))) {
          *(int *)(param_1 + 0x60) = iVar2;
          return;
        }
      }
      return;
    }
    if (*(short *)(iVar2 + 0x14) == 0x200a) {
      if (**(char **)(param_2 + 4) == '\0') {
        return;
      }
      goto LAB_0cb6b622;
    }
    iVar2 = *(int *)(iVar2 + -4);
  } while( true );
}


