// FUN_0c0e6a64 @ 0xc0e6a64  (thumb)

int FUN_0c0e6a64(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = lv_cache_entry_dec_ref(piVar2 + 1);
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(param_2) {
  case 0xe01:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)*piVar2)(piVar2,param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  case 0xe02:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 4))(piVar2,param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  case 0xe03:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  case 0xe04:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,*param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  case 0xe05:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,*param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  case 0xe06:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,*param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  default:
    iVar1 = -0x19;
    goto LAB_0c0e6aaa;
  case 0xe08:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  case 0xe11:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  case 0xe12:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  case 0xe13:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,param_3);
      goto LAB_0c0e6aaa;
    }
    break;
  case 0xe14:
    if (param_3 != (undefined4 *)0x0) {
      if (*(code **)(*piVar2 + 0x28) == (code *)0x0) {
        *param_3 = 0;
        iVar1 = 0;
      }
      else {
        iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2,param_3);
      }
      goto LAB_0c0e6aaa;
    }
  }
  iVar1 = -0x16;
LAB_0c0e6aaa:
  FUN_0c12697c(piVar2 + 1);
  return iVar1;
}


