// FUN_0c12b80c @ 0xc12b80c  (FUN_0c3a2658)

undefined4 FUN_0c12b80c(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iStack_18;
  int iStack_14;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    *puVar2 = 9;
LAB_0c12b86c:
    uVar1 = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2c);
    if ((iVar3 != 0) && (iVar3 != *(int *)(param_1 + 0x38))) {
      iVar4 = (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34)) +
              (uint)*(byte *)(param_1 + 0x7f);
      iStack_18 = -iVar4;
      iStack_14 = -(iVar4 >> 0x1f) - (uint)(iVar4 != 0);
      *(int *)(param_1 + 0x34) = iVar3;
      *(int *)(param_1 + 0x38) = iVar3;
      *(undefined1 *)(param_1 + 0x7f) = 0;
      if (*(code **)(param_1 + 0x20) == (code *)0x0) {
        iVar3 = func_0x0c110524(*(undefined4 *)(param_1 + 0x28));
      }
      else {
        iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),&iStack_18,1);
      }
      if (iVar3 < 0) goto LAB_0c12b86c;
    }
    uVar1 = 0;
  }
  return uVar1;
}


