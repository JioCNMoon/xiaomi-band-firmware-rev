//  @ 0xc0473cc  (thumb)

int FUN_0c0473cc(int param_1,undefined4 param_2,int param_3)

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
    if (param_3 == 0) {
code_r0x0c047472:
      iVar1 = -0x16;
      goto LAB_0c047418;
    }
    pcVar2 = *(code **)*piVar3;
    break;
  default:
    func_0x0c06b0e8(3,0x2c5dad14,0x2c5db684,param_2);
    iVar1 = -0x19;
    goto LAB_0c047418;
  case 0xe03:
    if (param_3 == 0) goto code_r0x0c047472;
    pcVar2 = *(code **)(*piVar3 + 4);
    break;
  case 0xe04:
    if (param_3 == 0) goto code_r0x0c047472;
    pcVar2 = *(code **)(*piVar3 + 8);
    break;
  case 0xe05:
    if (param_3 == 0) goto code_r0x0c047472;
    pcVar2 = *(code **)(*piVar3 + 0x10);
    break;
  case 0xe07:
    if (param_3 == 0) goto code_r0x0c047472;
    pcVar2 = *(code **)(*piVar3 + 0xc);
    break;
  case 0xe08:
    if (param_3 == 0) goto code_r0x0c047472;
    pcVar2 = *(code **)(*piVar3 + 0x1c);
    break;
  case 0xe0a:
    if (param_3 == 0) goto code_r0x0c047472;
    pcVar2 = *(code **)(*piVar3 + 0x14);
    break;
  case 0xe11:
    if (param_3 == 0) goto code_r0x0c047472;
    pcVar2 = *(code **)(*piVar3 + 0x18);
  }
  iVar1 = (*pcVar2)(piVar3);
LAB_0c047418:
  func_0x0c069e8c(piVar3 + 1);
  return iVar1;
}


