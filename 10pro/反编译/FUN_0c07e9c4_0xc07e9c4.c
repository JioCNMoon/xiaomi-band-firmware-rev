// FUN_0c07e9c4 @ 0xc07e9c4  (thumb)

undefined4
FUN_0c07e9c4(uint *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7)

{
  code *pcVar1;
  uint uVar2;
  
  if (param_1 != (uint *)0x0) {
    FUN_0c0ada24(param_1,0,0x1c);
    if (param_5 == 0) {
      pcVar1 = pcRam20103258;
      if (pcRam20103258 == (code *)0x0) goto LAB_0c07ea04;
      param_5 = (*pcRam20103258)(param_2,param_4);
    }
    uVar2 = param_3 * param_5;
    if (uVar2 < param_7 || uVar2 - param_7 == 0) {
      pcVar1 = (code *)(param_5 & 0xffff);
LAB_0c07ea04:
      *(char *)((int)param_1 + 1) = (char)param_4;
      *(short *)(param_1 + 1) = (short)param_2;
      *param_1 = *param_1 & 0xff00 | 0x19;
      *(short *)((int)param_1 + 6) = (short)param_3;
      param_1[5] = param_6;
      param_1[6] = 0x20103244;
      *(short *)(param_1 + 2) = (short)pcVar1;
      param_1[4] = param_6;
      param_1[3] = param_7;
      if (pcRam2010324c != (code *)0x0) {
        (*pcRam2010324c)(param_6,param_4);
      }
      return 1;
    }
    FUN_0c0a9fa0(2,0x2cb34e34,0xff,0x2cce07b0,0x2cb34e6c,uVar2,param_7);
  }
  return 0;
}


