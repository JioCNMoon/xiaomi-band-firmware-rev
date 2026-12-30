// FUN_0c9de220 @ 0xc9de220  (thumb)

undefined4 FUN_0c9de220(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  
  while( true ) {
    iVar1 = param_2 + -0xe4;
    if (param_1 == unaff_r4) {
      FUN_0c130d20(6,0x2ccb66f8,0x2ccb6388,0x2cdbffa0);
      return 0;
    }
    if (((*(char *)(param_4 + 0x106) == '\0') && (*(char *)(param_4 + 0x84) != '\0')) &&
       ((*(char *)(param_4 + 0x105) == '\x01' ||
        ((*(char *)(param_4 + 0x105) != '\x02' && (*(byte *)(param_4 + 0x85) - 1 < 2)))))) break;
    param_1 = param_2;
    param_2 = *(int *)(param_2 + 4);
    param_4 = iVar1;
  }
  FUN_0c130d20(6,0x2ccb66e0,0x2ccb6388,0x2cdbffa0);
  return 1;
}


