// FUN_0c9de148 @ 0xc9de148  (thumb)

undefined4 FUN_0c9de148(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r12;
  char in_ZR;
  
code_r0x0c9de148:
  if ((in_ZR == '\0') && ((iVar2 = in_r12, param_2 == 2 || (1 < *(byte *)(param_3 + 0x85) - 1)))) {
    while( true ) {
      param_3 = param_4;
      in_r12 = *(int *)(param_3 + 0xe8);
      param_4 = in_r12 + -0xe4;
      if (iVar2 == param_1) break;
      iVar2 = in_r12;
      if (*(char *)(param_3 + 0x84) != '\0') goto code_r0x0c9de142;
    }
    iVar2 = *(int *)(iRam201404ac + 4);
    iVar1 = iRam201404ac + -0xe4;
    if (iRam201404ac == 0x201404a8) goto LAB_0c9de1ea;
    while ((iVar3 = iVar2 + -0xe4, *(char *)(iVar1 + 0x84) == '\0' ||
           ((*(char *)(iVar1 + 0x105) != '\x01' &&
            ((*(char *)(iVar1 + 0x105) == '\x02' || (1 < *(byte *)(iVar1 + 0x85) - 1))))))) {
      iVar2 = *(int *)(iVar2 + 4);
      iVar1 = iVar3;
      if (iVar3 == 0x201403c4) {
LAB_0c9de1ea:
        FUN_0c130d20(6,0x2ccb66f8,0x2ccb6388,0x2cdbffa0);
        return 0;
      }
    }
    FUN_0c130d20(6,0x2ccb66e0,0x2ccb6388,0x2cdbffa0);
  }
  else {
    FUN_0c130d20(6,0x2ccb66c8,0x2ccb6388,0x2cdbffa0);
  }
  return 1;
code_r0x0c9de142:
  param_2 = (uint)*(byte *)(param_3 + 0x105);
  in_ZR = param_2 == 1;
  goto code_r0x0c9de148;
}


