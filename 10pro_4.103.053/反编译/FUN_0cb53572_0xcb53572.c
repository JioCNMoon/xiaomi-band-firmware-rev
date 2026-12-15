// FUN_0cb53572 @ 0xcb53572  (thumb)

int FUN_0cb53572(short *param_1,short *param_2,undefined2 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0cb58190(((int)param_2[2] * (int)param_1[2] +
                        (int)*param_2 * (int)*param_1 + (int)param_1[1] * (int)param_2[1] + 0x40) *
                       0x200 >> 0x10,
                       (int)(short)-(short)((int)param_2[2] * (int)param_1[5] +
                                            (int)*param_2 * (int)param_1[3] +
                                            (int)param_1[4] * (int)param_2[1] + 0x40 >> 7));
  *param_3 = (short)iVar1;
  iVar1 = iVar1 + 1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


