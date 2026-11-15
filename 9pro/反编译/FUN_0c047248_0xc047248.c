//  @ 0xc047248  (thumb)

int FUN_0c047248(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar1 = func_0x0c069dfc(piVar3 + 1);
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(param_2) {
  case 0xe01:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)*piVar3;
code_r0x0c047290:
      iVar1 = (*pcVar2)(piVar3,param_3);
      goto LAB_0c047296;
    }
    break;
  case 0xe02:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 4);
      goto code_r0x0c047290;
    }
    break;
  case 0xe03:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 8);
      goto code_r0x0c047290;
    }
    break;
  case 0xe04:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 0xc);
code_r0x0c0472c0:
      param_3 = (undefined4 *)*param_3;
      goto code_r0x0c047290;
    }
    break;
  case 0xe05:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 0x10);
      goto code_r0x0c0472c0;
    }
    break;
  case 0xe06:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 0x14);
      goto code_r0x0c0472c0;
    }
    break;
  default:
    func_0x0c06b0e8(3,0x2c5dad14,0x2c5db672,param_2);
    iVar1 = -0x19;
    goto LAB_0c047296;
  case 0xe08:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 0x18);
      goto code_r0x0c047290;
    }
    break;
  case 0xe11:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 0x1c);
      goto code_r0x0c047290;
    }
    break;
  case 0xe12:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 0x20);
      goto code_r0x0c047290;
    }
    break;
  case 0xe13:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 0x24);
      goto code_r0x0c047290;
    }
    break;
  case 0xe14:
    if (param_3 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(*piVar3 + 0x28);
      goto code_r0x0c047290;
    }
  }
  iVar1 = -0x16;
LAB_0c047296:
  func_0x0c069e8c(piVar3 + 1);
  return iVar1;
}


