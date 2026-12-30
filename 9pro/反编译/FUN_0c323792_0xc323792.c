// FUN_0c323792 @ 0xc323792  (thumb)

undefined4 FUN_0c323792(int param_1,int param_2,byte *param_3,byte param_4)

{
  byte bVar1;
  byte unaff_r4;
  bool bVar2;
  
  while ((unaff_r4 & 9) != 0) {
    do {
      do {
        param_3 = *(byte **)(param_3 + -8);
        if (param_3 == (byte *)0x0) {
          for (; param_2 != 0; param_2 = *(int *)(param_2 + -8)) {
            bVar1 = *(byte *)(param_2 + 2);
            bVar2 = (int)((uint)bVar1 << 0x1d) < 0;
            if (bVar2) {
              bVar1 = bVar1 & 0xfb | 1;
            }
            if (bVar2) {
              *(byte *)(param_2 + 2) = bVar1;
            }
          }
          renderPage(param_1,0,1);
          return 1;
        }
        param_4 = param_3[2];
      } while ((param_4 & 9) != 1);
      if (-1 < (int)((uint)param_3[1] << 0x1f)) goto LAB_0c323774;
    } while (*(byte **)(param_3 + 0x14) == (byte *)0x0);
    unaff_r4 = **(byte **)(param_3 + 0x14);
  }
LAB_0c323774:
  param_3[2] = param_4 & 0xfe;
  FUN_0c323710(param_1,(uint)*param_3 + (uint)*(ushort *)(param_1 + 8) * 0x10000,param_3 + 3);
  return 0;
}


