// FUN_0c12191e @ 0xc12191e  (thumb)

int FUN_0c12191e(short param_1,short param_2,undefined4 param_3,short param_4)

{
  short sVar1;
  int iVar2;
  
  param_4 = param_4 + (short)((int)param_2 * (int)param_1 >> 0xf);
  iVar2 = (int)param_4 * (int)param_4 >> 0xf;
  sVar1 = (short)(((iVar2 + ((int)(short)iVar2 * (int)param_2 >> 0xf) + -0x4000) * 0x20000 >> 0x11)
                 << 1);
  return (int)(short)((short)((int)param_4 *
                              (int)(short)((int)sVar1 *
                                           (int)(short)((short)(sVar1 * 0x3000 >> 0xf) + -0x4000) >>
                                          0xf) >> 0xf) + param_4);
}


