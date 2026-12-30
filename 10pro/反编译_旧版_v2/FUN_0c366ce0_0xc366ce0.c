// FUN_0c366ce0 @ 0xc366ce0  (FUN_0c3a2658)

int FUN_0c366ce0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
LAB_0c366d0a:
    if (*(char *)(param_1 + 0x10) != '\0') {
      if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 4) < 0)) {
        iVar2 = -1;
      }
      else {
        iVar2 = func_0x0c112640();
        iVar3 = *(int *)(param_1 + 0x18);
        if (iVar2 != iVar3) {
          puVar1 = (undefined4 *)func_0x0c1245bc();
          func_0x0c130d20(3,0x2cb71528,0x2cb71484,iVar2,iVar3,*puVar1);
        }
        iVar2 = func_0x0c112a7c(*(undefined4 *)(param_1 + 4));
        if (iVar2 < 0) {
          puVar1 = (undefined4 *)func_0x0c1245bc();
          func_0x0c130d20(3,0x2cb71544,0x2cb71484,*puVar1);
        }
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      goto LAB_0c366cfa;
    }
  }
  else {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x24));
    if (*(int *)(param_1 + 0x18) != 0) goto LAB_0c366d0a;
  }
  iVar2 = 0;
LAB_0c366cfa:
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x24));
  }
  return iVar2;
}


