/* a5F @ 0xc05aaf6 */

int a5F(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = (int)param_1 * (int)param_1 >> 0xf;
  sVar1 = (short)(((iVar2 + ((int)(short)iVar2 * (int)param_2 >> 0xf) + -0x4000) * 0x20000 >> 0x11)
                 << 1);
  return (int)(short)((short)((int)param_1 *
                              (int)(short)((int)sVar1 *
                                           (int)(short)((short)(sVar1 * 0x3000 >> 0xf) + -0x4000) >>
                                          0xf) >> 0xf) + param_1);
}

