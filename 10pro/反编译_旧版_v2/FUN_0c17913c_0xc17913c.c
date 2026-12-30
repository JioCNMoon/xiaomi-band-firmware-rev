// FUN_0c17913c @ 0xc17913c  (FUN_0c3a2658)

undefined4 FUN_0c17913c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char *apcStack_1c [2];
  
  if (param_2 != 4) {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d464,*param_3);
    return 0xffffffff;
  }
  iVar1 = FUN_0c12c1a0(param_3[1],apcStack_1c,0);
  if (*apcStack_1c[0] != '\0') {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d490);
    return 0xffffffff;
  }
  iVar2 = FUN_0c12c1a0(param_3[3],apcStack_1c);
  if (*apcStack_1c[0] != '\0') {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d4a4);
    return 0xffffffff;
  }
  pcVar3 = *(code **)(param_1 + 0x1c);
  switch(*(undefined1 *)param_3[2]) {
  case 0x25:
    if (iVar2 == 0) {
code_r0x0c1791e2:
      (*pcVar3)(param_1,0x2cb2d4a4);
      return 0xffffffff;
    }
    iVar1 = iVar1 - iVar2 * (iVar1 / iVar2);
    break;
  default:
    (*pcVar3)(param_1,0x2cb2d4b8);
    return 0xffffffff;
  case 0x2a:
    iVar1 = iVar2 * iVar1;
    break;
  case 0x2b:
    iVar1 = iVar1 + iVar2;
    break;
  case 0x2d:
    iVar1 = iVar1 - iVar2;
    break;
  case 0x2f:
    if (iVar2 == 0) goto code_r0x0c1791e2;
    iVar1 = iVar1 / iVar2;
  }
  (*pcVar3)(param_1,0x2cbd8ad0,iVar1);
  return 0;
}


