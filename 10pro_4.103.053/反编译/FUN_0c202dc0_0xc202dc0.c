// FUN_0c202dc0 @ 0xc202dc0  (thumb)

undefined4 FUN_0c202dc0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char *apcStack_1c [2];
  
  if (param_2 != 4) {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8c08,*param_3);
    return 0xffffffff;
  }
  iVar1 = FUN_0ca48520(param_3[1],apcStack_1c,0);
  if (*apcStack_1c[0] != '\0') {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8c34);
    return 0xffffffff;
  }
  iVar2 = FUN_0ca48520(param_3[3],apcStack_1c);
  if (*apcStack_1c[0] != '\0') {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8c48);
    return 0xffffffff;
  }
  pcVar3 = *(code **)(param_1 + 0x1c);
  switch(*(undefined1 *)param_3[2]) {
  case 0x25:
    if (iVar2 == 0) {
LAB_0c202e66:
      (*pcVar3)(param_1,0x2cbd8c48);
      return 0xffffffff;
    }
    iVar1 = iVar1 - iVar2 * (iVar1 / iVar2);
    break;
  default:
    (*pcVar3)(param_1,0x2cbd8c5c);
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
    if (iVar2 == 0) goto LAB_0c202e66;
    iVar1 = iVar1 / iVar2;
  }
  (*pcVar3)(param_1,0x2ccd3360,iVar1);
  return 0;
}


