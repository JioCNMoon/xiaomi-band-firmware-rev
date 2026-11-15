// nxp_stack_init @ 0xc063c9c  (thumb)

char * nxp_stack_init(byte *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = (uint)*param_1;
  if (uVar3 == 0x4a) {
    uVar2 = 1;
    *param_2 = 0;
    uVar4 = 0x16d;
    param_1 = param_1 + 1;
  }
  else if (uVar3 == 0x4d) {
    *param_2 = 2;
    pcVar1 = (char *)SeApi_Stack_Init_lower_layer(param_1 + 1,param_2 + 3,1,0xc);
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar1 != '.') {
      return (char *)0x0;
    }
    pcVar1 = (char *)SeApi_Stack_Init_lower_layer(pcVar1 + 1,param_2 + 2);
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar1 != '.') {
      return (char *)0x0;
    }
    uVar4 = 6;
    uVar2 = 0;
    param_1 = (byte *)(pcVar1 + 1);
  }
  else {
    if (9 < uVar3 - 0x30) {
      return (char *)0x0;
    }
    uVar2 = 0;
    *param_2 = 1;
    uVar4 = 0x16d;
  }
  pcVar1 = (char *)SeApi_Stack_Init_lower_layer(param_1,param_2 + 1,uVar2,uVar4);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*pcVar1 != '/') {
    param_2[4] = 0x1c20;
    return pcVar1;
  }
  pcVar1 = (char *)FUN_0c063c16(pcVar1 + 1,param_2 + 4);
  return pcVar1;
}


