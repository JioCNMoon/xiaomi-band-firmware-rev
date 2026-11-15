// bes_io_direction @ 0xc01bee4  (thumb)

int bes_io_direction(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  param_1 = param_1 + -0x8000;
  sVar2 = (short)((int)param_1 * (int)(short)((short)(param_1 * 0x1a39 >> 0xf) + -0x34b2) >> 0xf) +
          0x5c05;
  iVar3 = (int)sVar2 * (int)sVar2 >> 0xf;
  sVar1 = (short)(((iVar3 + ((int)(short)iVar3 * (int)param_1 >> 0xf) + -0x4000) * 0x20000 >> 0x11)
                 << 1);
  return (int)(short)((short)((int)sVar2 *
                              (int)(short)((int)sVar1 *
                                           (int)(short)((short)(sVar1 * 0x3000 >> 0xf) + -0x4000) >>
                                          0xf) >> 0xf) + sVar2);
}


