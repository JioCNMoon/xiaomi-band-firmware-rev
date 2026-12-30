// FUN_0c9de1d0 @ 0xc9de1d0  (thumb)

undefined4 FUN_0c9de1d0(int param_1,uint param_2,int param_3,int param_4)

{
  int unaff_r4;
  
  while ((param_2 == 0 ||
         ((*(char *)(param_3 + 0x105) != '\x01' &&
          ((*(char *)(param_3 + 0x105) == '\x02' || (1 < *(byte *)(param_3 + 0x85) - 1))))))) {
    if (param_1 == unaff_r4) {
      FUN_0c130d20(6,0x2ccb66f8,0x2ccb6388,0x2cdbffa0);
      return 0;
    }
    param_2 = (uint)*(byte *)(param_4 + 0x84);
    param_1 = *(int *)(param_4 + 0xe8);
    param_3 = param_4;
    param_4 = *(int *)(param_4 + 0xe8) + -0xe4;
  }
  FUN_0c130d20(6,0x2ccb66e0,0x2ccb6388,0x2cdbffa0);
  return 1;
}


