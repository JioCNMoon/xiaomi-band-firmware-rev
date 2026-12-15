// FUN_0c202db4 @ 0xc202db4  (thumb)

undefined4 FUN_0c202db4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  char *apcStack_24 [2];
  
  uVar5 = (**(code **)(param_1 + 0x2c))(param_1,0);
  iVar1 = (int)uVar5;
  if ((int)((ulonglong)uVar5 >> 0x20) != 4) {
    (**(code **)(iVar1 + 0x1c))(iVar1,0x2cbd8c08,*param_3);
    return 0xffffffff;
  }
  iVar2 = FUN_0ca48520(param_3[1],apcStack_24,0);
  if (*apcStack_24[0] != '\0') {
    (**(code **)(iVar1 + 0x1c))(iVar1,0x2cbd8c34);
    return 0xffffffff;
  }
  iVar3 = FUN_0ca48520(param_3[3],apcStack_24);
  if (*apcStack_24[0] != '\0') {
    (**(code **)(iVar1 + 0x1c))(iVar1,0x2cbd8c48);
    return 0xffffffff;
  }
  pcVar4 = *(code **)(iVar1 + 0x1c);
  switch(*(undefined1 *)param_3[2]) {
  case 0x25:
    if (iVar3 == 0) {
code_r0x0c202e66:
      (*pcVar4)(iVar1,0x2cbd8c48);
      return 0xffffffff;
    }
    iVar2 = iVar2 - iVar3 * (iVar2 / iVar3);
    break;
  default:
    (*pcVar4)(iVar1,0x2cbd8c5c);
    return 0xffffffff;
  case 0x2a:
    iVar2 = iVar3 * iVar2;
    break;
  case 0x2b:
    iVar2 = iVar2 + iVar3;
    break;
  case 0x2d:
    iVar2 = iVar2 - iVar3;
    break;
  case 0x2f:
    if (iVar3 == 0) goto code_r0x0c202e66;
    iVar2 = iVar2 / iVar3;
  }
  (*pcVar4)(iVar1,0x2ccd3360,iVar2);
  return 0;
}


