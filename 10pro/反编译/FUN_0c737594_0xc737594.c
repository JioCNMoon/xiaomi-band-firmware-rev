// FUN_0c737594 @ 0xc737594  (thumb)

void FUN_0c737594(int param_1,int param_2)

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
LAB_0c7375d2:
        puVar1 = (undefined1 *)ctrl_data_init(1);
        *puVar1 = 0;
        iVar2 = FUN_0c72db64(puVar1,param_2,0x887a00a);
        *(byte *)(iVar2 + 0x17) = *(byte *)(iVar2 + 0x17) | 4;
        FUN_0c731b2c(param_1,iVar2,4,0,0);
        FUN_0c72ac90(param_1 + 0x48,param_2,iVar2);
        if ((*(int *)(param_1 + 0x60) == 0) || (param_2 == *(int *)(param_1 + 0x60))) {
          *(int *)(param_1 + 0x60) = iVar2;
        }
        puVar1 = (undefined1 *)ctrl_data_init(1);
        *puVar1 = 1;
        iVar3 = *(int *)(param_2 + -8);
        iVar2 = FUN_0c72db64(puVar1,param_2,0x887a00a);
        *(byte *)(iVar2 + 0x17) = *(byte *)(iVar2 + 0x17) | 4;
        FUN_0c731b2c(param_1,iVar2,4,0,0);
        FUN_0c72ac90(param_1 + 0x48,iVar3,iVar2);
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
      goto LAB_0c7375d2;
    }
    iVar2 = *(int *)(iVar2 + -4);
  } while( true );
}


